// rea decompile_all
// name: FUN_100250708
// address: 0x100250708
// body: available
// range: 0x100250708-0x1002507cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100250708(undefined8 *param_1)

{
  long lVar1;
  long *unaff_x20;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  param_1[2] = unaff_x20;
  lVar2 = *unaff_x20;
  if (*(long *)(lVar2 + 0x10) != 0) {
    _swift_bridgeObjectRetain(lVar2);
    lVar1 = 0x3635325323743578;
    uVar4 = 0;
    FUN_10000e920();
    if ((uVar4 & 1) == 0) {
      _swift_bridgeObjectRelease(lVar2);
    }
    else {
      uVar5 = *(ulong *)(*(long *)(lVar2 + 0x38) + lVar1 * 8);
      uVar4 = uVar5 & 0x1fffffffffffffff;
      _swift_retain(uVar4);
      _swift_bridgeObjectRelease(lVar2);
      if (uVar5 >> 0x3d == 3) {
        uVar6 = *(undefined8 *)(uVar4 + 0x10);
        uVar3 = *(undefined8 *)(uVar4 + 0x18);
        _swift_bridgeObjectRetain(uVar3);
        _swift_release(uVar4);
        goto LAB_1002507ac;
      }
      _swift_release(uVar4);
    }
  }
  uVar6 = 0;
  uVar3 = 0;
LAB_1002507ac:
  *param_1 = uVar6;
  param_1[1] = uVar3;
  auVar7._8_8_ = param_1;
  auVar7._0_8_ = FUN_1002507cc;
  return auVar7;
}

