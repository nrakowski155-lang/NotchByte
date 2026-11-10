// rea decompile_all
// name: FUN_10012053c
// address: 0x10012053c
// body: available
// range: 0x10012053c-0x10012087b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10012053c(undefined8 *param_1,CGFloat param_2,long param_3,undefined8 param_4,
                  undefined8 param_5,long param_6)

{
  undefined8 uVar1;
  Design DVar2;
  ColorResource CVar3;
  undefined *puVar4;
  undefined7 extraout_var;
  Font FVar5;
  undefined *puVar6;
  ColorResource CVar7;
  Text TVar8;
  undefined7 extraout_var_00;
  Text TVar9;
  Text TVar10;
  uint uVar11;
  undefined *puVar12;
  ulong uVar13;
  long extraout_x8;
  long extraout_x8_00;
  void *pvVar14;
  char *pcVar15;
  long lVar16;
  long lVar17;
  ColorResource CVar18;
  undefined *puVar19;
  undefined *puVar20;
  String systemName;
  undefined *local_a0;
  undefined8 local_98;
  undefined *local_90;
  undefined *local_88;
  undefined *local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  
  CVar3 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar16 = *(long *)(CVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  CVar18.unknown = (undefined *)((long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar17 = (long)CVar18.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = (undefined *)0x0;
  FUN_1000d572c();
  pvVar14 = (void *)((undefined8 *)(param_3 + *(int *)(puVar4 + 0x14)))[1];
  if (pvVar14 == (void *)0x0) {
    local_88 = (undefined *)0x0;
    local_80 = (undefined *)0x0;
    local_98 = 0;
    local_90 = (undefined *)0x0;
    local_a0 = (undefined *)0x0;
    puVar19 = puVar4;
  }
  else {
    pcVar15 = *(char **)(param_3 + *(int *)(puVar4 + 0x14));
    _swift_bridgeObjectRetain(pvVar14);
    systemName.bridgeObject = pvVar14;
    systemName.str = pcVar15;
    local_80 = (undefined *)SwiftUI::Image::init(systemName);
    puVar19 = *(undefined **)(param_3 + *(int *)(puVar4 + 0x1c));
    SwiftUI::Font::Weight::get_medium((Weight)local_80);
    DVar2 = SwiftUI::Font::Design::typeMetadataAccessor();
    param_6 = CONCAT71(extraout_var,DVar2.value);
    (**(code **)(*(long *)(param_6 + -8) + 0x38))(lVar17,1,1,param_6);
    puVar20 = (undefined *)0x402c000000000000;
    FVar5 = SwiftUI::Font::_system(param_2,(Font)0x0);
    FUN_100021718(lVar17);
    puVar6 = &DAT_10061f038;
    _swift_getKeyPath();
    if (puVar19 == (undefined *)0x0) {
      if (DAT_100759d38 != -1) {
        _swift_once(&DAT_100759d38,FUN_1001baa4c);
      }
      CVar7 = CVar3;
      FUN_100009074(CVar3.unknown,&DAT_100782d58);
      (**(code **)(lVar16 + 0x10))(CVar18.unknown,CVar7.unknown,CVar3.unknown);
      local_a0 = (undefined *)SwiftUI::Color::init(CVar18);
      local_98 = 0x3fe0000000000000;
    }
    else {
      local_98 = 0x3ff0000000000000;
      local_a0 = puVar19;
    }
    _swift_retain();
    param_2.unknown = puVar20;
    local_90 = puVar6;
    local_88 = FVar5.unknown;
  }
  uVar11 = (uint)puVar19;
  local_70 = *(undefined8 *)(param_3 + *(int *)(puVar4 + 0x18));
  uVar1 = ((undefined8 *)(param_3 + *(int *)(puVar4 + 0x18)))[1];
  uStack_68 = uVar1;
  FUN_100009414();
  _swift_bridgeObjectRetain(uVar1);
  puVar4 = PTR___type_metadata_for_Swift_String_100701480;
  TVar8 = SwiftUI::Text::_init();
  SwiftUI::Font::Weight::get_medium((Weight)TVar8.unknown);
  DVar2 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var_00,DVar2.value) + -8) + 0x38))
            (lVar17,1,1,CONCAT71(extraout_var_00,DVar2.value));
  FVar5 = SwiftUI::Font::_system(param_2,(Font)0x0);
  FUN_100021718(lVar17);
  uVar13 = (ulong)(uVar11 & 1);
  TVar10 = TVar8;
  puVar12 = puVar4;
  TVar9 = SwiftUI::Text::_font(FVar5.unknown);
  _swift_release(FVar5.unknown);
  FUN_10000e010(TVar8.unknown,puVar4,uVar11 & 1);
  _swift_bridgeObjectRelease(param_6);
  puVar20 = local_80;
  puVar6 = local_88;
  puVar19 = local_90;
  uVar1 = local_98;
  puVar4 = local_a0;
  uVar11 = (uint)puVar12 & 1;
  local_70 = CONCAT71(local_70._1_7_,(char)uVar11);
  *param_1 = local_80;
  param_1[1] = local_98;
  param_1[2] = local_90;
  param_1[3] = local_88;
  param_1[4] = local_a0;
  param_1[5] = TVar9.unknown;
  param_1[6] = TVar10.unknown;
  *(char *)(param_1 + 7) = (char)uVar11;
  param_1[8] = uVar13;
  FUN_100120f78(local_80,local_98,local_90,local_88,local_a0);
  FUN_10000e000(TVar9.unknown,TVar10.unknown,uVar11);
  _swift_bridgeObjectRetain(uVar13);
  FUN_10000e010(TVar9.unknown,TVar10.unknown,uVar11);
  _swift_bridgeObjectRelease(uVar13);
  FUN_10012102c(puVar20,uVar1,puVar19,puVar6,puVar4);
  return;
}

