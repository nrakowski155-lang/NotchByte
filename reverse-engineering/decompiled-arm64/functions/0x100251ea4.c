// rea decompile_all
// name: FUN_100251ea4
// address: 0x100251ea4
// body: available
// range: 0x100251ea4-0x100251f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100251ea4(ulong *param_1,ulong param_2,ulong param_3)

{
  long *unaff_x20;
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  param_1[2] = param_3;
  param_1[3] = (ulong)unaff_x20;
  param_1[1] = param_2;
  lVar1 = *unaff_x20;
  if (*(long *)(lVar1 + 0x10) == 0) {
    uVar2 = 0xf000000000000007;
  }
  else {
    _swift_bridgeObjectRetain(param_3);
    _swift_bridgeObjectRetain(lVar1);
    uVar2 = param_3;
    FUN_10000e920();
    if ((uVar2 & 1) == 0) {
      uVar2 = 0xf000000000000007;
    }
    else {
      uVar2 = *(ulong *)(*(long *)(lVar1 + 0x38) + param_2 * 8);
      _swift_retain(uVar2 & 0x1fffffffffffffff);
    }
    _swift_bridgeObjectRelease(lVar1);
    _swift_bridgeObjectRelease(param_3);
  }
  *param_1 = uVar2;
  auVar3._8_8_ = param_1;
  auVar3._0_8_ = FUN_100251f44;
  return auVar3;
}

