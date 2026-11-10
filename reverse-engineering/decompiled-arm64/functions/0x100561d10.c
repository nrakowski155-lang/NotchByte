// rea decompile_all
// name: FUN_100561d10
// address: 0x100561d10
// body: available
// range: 0x100561d10-0x100561f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100561d10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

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
  undefined8 uVar10;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined1 uStack_148;
  undefined8 uStack_13f;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_10f;
  long local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 uStack_e8;
  undefined1 local_e7;
  undefined6 uStack_e6;
  undefined1 uStack_e0;
  undefined1 uStack_df;
  undefined7 uStack_de;
  undefined1 uStack_d7;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined2 uStack_b8;
  undefined6 local_b6;
  undefined2 uStack_b0;
  undefined8 uStack_ae;
  long local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  
  SVar3 = SwiftUI::SegmentedPickerStyle::typeMetadataAccessor();
  lVar8 = *(long *)(SVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar7 = (long)&local_160 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uStack_c8 = *(undefined8 *)(unaff_x20 + 0x18);
  local_d0 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_c0 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_b8 = (undefined2)*(undefined8 *)(unaff_x20 + 0x28);
  uStack_ae = *(undefined8 *)(unaff_x20 + 0x32);
  local_b6 = (undefined6)*(undefined8 *)(unaff_x20 + 0x2a);
  uStack_b0 = (undefined2)((ulong)*(undefined8 *)(unaff_x20 + 0x2a) >> 0x30);
  FUN_100018308(&local_d0,FUN_100556134);
  FUN_100554954(&local_100);
  FUN_100018308(&local_d0,FUN_100556180);
  lVar2 = local_100;
  uStack_98 = uStack_f8;
  local_a0 = local_100;
  uStack_90 = uStack_f0;
  _swift_bridgeObjectRetain(local_100);
  FUN_10055d52c(&local_a0);
  lVar9 = *(long *)(lVar2 + 0x10);
  _swift_bridgeObjectRelease(lVar2);
  bVar1 = lVar9 == 0;
  if (bVar1) {
    puVar5 = &DAT_1007816d8;
    FUN_1001be828();
    pcVar6 = *(code **)(*(long *)(puVar5 + -8) + 0x38);
  }
  else {
    uStack_f8 = *(undefined8 *)(unaff_x20 + 0x18);
    local_100 = *(long *)(unaff_x20 + 0x10);
    uStack_f0 = *(undefined8 *)(unaff_x20 + 0x20);
    uStack_e8 = (undefined1)*(undefined8 *)(unaff_x20 + 0x28);
    local_e7 = (undefined1)((ulong)*(undefined8 *)(unaff_x20 + 0x28) >> 8);
    uVar10 = *(undefined8 *)(unaff_x20 + 0x2a);
    uStack_de = (undefined7)*(undefined8 *)(unaff_x20 + 0x32);
    uStack_d7 = (undefined1)((ulong)*(undefined8 *)(unaff_x20 + 0x32) >> 0x38);
    uStack_e6 = (undefined6)uVar10;
    uStack_e0 = (undefined1)((ulong)uVar10 >> 0x30);
    uStack_df = (undefined1)((ulong)uVar10 >> 0x38);
    _swift_retain(param_2);
    _swift_retain(param_3);
    FUN_100018308(&local_100,FUN_100556134);
    FUN_100554954(&local_160);
    FUN_100018308(&local_100,FUN_100556180);
    uStack_128 = uStack_158;
    local_130 = local_160;
    local_120 = local_150;
    uStack_10f = uStack_13f;
    _swift_bridgeObjectRetain(local_160);
    FUN_10055d52c(&local_130);
    uStack_158 = param_2;
    local_150 = param_3;
    uStack_148 = param_4;
    SVar4 = SwiftUI::SegmentedPickerStyle::init();
    FUN_100566054();
    (extension_SwiftUI)::SwiftUI::View::_pickerStyle
              (param_1,lVar7,&DAT_100742040,SVar3.unknown,SVar4.unknown,
               PTR___protocol_witness_table_for_SwiftUI_SegmentedPickerStyle___SwiftUI_PickerStyle_in_SwiftUI_1006fff78
              );
    (**(code **)(lVar8 + 8))(lVar7,SVar3.unknown);
    _swift_release(param_3);
    _swift_release(param_2);
    _swift_bridgeObjectRelease(local_160);
    puVar5 = &DAT_1007816d8;
    FUN_1001be828();
    pcVar6 = *(code **)(*(long *)(puVar5 + -8) + 0x38);
  }
  (*pcVar6)(param_1,bVar1,1,puVar5);
  return;
}

