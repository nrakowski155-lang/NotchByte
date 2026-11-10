// rea decompile_all
// name: FUN_10025051c
// address: 0x10025051c
// body: available
// range: 0x10025051c-0x1002505d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10025051c(long param_1,long param_2,ulong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  if (*(long *)(param_1 + 0x10) == 0) {
    return ZEXT816(0);
  }
  _swift_bridgeObjectRetain();
  FUN_10000e920();
  if ((param_3 & 1) == 0) {
    _swift_bridgeObjectRelease(param_1);
  }
  else {
    uVar4 = *(ulong *)(*(long *)(param_1 + 0x38) + param_2 * 8);
    uVar3 = uVar4 & 0x1fffffffffffffff;
    _swift_retain(uVar3);
    _swift_bridgeObjectRelease(param_1);
    if (uVar4 >> 0x3d == 3) {
      uVar1 = *(undefined8 *)(uVar3 + 0x10);
      uVar2 = *(undefined8 *)(uVar3 + 0x18);
      _swift_bridgeObjectRetain(uVar2);
      _swift_release(uVar3);
      goto LAB_1002505c4;
    }
    _swift_release(uVar3);
  }
  uVar1 = 0;
  uVar2 = 0;
LAB_1002505c4:
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = uVar1;
  return auVar5;
}

