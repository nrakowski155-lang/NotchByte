// rea decompile_all
// name: FUN_10038561c
// address: 0x10038561c
// body: available
// range: 0x10038561c-0x100385723 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003856f4 to 0x100386a4c FUN_100386a4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10038561c(long param_1,long param_2,long param_3,void *param_4)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  void *pvVar4;
  void *pvVar5;
  size_t sVar6;
  long *unaff_x20;
  long lVar7;
  void *pvVar8;
  
  lVar1 = param_2 - param_1;
  if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100385714);
    (*pcVar3)();
  }
  lVar7 = *unaff_x20;
  pvVar8 = (void *)(lVar7 + 0x20 + param_1 * 0x48);
  _swift_arrayDestroy(pvVar8,lVar1,&DAT_1007359f0);
  lVar2 = param_3 - lVar1;
  if (SBORROW8(param_3,lVar1)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100385718);
    (*pcVar3)();
  }
  if (lVar2 != 0) {
    if (SBORROW8(*(long *)(lVar7 + 0x10),param_2)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10038571c);
      (*pcVar3)();
    }
    pvVar4 = (void *)((long)pvVar8 + param_3 * 0x48);
    pvVar5 = (void *)(lVar7 + 0x20 + param_2 * 0x48);
    sVar6 = (*(long *)(lVar7 + 0x10) - param_2) * 0x48;
    if (pvVar4 != pvVar5 || (void *)((long)pvVar5 + sVar6) <= pvVar4) {
      _memmove(pvVar4,pvVar5,sVar6);
    }
    if (SCARRY8(*(long *)(lVar7 + 0x10),lVar2)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100385720);
      (*pcVar3)();
    }
    *(long *)(lVar7 + 0x10) = *(long *)(lVar7 + 0x10) + lVar2;
  }
  if (param_3 < 1) {
    return;
  }
  _memmove(pvVar8,param_4,0x42);
  if (param_3 == 1) {
    FUN_100386a4c(param_4);
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100385724);
  (*pcVar3)();
}

