// rea decompile_all
// name: FUN_1000734f4
// address: 0x1000734f4
// body: available
// range: 0x1000734f4-0x100073773 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000734f4(undefined8 *param_1)

{
  long lVar1;
  State SVar2;
  OpenURLAction OVar3;
  undefined *puVar4;
  URL UVar5;
  undefined1 *puVar6;
  Animation AVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined1 *puVar8;
  URL UVar9;
  OpenURLAction OVar10;
  long lVar11;
  long lVar12;
  long alStack_130 [2];
  undefined1 auStack_120 [16];
  long local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  long lStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 local_b0;
  long local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  OVar3 = SwiftUI::OpenURLAction::typeMetadataAccessor();
  lVar11 = *(long *)(OVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar8 = auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  OVar10.unknown = puVar8 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  UVar5 = Foundation::URL::typeMetadataAccessor();
  lVar12 = *(long *)(UVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  UVar9.unknown = OVar10.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  uStack_d8 = param_1[1];
  local_e0 = *param_1;
  SVar2.unfulfilled = 0x40;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar2);
  lVar1 = local_a0;
  uStack_d8 = param_1[0xb];
  local_e0 = param_1[10];
  uStack_c8 = param_1[0xd];
  uStack_d0 = param_1[0xc];
  uStack_b8 = param_1[0xf];
  local_c0 = param_1[0xe];
  local_b0 = *(undefined1 *)(param_1 + 0x10);
  FUN_10005b688(&local_e0,FUN_10007401c);
  FUN_1001883f0(&local_110);
  FUN_10005b688(&local_e0,FUN_1000740e4);
  uStack_98 = uStack_108;
  local_a0 = local_110;
  lStack_88 = lStack_f8;
  local_90 = uStack_100;
  uStack_78 = uStack_e8;
  uStack_80 = local_f0;
  AVar7.unknown = (undefined *)&local_a0;
  FUN_100074b38();
  if (lVar1 == lStack_88) {
    Foundation::URL::_init();
    puVar6 = OVar10.unknown;
    (**(code **)(lVar12 + 0x30))(OVar10.unknown,1,UVar5.unknown);
    if ((int)puVar6 == 1) {
      FUN_100009a38(OVar10.unknown,&DAT_100765be0);
    }
    else {
      (**(code **)(lVar12 + 0x20))(UVar9.unknown,OVar10.unknown,UVar5.unknown);
      FUN_100073e30();
      FUN_100187748(puVar8);
      SwiftUI::OpenURLAction::callAsFunction(UVar9,OVar10);
      (**(code **)(lVar11 + 8))(puVar8,OVar3.unknown);
      (**(code **)(lVar12 + 8))(UVar9.unknown,UVar5.unknown);
    }
  }
  else {
    AVar7 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar7);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 **)(UVar9.unknown + -0x10) = param_1;
    SwiftUI::_withAnimation();
    _swift_release(AVar7.unknown);
  }
  return;
}

