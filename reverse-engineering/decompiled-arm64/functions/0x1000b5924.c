// rea decompile_all
// name: FUN_1000b5924
// address: 0x1000b5924
// body: available
// range: 0x1000b5924-0x1000b5c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b5924(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  TupleView TVar2;
  HStack HVar3;
  HStack HVar4;
  VerticalAlignment alignment;
  LocalizedStringKey LVar5;
  Text TVar6;
  Font FVar7;
  Text TVar8;
  Text TVar9;
  uint uVar10;
  void *pvVar11;
  code *pcVar12;
  ulong uVar13;
  long extraout_x8;
  long extraout_x12;
  long lVar14;
  undefined1 *puVar15;
  code *pcVar16;
  char *pcVar17;
  void *pvVar18;
  ulong uVar19;
  long lVar20;
  undefined8 uVar21;
  String SVar22;
  undefined8 uStack_130;
  undefined2 auStack_128 [4];
  undefined1 auStack_120 [4];
  uint local_11c;
  code *local_118;
  undefined8 local_110;
  code *local_108;
  undefined *local_100;
  long local_f8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined *local_c0;
  undefined *local_b8;
  undefined *local_b0;
  undefined *local_a8;
  undefined *local_a0;
  undefined *puStack_98;
  ulong local_90;
  ulong uStack_88;
  undefined8 local_80;
  undefined1 *puStack_78;
  undefined **local_70;
  
  puVar1 = &DAT_100764030;
  FUN_100003dcc(&DAT_100764030);
  _swift_getTupleTypeMetadata2(0xff,puVar1,param_3,0,0);
  TVar2 = SwiftUI::TupleView::typeMetadataAccessor();
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,TVar2.unknown);
  HVar3 = SwiftUI::HStack::typeMetadataAccessor();
  lVar14 = *(long *)(HVar3.unknown + -8);
  HVar4 = HVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  puVar15 = auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = (long)puVar15 - extraout_x12;
  local_e0 = param_3;
  uStack_d8 = param_4;
  local_d0 = param_2;
  alignment = SwiftUI::VerticalAlignment::get_center(HVar4.unknown);
  pcVar12 = FUN_1000b5fc4;
  SwiftUI::HStack::_init(alignment);
  puVar1 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar3.unknown);
  local_108 = *(code **)(lVar14 + 0x10);
  HVar4 = HVar3;
  local_100 = puVar1;
  local_f8 = lVar20;
  (*local_108)(lVar20,puVar15);
  uVar10 = (uint)HVar4.unknown;
  pcVar16 = *(code **)(lVar14 + 8);
  (*pcVar16)(puVar15,HVar3.unknown);
  pvVar18 = *(void **)(param_2 + 0x28);
  if (pvVar18 == (void *)0x0) {
    TVar8.unknown = (undefined *)0x0;
    uVar19 = 0;
    uVar13 = 0;
    uVar21 = 0;
    TVar9.unknown = (undefined *)0x0;
  }
  else {
    pcVar17 = *(char **)(param_2 + 0x20);
    _swift_bridgeObjectRetain(pvVar18);
    SVar22.bridgeObject = pvVar18;
    SVar22.str = pcVar17;
    LVar5 = SwiftUI::LocalizedStringKey::init(SVar22);
    *(undefined2 *)(lVar20 + -8) = 0x100;
    *(undefined8 *)(lVar20 + -0x10) = 0;
    uVar10 = uVar10 & 1;
    TVar6 = SwiftUI::Text::_init(LVar5);
    local_118 = pcVar16;
    FVar7 = SwiftUI::Font::get_caption(TVar6.unknown);
    uVar13 = (ulong)(uVar10 & 1);
    TVar9 = TVar6;
    pvVar11 = pvVar18;
    local_110 = param_1;
    TVar8 = SwiftUI::Text::_font(FVar7.unknown);
    param_1 = local_110;
    local_11c = (uint)pvVar11;
    _swift_release(FVar7.unknown);
    FUN_10000e010(TVar6.unknown,pvVar18,uVar10 & 1);
    pcVar16 = local_118;
    _swift_bridgeObjectRelease(pcVar12);
    uVar19 = (ulong)(local_11c & 1);
    uVar21 = 0x3fe8000000000000;
  }
  lVar14 = local_f8;
  (*local_108)(puVar15,local_f8,HVar3.unknown);
  local_70 = &local_a0;
  local_a0 = TVar8.unknown;
  puStack_98 = TVar9.unknown;
  local_90 = uVar19;
  uStack_88 = uVar13;
  local_80 = uVar21;
  puStack_78 = puVar15;
  FUN_100029a4c(TVar8.unknown,TVar9.unknown,uVar19,uVar13,uVar21);
  puVar1 = &DAT_100764038;
  local_b0 = HVar3.unknown;
  FUN_1000025c4();
  local_c0 = local_100;
  local_a8 = puVar1;
  FUN_1000b5fd0();
  local_b8 = puVar1;
  FUN_1000b5598(param_1,&puStack_78,2,&local_b0,&local_c0);
  FUN_100029af0(TVar8.unknown,TVar9.unknown,uVar19,uVar13,uVar21);
  (*pcVar16)(lVar14,HVar3.unknown);
  FUN_100029af0(local_a0,puStack_98,local_90,uStack_88,local_80);
  (*pcVar16)(puVar15,HVar3.unknown);
  return;
}

