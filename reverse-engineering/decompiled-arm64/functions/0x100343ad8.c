// rea decompile_all
// name: FUN_100343ad8
// address: 0x100343ad8
// body: available
// range: 0x100343ad8-0x100343c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100343ad8(undefined8 param_1,Data param_2,undefined8 param_3)

{
  undefined1 uVar1;
  long lVar2;
  Data DVar3;
  Data DVar4;
  long extraout_x8;
  long unaff_x21;
  undefined8 uVar5;
  undefined1 auStack_b0 [96];
  
  lVar2 = 0;
  FUN_100344010();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  _SecCertificateCopyData();
  DVar3 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(param_2);
  DVar4 = DVar3;
  FUN_100344078(DVar3.unknown,param_3);
  FUN_1000863a4(DVar3.unknown,param_3);
  FUN_10043af40();
  uVar5 = *(undefined8 *)DVar3.unknown;
  uVar1 = *(undefined1 *)((long)DVar3.unknown + 8);
  FUN_100265dec(auStack_b0,DVar4.unknown,DVar4.unknown + 0x20,0,
                *(long *)(DVar4.unknown + 0x10) << 1 | 1);
  if (unaff_x21 == 0) {
    _swift_bridgeObjectRelease(DVar4.unknown);
    FUN_100343048(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),auStack_b0,uVar5,uVar1);
    FUN_100014e4c(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_1,FUN_100344010);
  }
  else {
    _swift_bridgeObjectRelease(DVar4.unknown);
  }
  return;
}

