// rea decompile_all
// name: FUN_10028f274
// address: 0x10028f274
// body: available
// range: 0x10028f274-0x10028f3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10028f274(long param_1,ulong param_2,long param_3,ulong param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  
  uVar1 = (uint)(param_2 >> 0x20);
  uVar5 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar5 == 0) {
      uVar4 = param_2 >> 0x30 & 0xff;
    }
    else {
      iVar3 = (int)((ulong)param_1 >> 0x20);
      if (SBORROW4(iVar3,(int)param_1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10028f39c);
        (*pcVar2)();
      }
      uVar4 = (ulong)(iVar3 - (int)param_1);
    }
  }
  else {
    uVar4 = 0;
    if ((uVar5 == 2) &&
       (uVar4 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10),
       SBORROW8(*(long *)(param_1 + 0x18),*(long *)(param_1 + 0x10)))) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028f2a8);
      (*pcVar2)();
    }
  }
  uVar1 = (uint)(param_4 >> 0x20);
  uVar5 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar5 == 0) {
      uVar6 = param_4 >> 0x30 & 0xff;
    }
    else {
      iVar3 = (int)((ulong)param_3 >> 0x20);
      if (SBORROW4(iVar3,(int)param_3)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10028f3a4);
        (*pcVar2)();
      }
      uVar6 = (ulong)(iVar3 - (int)param_3);
    }
  }
  else {
    if (uVar5 != 2) {
      return (uint)(uVar4 == 0);
    }
    uVar6 = *(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10);
    if (SBORROW8(*(long *)(param_3 + 0x18),*(long *)(param_3 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028f3a0);
      (*pcVar2)();
    }
  }
  if (uVar4 != uVar6) {
    return 0;
  }
  if (0 < (long)uVar4) {
    FUN_10008645c(param_3,param_4);
    FUN_10028e73c(param_1,param_2,param_3,param_4);
    return (uint)param_1 & 1;
  }
  return 1;
}

