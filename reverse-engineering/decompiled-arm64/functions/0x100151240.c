// rea decompile_all
// name: FUN_100151240
// address: 0x100151240
// body: available
// range: 0x100151240-0x100151467 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100151240(undefined8 *param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  char cVar1;
  State SVar2;
  ColorResource CVar3;
  ColorResource CVar4;
  VerticalAlignment VVar5;
  Alignment AVar6;
  UnitPoint UVar7;
  Color CVar8;
  long extraout_x8;
  ColorResource CVar9;
  long lVar10;
  double dVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_8c0;
  undefined8 uStack_8b8;
  undefined1 auStack_6c0 [520];
  char local_4b8;
  undefined1 auStack_4b0 [512];
  undefined1 auStack_2b0 [512];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  
  CVar3 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar10 = *(long *)(CVar3.unknown + -8);
  CVar4 = CVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  CVar9.unknown = (undefined *)((long)&local_8c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  VVar5 = SwiftUI::VerticalAlignment::get_center(CVar4.unknown);
  local_4b8 = '\0';
  FUN_100151468(&local_8c0,param_4);
  _memcpy(auStack_4b0,&local_8c0,0x200);
  _memcpy(auStack_2b0,&local_8c0,0x200);
  FUN_100152738(auStack_4b0);
  FUN_100152780(auStack_2b0);
  AVar6.unknown = _memcpy((void *)((ulong)auStack_6c0 | 7),auStack_4b0,0x200);
  cVar1 = local_4b8;
  SwiftUI::Alignment::get_center(AVar6);
  SwiftUI::_FrameLayout::_init((Alignment)0x403b000000000000);
  if (DAT_100759d48 != -1) {
    _swift_once(&DAT_100759d48,FUN_1001bab7c);
  }
  CVar4 = CVar3;
  FUN_100009074(CVar3.unknown,&DAT_100782d88);
  (**(code **)(lVar10 + 0x10))(CVar9.unknown,CVar4.unknown,CVar3.unknown);
  UVar7.unknown = (undefined *)SwiftUI::Color::init(CVar9);
  uStack_8b8 = *(undefined8 *)(param_4 + 0x18);
  local_8c0 = *(undefined8 *)(param_4 + 0x10);
  SVar2.unfulfilled = 0x18;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar2);
  dVar11 = 1.0;
  if (local_4b8 == '\0') {
    dVar11 = 0.0;
  }
  CVar8 = SwiftUI::Color::opacity(dVar11,(Color)UVar7.unknown);
  _swift_release();
  uVar12 = 0xbff0000000000000;
  uVar13 = 0xbff0000000000000;
  if (*param_4 == '\0') {
    uVar13 = 0x3ff0000000000000;
  }
  SwiftUI::UnitPoint::get_center(UVar7);
  *param_1 = VVar5.unknown;
  param_1[1] = 0xc018000000000000;
  *(char *)(param_1 + 2) = cVar1;
  _memcpy((void *)((long)param_1 + 0x11),auStack_6c0,0x207);
  param_1[0x44] = uStack_a8;
  param_1[0x43] = local_b0;
  param_1[0x46] = uStack_98;
  param_1[0x45] = uStack_a0;
  param_1[0x48] = uStack_88;
  param_1[0x47] = local_90;
  param_1[0x49] = CVar8.unknown;
  *(undefined2 *)(param_1 + 0x4a) = 0x100;
  *(undefined1 *)((long)param_1 + 0x252) = 0;
  param_1[0x4b] = uVar13;
  param_1[0x4c] = 0x3ff0000000000000;
  param_1[0x4d] = uVar12;
  param_1[0x4e] = param_3;
  return;
}

