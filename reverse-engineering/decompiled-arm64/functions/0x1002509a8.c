// rea decompile_all
// name: FUN_1002509a8
// address: 0x1002509a8
// body: available
// range: 0x1002509a8-0x100250aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1002509a8(undefined8 param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  long unaff_x20;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  lVar1 = unaff_x20 + 0x40;
  uVar5 = -1L << ((ulong)*(byte *)(unaff_x20 + 0x20) & 0x3f);
  param_2 = param_2 & (uVar5 ^ 0xffffffffffffffff);
  if ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0) {
    uVar4 = *(ulong *)(*(long *)(unaff_x20 + 0x30) + param_2 * 8);
    uVar2 = uVar4;
    _swift_bridgeObjectRetain();
    thunk_FUN_1003501f0();
    _swift_bridgeObjectRelease(uVar4);
    if ((uVar2 & 1) != 0) {
      uVar3 = 1;
      goto LAB_100250a88;
    }
    uVar5 = ~uVar5;
    param_2 = param_2 + 1 & uVar5;
    if ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0) {
      do {
        uVar4 = *(ulong *)(*(long *)(unaff_x20 + 0x30) + param_2 * 8);
        uVar2 = uVar4;
        _swift_bridgeObjectRetain();
        thunk_FUN_1003501f0();
        uVar3 = (uint)uVar2;
        _swift_bridgeObjectRelease(uVar4);
        if ((uVar2 & 1) != 0) break;
        param_2 = param_2 + 1 & uVar5;
      } while ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0
              );
      goto LAB_100250a88;
    }
  }
  uVar3 = 0;
LAB_100250a88:
  auVar6._8_4_ = uVar3 & 1;
  auVar6._0_8_ = param_2;
  auVar6._12_4_ = 0;
  return auVar6;
}

