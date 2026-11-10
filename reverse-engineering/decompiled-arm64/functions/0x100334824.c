// rea decompile_all
// name: FUN_100334824
// address: 0x100334824
// body: available
// range: 0x100334824-0x100334903 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100334824(undefined8 param_1,ulong param_2)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *unaff_x20;
  long lVar7;
  long lVar8;
  
  uVar6 = *unaff_x20;
  uVar5 = uVar6;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar5 & 1) == 0) {
    FUN_100334e2c();
  }
  if (param_2 < *(ulong *)(uVar6 + 0x10)) {
    lVar7 = *(ulong *)(uVar6 + 0x10) - 1;
    lVar3 = 0;
    FUN_100413790();
    uVar5 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
    lVar8 = *(long *)(*(long *)(lVar3 + -8) + 0x48);
    uVar5 = uVar6 + (uVar5 + 0x20 & (uVar5 ^ 0xffffffffffffffff)) + lVar8 * param_2;
    FUN_100336b6c(uVar5,param_1);
    lVar1 = uVar5 + lVar8;
    lVar4 = lVar7 - param_2;
    if (lVar8 < 1 && uVar5 < (ulong)(lVar1 + lVar8 * lVar4)) {
      if (lVar8 != 0) {
        _swift_arrayInitWithTakeBackToFront(uVar5,lVar1,lVar4,lVar3);
      }
    }
    else {
      _swift_arrayInitWithTakeFrontToBack(uVar5,lVar1,lVar4,lVar3);
    }
    *(long *)(uVar6 + 0x10) = lVar7;
    *unaff_x20 = uVar6;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100334904);
  (*pcVar2)();
}

