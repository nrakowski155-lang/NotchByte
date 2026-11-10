// rea decompile_all
// name: FUN_100265200
// address: 0x100265200
// body: available
// range: 0x100265200-0x1002653bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100265200(undefined8 param_1,long param_2,ulong param_3,ulong param_4,ulong *param_5)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = param_4 >> 1;
  if (SBORROW8(uVar3,param_3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100265314);
    (*pcVar1)();
  }
  if (uVar3 == param_3) {
    uVar4 = *param_5;
    uVar3 = uVar4;
    _swift_isUniquelyReferenced_nonNull_native();
    *param_5 = uVar4;
    uVar2 = uVar4;
    if ((uVar3 & 1) == 0) {
      uVar2 = 0;
      FUN_1002514c4(0,*(long *)(uVar4 + 0x10) + 1,1,uVar4);
      *param_5 = uVar2;
    }
    uVar3 = *(ulong *)(uVar2 + 0x10);
    uVar4 = uVar2;
    if (*(ulong *)(uVar2 + 0x18) >> 1 <= uVar3) {
      uVar4 = (ulong)(1 < *(ulong *)(uVar2 + 0x18));
      FUN_1002514c4(uVar4,uVar3 + 1,1,uVar2);
      *param_5 = uVar4;
    }
    *(ulong *)(uVar4 + 0x10) = uVar3 + 1;
    *(undefined1 *)(uVar4 + uVar3 + 0x20) = 0;
  }
  else {
    if ((long)uVar3 <= (long)param_3) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100265360);
      (*pcVar1)();
    }
    if (*(char *)(param_2 + param_3) < '\0') {
      uVar4 = *param_5;
      uVar3 = uVar4;
      _swift_isUniquelyReferenced_nonNull_native();
      *param_5 = uVar4;
      uVar2 = uVar4;
      if ((uVar3 & 1) == 0) {
        uVar2 = 0;
        FUN_1002514c4(0,*(long *)(uVar4 + 0x10) + 1,1,uVar4);
        *param_5 = uVar2;
      }
      uVar3 = *(ulong *)(uVar2 + 0x10);
      if (*(ulong *)(uVar2 + 0x18) >> 1 <= uVar3) {
        uVar4 = (ulong)(1 < *(ulong *)(uVar2 + 0x18));
        FUN_1002514c4(uVar4,uVar3 + 1,1,uVar2);
        *param_5 = uVar4;
        uVar2 = uVar4;
      }
      *(ulong *)(uVar2 + 0x10) = uVar3 + 1;
      *(undefined1 *)(uVar2 + uVar3 + 0x20) = 0;
      _swift_unknownObjectRetain(param_1);
      FUN_100265fcc(param_1,param_2,param_3,param_4);
    }
    else {
      FUN_1002653bc();
      FUN_100265fcc();
    }
    _swift_unknownObjectRelease(param_1);
  }
  return;
}

