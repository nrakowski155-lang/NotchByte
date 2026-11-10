// rea decompile_all
// name: FUN_1001a40fc
// address: 0x1001a40fc
// body: available
// range: 0x1001a40fc-0x1001a43c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a40fc(undefined8 *param_1,byte param_2)

{
  char *pcVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  char *pcVar5;
  char *pcVar6;
  Design DVar7;
  ColorResource CVar8;
  undefined *puVar9;
  Image IVar10;
  undefined7 extraout_var;
  Font FVar11;
  ColorResource CVar12;
  Color CVar13;
  Alignment AVar14;
  long extraout_x8;
  long extraout_x8_00;
  ColorResource CVar15;
  long lVar16;
  long lVar17;
  String systemName;
  undefined8 uStack_130;
  undefined1 auStack_128 [8];
  undefined8 uStack_120;
  undefined1 auStack_118 [8];
  undefined8 auStack_110 [6];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  CVar8 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar17 = *(long *)(CVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  CVar15.unknown = (undefined *)((long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar9 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar16 = (long)CVar15.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  pcVar1 = (char *)0x73646f70726961;
  if (param_2 != 4) {
    pcVar1 = (char *)0x6c69662e746c6f62;
  }
  pvVar2 = (void *)0xe700000000000000;
  if (param_2 != 4) {
    pvVar2 = (void *)0xe90000000000006c;
  }
  pvVar4 = (void *)0x80000001005a7370;
  pcVar5 = (char *)0xd000000000000011;
  if (param_2 != 3) {
    pvVar4 = pvVar2;
    pcVar5 = pcVar1;
  }
  pvVar2 = (void *)0xe90000000000006c;
  pcVar1 = (char *)0x6c69662e79617274;
  if (param_2 != 1) {
    pvVar2 = (void *)0x80000001005a44d0;
    pcVar1 = (char *)0xd000000000000018;
  }
  pvVar3 = (void *)0xea00000000006574;
  pcVar6 = (char *)0x6f6e2e636973756d;
  if (param_2 != 0) {
    pvVar3 = pvVar2;
    pcVar6 = pcVar1;
  }
  if (param_2 < 3) {
    pvVar4 = pvVar3;
    pcVar5 = pcVar6;
  }
  systemName.bridgeObject = pvVar4;
  systemName.str = pcVar5;
  IVar10 = SwiftUI::Image::init(systemName);
  DVar7 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar7.value) + -8) + 0x38))
            (lVar16,1,1,CONCAT71(extraout_var,DVar7.value));
  FVar11 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100021718(lVar16);
  puVar9 = &DAT_100624748;
  _swift_getKeyPath();
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar12 = CVar8;
  FUN_100009074(CVar8.unknown,&DAT_100782d58);
  (**(code **)(lVar17 + 0x10))(CVar15.unknown,CVar12.unknown,CVar8.unknown);
  CVar13 = SwiftUI::Color::init(CVar15);
  AVar14 = SwiftUI::Alignment::get_center(CVar13.unknown);
  *(undefined **)(lVar16 + -0x10) = FVar11.unknown;
  *(undefined **)(lVar16 + -8) = CVar13.unknown;
  *(undefined **)(lVar16 + -0x20) = IVar10.unknown;
  *(undefined **)(lVar16 + -0x18) = puVar9;
  *(undefined **)(lVar16 + -0x30) = AVar14.unknown;
  *(undefined **)(lVar16 + -0x28) = CVar12.unknown;
  *(undefined1 *)(lVar16 + -0x38) = 1;
  *(undefined8 *)(lVar16 + -0x40) = 0;
  *(undefined1 *)(lVar16 + -0x48) = 1;
  *(undefined8 *)(lVar16 + -0x50) = 0;
  FUN_1000c2d60(&local_e0,0,1,0,1,0x7ff0000000000000,0,0,1);
  _swift_release(CVar13.unknown);
  _swift_release(FVar11.unknown);
  _swift_release(puVar9);
  _swift_release(IVar10.unknown);
  param_1[0xd] = uStack_78;
  param_1[0xc] = local_80;
  param_1[0xf] = uStack_68;
  param_1[0xe] = uStack_70;
  param_1[0x11] = uStack_58;
  param_1[0x10] = local_60;
  param_1[5] = uStack_b8;
  param_1[4] = local_c0;
  param_1[7] = uStack_a8;
  param_1[6] = uStack_b0;
  param_1[9] = uStack_98;
  param_1[8] = local_a0;
  param_1[0xb] = uStack_88;
  param_1[10] = uStack_90;
  param_1[1] = uStack_d8;
  *param_1 = local_e0;
  param_1[3] = uStack_c8;
  param_1[2] = uStack_d0;
  return;
}

