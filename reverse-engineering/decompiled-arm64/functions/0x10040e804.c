// rea decompile_all
// name: FUN_10040e804
// address: 0x10040e804
// body: available
// range: 0x10040e804-0x10040e8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040e804(long param_1)

{
  code *pcVar1;
  long lVar2;
  long *unaff_x20;
  long lVar3;
  size_t sVar4;
  long lVar5;
  
  sVar4 = *(size_t *)(param_1 + 0x10);
  lVar3 = *unaff_x20;
  lVar5 = *(long *)(lVar3 + 0x10);
  if (SCARRY8(lVar5,sVar4)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10040e8d8);
    (*pcVar1)();
  }
  lVar2 = lVar3;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)lVar2 == 0) || ((long)(*(ulong *)(lVar3 + 0x18) >> 1) < (long)(lVar5 + sVar4))) {
    FUN_100334ed0();
    lVar5 = *(long *)(param_1 + 0x10);
    lVar3 = lVar2;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x10);
  }
  if (lVar5 == 0) {
    if (sVar4 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10040e8dc);
      (*pcVar1)();
    }
  }
  else {
    if ((long)((*(ulong *)(lVar3 + 0x18) >> 1) - *(long *)(lVar3 + 0x10)) < (long)sVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10040e8e0);
      (*pcVar1)();
    }
    _memcpy((void *)(lVar3 + *(long *)(lVar3 + 0x10) + 0x20),(void *)(param_1 + 0x20),sVar4);
    if (sVar4 != 0) {
      if (SCARRY8(*(long *)(lVar3 + 0x10),sVar4)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10040e8e4);
        (*pcVar1)();
      }
      *(size_t *)(lVar3 + 0x10) = *(long *)(lVar3 + 0x10) + sVar4;
    }
  }
  _swift_bridgeObjectRelease(param_1);
  *unaff_x20 = lVar3;
  return;
}

