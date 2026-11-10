// rea decompile_all
// name: FUN_1004cba04
// address: 0x1004cba04
// body: available
// range: 0x1004cba04-0x1004cc053 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001004cbd3c) */
/* WARNING: Removing unreachable block (ram,0x0001004cbeb0) */
/* WARNING: Removing unreachable block (ram,0x0001004cbcfc) */
/* WARNING: Removing unreachable block (ram,0x0001004cbd50) */
/* WARNING: Removing unreachable block (ram,0x0001004cbd58) */

void FUN_1004cba04(undefined8 param_1,long param_2)

{
  Calendar *this;
  TimeZone TVar1;
  long lVar2;
  Identifier IVar3;
  undefined *puVar4;
  undefined7 extraout_var;
  undefined *puVar5;
  Calendar CVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  code *pcVar7;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long lVar8;
  long lVar9;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long lVar10;
  code *pcVar11;
  long unaff_x21;
  long lVar12;
  code *pcVar13;
  String SVar14;
  Calendar CStack_140;
  long local_138;
  Calendar *local_130;
  undefined *local_128;
  long local_120;
  long local_118;
  long local_110;
  undefined8 local_108;
  TimeZone local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined *local_e0;
  long local_d8;
  long local_d0;
  code *local_c8;
  long local_c0;
  undefined *local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined *local_90;
  undefined1 local_80 [32];
  undefined1 local_51;
  
  puVar4 = &DAT_10077a8b8;
  local_108 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar8 = (long)&CStack_140 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_110 = lVar8;
  local_e0 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_98 = *(long *)(local_e0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  lVar8 = lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar8 - extraout_x12;
  puVar4 = &DAT_10077a878;
  local_d8 = lVar8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  pcVar7 = (code *)(lVar8 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_c8 = pcVar7;
  local_b8 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  local_c0 = *(long *)(local_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  pcVar7 = pcVar7 + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_100.unknown = pcVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)pcVar7 - extraout_x12_00;
  local_f8 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12_01;
  local_d0 = lVar9;
  IVar3 = Foundation::Calendar::Identifier::typeMetadataAccessor();
  local_a8 = CONCAT71(extraout_var,IVar3.value);
  local_b0 = *(long *)(local_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  lVar9 = lVar9 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_e8 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12_02;
  puVar4 = &DAT_10077aa00;
  local_a0 = lVar9;
  FUN_1001be828();
  lVar12 = *(long *)(puVar4 + -8);
  local_90 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar9 = lVar9 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar5 = (undefined *)0x0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar10 = lVar9 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_1004cc190();
  Swift::Decoder::_container();
  puVar4 = local_90;
  lVar8 = local_98;
  if (unaff_x21 == 0) {
    local_80[0] = 0;
    local_130 = (Calendar *)(lVar10 - extraout_x12_03);
    local_128 = puVar5;
    local_120 = lVar10;
    local_118 = param_2;
    SVar14 = Swift::KeyedDecodingContainer::_decode(local_80,local_90);
    FUN_1004eb284(local_a0,SVar14.str,SVar14.bridgeObject);
    local_80[0] = 2;
    SVar14 = Swift::KeyedDecodingContainer::_decode(local_80,puVar4);
    pcVar7 = local_c8;
    local_138 = lVar9;
    Foundation::TimeZone::_init();
    _swift_bridgeObjectRelease(SVar14.bridgeObject);
    puVar4 = local_b8;
    lVar10 = local_c0;
    pcVar13 = *(code **)(local_c0 + 0x30);
    pcVar11 = pcVar7;
    (*pcVar13)(pcVar7,1,local_b8);
    lVar9 = local_d0;
    if ((int)pcVar11 == 1) {
      if (DAT_10077a4f8 != -1) {
        _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
      }
      CVar6.unknown = local_128;
      FUN_100009074(local_128,&DAT_1007844a8);
      _swift_beginAccess();
      lVar10 = local_120;
      FUN_1004ad154(CVar6.unknown,local_120);
      lVar9 = local_d0;
      Foundation::Calendar::get_timeZone(CVar6);
      FUN_1004c73e0(lVar10);
      pcVar7 = local_c8;
      pcVar11 = local_c8;
      (*pcVar13)(local_c8,1,local_b8);
      lVar10 = local_a8;
      if ((int)pcVar11 != 1) {
        FUN_10024dacc(pcVar7,&DAT_10077a878);
      }
    }
    else {
      (**(code **)(lVar10 + 0x20))(local_d0,pcVar7,puVar4);
      lVar10 = local_a8;
    }
    local_51 = 1;
    SVar14 = Swift::KeyedDecodingContainer::_decode(&local_51,local_90);
    puVar4 = local_e0;
    Foundation::Locale::init(SVar14);
    (**(code **)(local_b0 + 0x10))(local_e8,local_a0,lVar10);
    puVar5 = local_b8;
    lVar10 = local_f8;
    local_c8 = *(code **)(local_c0 + 0x10);
    (*local_c8)(local_f8,lVar9,local_b8);
    pcVar7 = *(code **)(lVar8 + 0x10);
    (*pcVar7)(local_f0,local_d8,puVar4);
    this = local_130;
    Foundation::Calendar::_init();
    TVar1.unknown = local_100.unknown;
    (*local_c8)(local_100.unknown,lVar10,puVar5);
    Foundation::Calendar::set_timeZone(this,TVar1);
    lVar2 = local_f0;
    lVar9 = local_110;
    (*pcVar7)(local_110,local_f0,puVar4);
    (**(code **)(lVar8 + 0x38))(lVar9,0,1,puVar4);
    Foundation::Calendar::_set_locale(this);
    pcVar11 = *(code **)(local_c0 + 8);
    (*pcVar11)(lVar10,puVar5);
    pcVar7 = *(code **)(lVar8 + 8);
    (*pcVar7)(lVar2,puVar4);
    (*pcVar7)(local_d8,puVar4);
    (*pcVar11)(local_d0,puVar5);
    lVar8 = local_a8;
    pcVar7 = *(code **)(local_b0 + 8);
    (*pcVar7)(local_a0,local_a8);
    (**(code **)(lVar12 + 8))(local_138,local_90);
    (*pcVar7)(local_e8,lVar8);
    FUN_1004c7504(this,local_108);
    param_2 = local_118;
  }
  FUN_100009f08(param_2);
  return;
}

