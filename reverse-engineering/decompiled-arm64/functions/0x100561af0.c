// rea decompile_all
// name: FUN_100561af0
// address: 0x100561af0
// body: available
// range: 0x100561af0-0x100561d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100561af0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  bool bVar1;
  long lVar2;
  SegmentedPickerStyle SVar3;
  SegmentedPickerStyle SVar4;
  undefined *puVar5;
  long extraout_x8;
  code *pcVar6;
  long unaff_x20;
  long lVar7;
  long lVar8;
  long lVar9;
  long local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined1 uStack_108;
  undefined8 uStack_ff;
  long local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_cf;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined2 uStack_a8;
  undefined6 local_a6;
  undefined2 uStack_a0;
  undefined8 uStack_9e;
  long local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_6f;
  
  SVar3 = SwiftUI::SegmentedPickerStyle::typeMetadataAccessor();
  lVar9 = *(long *)(SVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar7 = (long)&local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uStack_b8 = *(undefined8 *)(unaff_x20 + 0x18);
  local_c0 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_b0 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_a8 = (undefined2)*(undefined8 *)(unaff_x20 + 0x28);
  uStack_9e = *(undefined8 *)(unaff_x20 + 0x32);
  local_a6 = (undefined6)*(undefined8 *)(unaff_x20 + 0x2a);
  uStack_a0 = (undefined2)((ulong)*(undefined8 *)(unaff_x20 + 0x2a) >> 0x30);
  FUN_100018308(&local_c0,FUN_100556134);
  FUN_100554954(&local_f0);
  FUN_100018308(&local_c0,FUN_100556180);
  lVar2 = local_f0;
  uStack_88 = uStack_e8;
  local_90 = local_f0;
  uStack_80 = uStack_e0;
  uStack_6f = uStack_cf;
  _swift_bridgeObjectRetain(local_f0);
  FUN_10055d52c(&local_90);
  lVar8 = *(long *)(lVar2 + 0x10);
  _swift_bridgeObjectRelease(lVar2);
  bVar1 = lVar8 == 0;
  if (bVar1) {
    puVar5 = &DAT_1007816d8;
    FUN_1001be828();
    pcVar6 = *(code **)(*(long *)(puVar5 + -8) + 0x38);
  }
  else {
    FUN_100018308(&local_c0,FUN_100556134);
    _swift_retain(param_2);
    _swift_retain(param_3);
    FUN_100554954(&local_120);
    FUN_100018308(&local_c0,FUN_100556180);
    uStack_e8 = uStack_118;
    local_f0 = local_120;
    uStack_e0 = local_110;
    uStack_cf = uStack_ff;
    _swift_bridgeObjectRetain(local_120);
    FUN_10055d52c(&local_f0);
    uStack_118 = param_2;
    local_110 = param_3;
    uStack_108 = param_4;
    SVar4 = SwiftUI::SegmentedPickerStyle::init();
    FUN_100566054();
    (extension_SwiftUI)::SwiftUI::View::_pickerStyle
              (param_1,lVar7,&DAT_100742040,SVar3.unknown,SVar4.unknown,
               PTR___protocol_witness_table_for_SwiftUI_SegmentedPickerStyle___SwiftUI_PickerStyle_in_SwiftUI_1006fff78
              );
    (**(code **)(lVar9 + 8))(lVar7,SVar3.unknown);
    _swift_release(param_3);
    _swift_release(param_2);
    _swift_bridgeObjectRelease(local_120);
    puVar5 = &DAT_1007816d8;
    FUN_1001be828();
    pcVar6 = *(code **)(*(long *)(puVar5 + -8) + 0x38);
  }
  (*pcVar6)(param_1,bVar1,1,puVar5);
  return;
}

