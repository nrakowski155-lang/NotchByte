// rea decompile_all
// name: FUN_10039e364
// address: 0x10039e364
// body: available
// range: 0x10039e364-0x10039e457 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039e364(undefined8 param_1,long param_2,ulong param_3,ulong param_4)

{
  size_t sVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long *unaff_x20;
  long lVar5;
  
  param_4 = param_4 >> 1;
  sVar1 = param_4 - param_3;
  if (SBORROW8(param_4,param_3)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10039e44c);
    (*pcVar2)();
  }
  lVar4 = *unaff_x20;
  lVar5 = *(long *)(lVar4 + 0x10);
  if (!SCARRY8(lVar5,sVar1)) {
    lVar3 = lVar4;
    _swift_isUniquelyReferenced_nonNull_native();
    if (((int)lVar3 == 0) || ((long)(*(ulong *)(lVar4 + 0x18) >> 1) < (long)(lVar5 + sVar1))) {
      FUN_100334ed0();
      lVar4 = lVar3;
    }
    if (param_4 == param_3) {
      if (0 < (long)sVar1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10039e3cc);
        (*pcVar2)();
      }
    }
    else {
      if ((long)((*(ulong *)(lVar4 + 0x18) >> 1) - *(long *)(lVar4 + 0x10)) < (long)sVar1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10039e454);
        (*pcVar2)();
      }
      _memcpy((void *)(lVar4 + *(long *)(lVar4 + 0x10) + 0x20),(void *)(param_2 + param_3),sVar1);
      if (0 < (long)sVar1) {
        if (SCARRY8(*(long *)(lVar4 + 0x10),sVar1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10039e458);
          (*pcVar2)();
        }
        *(size_t *)(lVar4 + 0x10) = *(long *)(lVar4 + 0x10) + sVar1;
      }
    }
    *unaff_x20 = lVar4;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10039e450);
  (*pcVar2)();
}

