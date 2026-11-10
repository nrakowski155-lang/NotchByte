// rea decompile_all
// name: FUN_10004abb8
// address: 0x10004abb8
// body: available
// range: 0x10004abb8-0x10004adf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004abb8(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  State SVar2;
  ColorResource CVar3;
  ColorResource CVar4;
  Color CVar5;
  Color CVar6;
  UnitCurve UVar7;
  Color CVar8;
  UnitPoint center;
  CGFloat startRadiusFraction;
  CGFloat endRadiusFraction;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  code *pcVar10;
  undefined *puVar11;
  ColorResource CVar12;
  double dVar13;
  double dVar14;
  undefined auStack_d0 [8];
  long local_c8;
  undefined *puStack_c0;
  char local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  
  puStack_c0 = (undefined *)SwiftUI::UnitCurve::typeMetadataAccessor();
  local_c8 = *(long *)(puStack_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  puVar11 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar3 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar9 = *(long *)(CVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  CVar12.unknown = puVar11 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar4 = CVar3;
  FUN_100009074(CVar3.unknown,&DAT_100782d58);
  pcVar10 = *(code **)(lVar9 + 0x10);
  (*pcVar10)(CVar12.unknown,CVar4.unknown,CVar3.unknown);
  CVar5 = SwiftUI::Color::init(CVar12);
  bVar1 = *param_2;
  dVar14 = 1.0;
  dVar13 = 1.0;
  if (((bVar1 & 1) == 0) && ((param_2[0x18] & 1) == 0)) {
    uStack_98 = *(undefined8 *)(param_2 + 0x48);
    local_a0 = *(undefined8 *)(param_2 + 0x40);
    local_88 = *(undefined8 *)(param_2 + 0x58);
    uStack_90 = *(undefined8 *)(param_2 + 0x50);
    SVar2.unfulfilled = 0xd8;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue(SVar2);
    dVar13 = 0.0;
    if (local_a8 == '\0') {
      dVar13 = 1.0;
    }
  }
  CVar6 = SwiftUI::Color::opacity(dVar13,CVar5);
  _swift_release(CVar5.unknown);
  (*pcVar10)(CVar12.unknown,CVar4.unknown,CVar3.unknown);
  UVar7.unknown = (undefined *)SwiftUI::Color::init(CVar12);
  if (((bVar1 & 1) == 0) && (dVar14 = 1.0, (param_2[0x18] & 1) == 0)) {
    dVar14 = 0.0;
  }
  CVar8 = SwiftUI::Color::opacity(dVar14,(Color)UVar7.unknown);
  _swift_release();
  SwiftUI::UnitCurve::get_easeIn(UVar7);
  endRadiusFraction.unknown = (undefined *)0x10;
  CVar5 = CVar6;
  startRadiusFraction.unknown = puVar11;
  FUN_10050ee70(CVar6.unknown,CVar8.unknown);
  _swift_release(CVar6.unknown);
  _swift_release(CVar8.unknown);
  center.unknown = puStack_c0;
  (**(code **)(local_c8 + 8))(puVar11);
  SwiftUI::EllipticalGradient::init
            ((Gradient)CVar5.unknown,center,startRadiusFraction,endRadiusFraction);
  *param_1 = local_a0;
  param_1[2] = uStack_90;
  param_1[1] = uStack_98;
  param_1[4] = uStack_80;
  param_1[3] = local_88;
  *(undefined2 *)(param_1 + 5) = 0x100;
  return;
}

