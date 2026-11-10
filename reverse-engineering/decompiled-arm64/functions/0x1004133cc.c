// rea decompile_all
// name: FUN_1004133cc
// address: 0x1004133cc
// body: available
// range: 0x1004133cc-0x10041347f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004133cc(undefined8 param_1)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong *unaff_x20;
  ulong uVar5;
  long lVar6;
  
  uVar5 = *unaff_x20;
  uVar2 = uVar5;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar2 & 1) == 0) {
    FUN_100334e2c();
    lVar4 = *(long *)(uVar5 + 0x10);
  }
  else {
    lVar4 = *(long *)(uVar5 + 0x10);
  }
  if (lVar4 != 0) {
    lVar3 = 0;
    FUN_100413790();
    lVar6 = *(long *)(lVar3 + -8);
    FUN_100014e4c(uVar5 + ((ulong)*(byte *)(lVar6 + 0x50) + 0x20 &
                          ((ulong)*(byte *)(lVar6 + 0x50) ^ 0xffffffffffffffff)) +
                  *(long *)(lVar6 + 0x48) * (lVar4 + -1),param_1,FUN_100413790);
    *(long *)(uVar5 + 0x10) = lVar4 + -1;
    *unaff_x20 = uVar5;
                    /* WARNING: Could not recover jumptable at 0x000100413464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar6 + 0x38))(param_1,0,1,lVar3);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100413480);
  (*pcVar1)();
}

