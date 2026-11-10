// rea decompile_all
// name: FUN_1004b6b6c
// address: 0x1004b6b6c
// body: available
// range: 0x1004b6b6c-0x1004b729f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1004b6b6c(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  byte bVar3;
  DateComponents DVar4;
  Component CVar5;
  Identifier IVar6;
  bool bVar7;
  uint uVar8;
  undefined7 extraout_var;
  long lVar9;
  undefined7 extraout_var_00;
  long lVar10;
  Calendar CVar11;
  Set<Component> SVar12;
  DateComponents DVar13;
  Calendar CVar14;
  long extraout_x8;
  long lVar15;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  DateComponents *pDVar16;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  undefined *puVar17;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  Date unaff_x20;
  DateComponents *this;
  long lVar18;
  code *pcVar19;
  undefined *puVar20;
  long lVar21;
  code *pcVar22;
  long lVar23;
  DateComponents local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  undefined *local_88;
  DateComponents *local_80;
  
  CVar5 = Foundation::Calendar::Component::typeMetadataAccessor();
  local_98 = CONCAT71(extraout_var,CVar5.value);
  local_a0 = *(long *)(local_98 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar15 = (long)&local_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_100 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12;
  lVar9 = 0;
  local_f8 = lVar15;
  FUN_1004c74cc();
  local_b0 = *(long *)(lVar9 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  lVar15 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12_00;
  puVar17 = &DAT_10077a888;
  local_108 = lVar15;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  lVar15 = lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar17 = &DAT_10077a800;
  local_c8 = lVar15;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  lVar15 = lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_b8 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12_01;
  local_c0 = lVar15;
  local_88 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_90 = *(long *)(local_88 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  puVar17 = (undefined *)(lVar15 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  local_110.unknown = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (long)puVar17 - extraout_x12_02;
  local_d0 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  pDVar16 = (DateComponents *)(lVar15 - extraout_x12_03);
  local_80 = pDVar16;
  IVar6 = Foundation::Calendar::Identifier::typeMetadataAccessor();
  lVar15 = CONCAT71(extraout_var_00,IVar6.value);
  lVar18 = *(long *)(lVar15 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar23 = (long)pDVar16 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar20 = (undefined *)(lVar23 - extraout_x12_04);
  lVar10 = 0;
  FUN_1004cc158();
  local_e0 = *(long *)(lVar10 + -8);
  lStack_d8 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar10 = (long)puVar20 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  CVar11 = Foundation::Calendar::typeMetadataAccessor();
  lVar21 = *(long *)(CVar11.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar21 + 0x40));
  puVar17 = (undefined *)(lVar10 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0));
  local_e8 = (long)*(int *)(lVar9 + 0x14);
  local_a8 = lVar9;
  FUN_100009368(unaff_x20.unknown + local_e8,lVar10,FUN_1004cc158);
  CVar14.unknown = puVar17;
  (**(code **)(lVar21 + 0x20))(puVar17,lVar10,CVar11.unknown);
  Foundation::Calendar::get_identifier(CVar14);
  pcVar22 = *(code **)(lVar18 + 0x68);
  lVar9 = lVar15;
  (*pcVar22)(lVar23,*(undefined4 *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_gregorian_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9f8
            );
  bVar7 = Foundation::Calendar::Identifier::___infix
                    ((Identifier)(__int8)puVar20,(Identifier)(__int8)lVar23,
                     (Identifier)(__int8)lVar9);
  pcVar19 = *(code **)(lVar18 + 8);
  (*pcVar19)(lVar23,lVar15);
  CVar14.unknown = puVar20;
  (*pcVar19)(puVar20,lVar15);
  lVar9 = local_e8;
  if (bVar7) {
    pcVar19 = FUN_1004cc158;
    SVar12.unknown = unaff_x20.unknown + local_e8;
    FUN_100009368(SVar12.unknown,lVar10);
    FUN_1004e83d0();
    pDVar16 = local_80;
    Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar19);
    _swift_bridgeObjectRelease(SVar12.unknown);
    pcVar19 = *(code **)(lVar21 + 8);
    (*pcVar19)(lVar10,CVar11.unknown);
    this = pDVar16;
    Foundation::DateComponents::_set_month(pDVar16);
    Foundation::DateComponents::_set_day(this);
    puVar20 = local_88;
    lVar18 = local_90;
    lVar15 = local_d0;
    (**(code **)(local_90 + 0x10))(local_d0,pDVar16,local_88);
    lVar10 = local_c8;
    FUN_100009368(unaff_x20.unknown + lVar9,local_c8,FUN_1004cc158);
    (**(code **)(local_e0 + 0x38))(lVar10,0,1,lStack_d8);
    lVar9 = local_c0;
    FUN_1004c7d84(local_c0,lVar15,lVar10);
    lVar15 = local_b8;
    FUN_1004ba3c0(lVar9,local_b8);
    lVar10 = lVar15;
    (**(code **)(local_b0 + 0x30))(lVar15,1,local_a8);
    uVar8 = (uint)lVar10;
    if (uVar8 == 1) {
                    /* WARNING: Does not return */
      pcVar19 = (code *)SoftwareBreakpoint(1,0x1004b729c);
      (*pcVar19)();
    }
    FUN_1004b66c4();
    FUN_1004ba408(lVar9);
    (**(code **)(lVar18 + 8))(local_80,puVar20);
    (*pcVar19)(puVar17,CVar11.unknown);
    FUN_100014e90(lVar15,FUN_1004c74cc);
  }
  else {
    local_a8 = lVar21;
    local_80 = (DateComponents *)CVar11;
    Foundation::Calendar::get_identifier(CVar14);
    lVar9 = lVar15;
    (*pcVar22)(lVar23,*(undefined4 *)
                       PTR___enum_case_for_Foundation_Calendar_Identifier_chinese_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9c8
              );
    bVar7 = Foundation::Calendar::Identifier::___infix
                      ((Identifier)(__int8)puVar20,(Identifier)(__int8)lVar23,
                       (Identifier)(__int8)lVar9);
    (*pcVar19)(lVar23,lVar15);
    (*pcVar19)(puVar20,lVar15);
    lVar10 = local_98;
    lVar15 = local_a0;
    lVar9 = local_f8;
    if (bVar7) {
      uVar2 = *(undefined4 *)
               PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
      ;
      pcVar19 = *(code **)(local_a0 + 0x68);
      (*pcVar19)(local_f8,uVar2,local_98);
      lVar18 = local_108;
      FUN_1004badc8(local_108,lVar9);
      pcVar22 = *(code **)(lVar15 + 8);
      (*pcVar22)(lVar9,lVar10);
      (*pcVar19)(lVar9,*(undefined4 *)
                        PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
                 ,lVar10);
      lVar15 = local_100;
      (*pcVar19)(local_100,uVar2,lVar10);
      lVar21 = local_f0;
      FUN_1004baf60(local_f0,lVar15);
      (*pcVar22)(lVar15,lVar10);
      lVar15 = lVar9;
      FUN_1004ba14c(lVar9,lVar21,lVar18);
      (*pcVar22)(lVar9,lVar10);
      FUN_100014e90(lVar18,FUN_1004c74cc);
      (**(code **)(local_a8 + 8))(puVar17,local_80);
      FUN_100014e90(lVar21,FUN_1004c74cc);
      uVar8 = (uint)(0x177 < lVar15);
    }
    else {
      puVar20 = &DAT_10077a780;
      FUN_1001be828();
      lVar9 = local_a0;
      lVar10 = *(long *)(local_a0 + 0x48);
      bVar3 = *(byte *)(local_a0 + 0x50);
      _swift_allocObject();
      lVar15 = local_98;
      *(undefined8 *)(puVar20 + 0x18) = 6;
      *(undefined8 *)(puVar20 + 0x10) = 3;
      puVar1 = puVar20 + ((ulong)bVar3 + 0x20 & ((ulong)bVar3 ^ 0xffffffffffffffff));
      pcVar19 = *(code **)(lVar9 + 0x68);
      (*pcVar19)(puVar1,*(undefined4 *)
                         PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
                 ,local_98);
      (*pcVar19)(puVar1 + lVar10,
                 *(undefined4 *)
                  PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
                 ,lVar15);
      (*pcVar19)(puVar1 + lVar10 * 2,
                 *(undefined4 *)
                  PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
                 ,lVar15);
      DVar13.unknown = puVar20;
      FUN_1004ad9d0();
      _swift_setDeallocating(puVar20);
      _swift_arrayDestroy(puVar1,3,lVar15);
      CVar14.unknown = (undefined *)0x7;
      _swift_deallocClassInstance(puVar20,0x20);
      DVar4.unknown = local_110.unknown;
      Foundation::Calendar::dateComponents((Set<Component>)DVar13.unknown,unaff_x20,CVar14);
      _swift_bridgeObjectRelease();
      Foundation::DateComponents::_get_isLeapMonth(DVar13);
      uVar8 = (uint)DVar13.unknown;
      (**(code **)(local_90 + 8))(DVar4.unknown,local_88);
      if ((uVar8 & 0xff) == 2) {
                    /* WARNING: Does not return */
        pcVar19 = (code *)SoftwareBreakpoint(1,0x1004b72a0);
        (*pcVar19)();
      }
      (**(code **)(local_a8 + 8))(puVar17,local_80);
    }
  }
  return uVar8 & 1;
}

