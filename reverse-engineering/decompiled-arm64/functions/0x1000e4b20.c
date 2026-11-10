// rea decompile_all
// name: FUN_1000e4b20
// address: 0x1000e4b20
// body: available
// range: 0x1000e4b20-0x1000e4dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e4b20(undefined8 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  undefined *puVar4;
  ColorResource CVar5;
  undefined *puVar6;
  LocalizedStringKey LVar7;
  Text TVar8;
  ColorResource CVar9;
  Color CVar10;
  Text TVar11;
  Text TVar12;
  uint uVar13;
  void *pvVar14;
  undefined8 in_x3;
  ulong uVar15;
  long extraout_x8;
  long lVar16;
  long lVar17;
  String systemName;
  String stringLiteral;
  undefined8 uStack_90;
  undefined2 auStack_88 [4];
  undefined1 auStack_80 [8];
  undefined *local_78;
  undefined *local_68;
  
  CVar5 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar17 = *(long *)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  systemName.bridgeObject = (void *)0x80000001005a6570;
  systemName.str = (char *)0xd000000000000018;
  local_78 = (undefined *)SwiftUI::Image::init(systemName);
  if (DAT_100759d18 != -1) {
    _swift_once(&DAT_100759d18,FUN_1001acd3c);
  }
  puVar4 = DAT_100782d20;
  puVar6 = &DAT_10061bc28;
  _swift_getKeyPath(&DAT_10061bc28);
  local_68 = puVar4;
  uVar13 = 0;
  FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
  _swift_retain(puVar4);
  Observation::ObservationRegistrar::_access(&local_68,puVar6);
  _swift_release(puVar6);
  lVar16 = *(long *)(puVar4 + 0x20);
  _swift_release(puVar4);
  pcVar1 = " access in settings.";
  if (lVar16 != 3) {
    pcVar1 = "calendar.badge.checkmark";
  }
  pcVar2 = (char *)0xd000000000000011;
  if (lVar16 != 3) {
    pcVar2 = (char *)0xd000000000000064;
  }
  stringLiteral.bridgeObject = (void *)((ulong)pcVar1 | 0x8000000000000000);
  stringLiteral.str = pcVar2;
  LVar7 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  *(undefined2 *)((long)auStack_88 + lVar3) = 0x100;
  *(undefined8 *)((long)&uStack_90 + lVar3) = 0;
  uVar13 = uVar13 & 1;
  TVar8 = SwiftUI::Text::_init(LVar7);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar9 = CVar5;
  FUN_100009074(CVar5.unknown,&DAT_100782d58);
  (**(code **)(lVar17 + 0x10))(auStack_80 + lVar3,CVar9.unknown,CVar5.unknown);
  CVar10 = SwiftUI::Color::init((ColorResource)(auStack_80 + lVar3));
  local_68 = CVar10.unknown;
  FUN_10002e6cc();
  uVar15 = (ulong)(uVar13 & 1);
  TVar12 = TVar8;
  pvVar14 = stringLiteral.bridgeObject;
  TVar11 = SwiftUI::Text::_foregroundStyle();
  FUN_10000e010(TVar8.unknown,stringLiteral.bridgeObject,uVar13 & 1);
  _swift_release(CVar10.unknown);
  _swift_bridgeObjectRelease(in_x3);
  puVar6 = &DAT_10061bc50;
  _swift_getKeyPath();
  puVar4 = local_78;
  *param_1 = local_78;
  param_1[1] = TVar11.unknown;
  param_1[2] = TVar12.unknown;
  uVar13 = (uint)pvVar14 & 1;
  *(char *)(param_1 + 3) = (char)uVar13;
  param_1[4] = uVar15;
  param_1[5] = puVar6;
  *(undefined1 *)(param_1 + 6) = 1;
  _swift_retain(local_78);
  FUN_10000e000(TVar11.unknown,TVar12.unknown,uVar13);
  _swift_bridgeObjectRetain(uVar15);
  _swift_retain(puVar6);
  FUN_10000e010(TVar11.unknown,TVar12.unknown,uVar13);
  _swift_release(puVar4);
  _swift_release(puVar6);
  _swift_bridgeObjectRelease(uVar15);
  return;
}

