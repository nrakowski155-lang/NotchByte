// rea decompile_all
// name: FUN_1004b66c4
// address: 0x1004b66c4
// body: available
// range: 0x1004b66c4-0x1004b6b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1004b66c4(void)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  Component CVar4;
  Identifier IVar5;
  bool bVar6;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  long lVar8;
  Calendar CVar9;
  Set<Component> SVar10;
  undefined *puVar11;
  Calendar CVar12;
  Calendar in_x3;
  long extraout_x8;
  long lVar13;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  uint uVar14;
  long lVar15;
  code *pcVar16;
  Date unaff_x20;
  long lVar17;
  long lVar18;
  code *pcVar19;
  undefined *puVar20;
  DateComponents DVar21;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  undefined *puStack_70;
  undefined *local_68;
  long lVar7;
  
  CVar4 = Foundation::Calendar::Component::typeMetadataAccessor();
  local_90 = CONCAT71(extraout_var,CVar4.value);
  local_88 = *(long *)(local_90 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  lVar13 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_a8 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12;
  local_b0 = lVar13;
  puStack_70 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_78 = *(long *)(puStack_70 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  lVar13 = lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_98 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_00;
  local_a0 = lVar13;
  IVar5 = Foundation::Calendar::Identifier::typeMetadataAccessor();
  lVar7 = CONCAT71(extraout_var_00,IVar5.value);
  lVar18 = *(long *)(lVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar13 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar13 - extraout_x12_01;
  lVar8 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar8 + -8) + 0x40));
  DVar21.unknown = (undefined *)(lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  CVar9 = Foundation::Calendar::typeMetadataAccessor();
  lVar17 = *(long *)(CVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  puVar20 = DVar21.unknown + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0;
  FUN_1004c74cc();
  iVar3 = *(int *)(lVar8 + 0x14);
  FUN_100009368(unaff_x20.unknown + iVar3,DVar21.unknown,FUN_1004cc158);
  CVar12.unknown = puVar20;
  local_80 = lVar17;
  local_68 = CVar9.unknown;
  (**(code **)(lVar17 + 0x20))(puVar20,DVar21.unknown,CVar9.unknown);
  Foundation::Calendar::get_identifier(CVar12);
  lVar8 = lVar7;
  (**(code **)(lVar18 + 0x68))
            (lVar13,*(undefined4 *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_gregorian_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9f8
            );
  bVar6 = Foundation::Calendar::Identifier::___infix
                    ((Identifier)(__int8)lVar15,(Identifier)(__int8)lVar13,(Identifier)(__int8)lVar8
                    );
  pcVar19 = *(code **)(lVar18 + 8);
  (*pcVar19)(lVar13,lVar7);
  (*pcVar19)(lVar15,lVar7);
  if (bVar6) {
    pcVar19 = FUN_1004cc158;
    SVar10.unknown = unaff_x20.unknown + iVar3;
    FUN_100009368(SVar10.unknown,DVar21.unknown);
    FUN_1004e83d0();
    lVar8 = local_a0;
    Foundation::Calendar::dateComponents(SVar10,unaff_x20,(Calendar)pcVar19);
    _swift_bridgeObjectRelease(SVar10.unknown);
    pcVar19 = *(code **)(local_80 + 8);
    puVar11 = local_68;
    (*pcVar19)();
    Foundation::DateComponents::_get_year(DVar21);
    (**(code **)(local_78 + 8))(lVar8,puStack_70);
    lVar13 = local_88;
    lVar7 = local_90;
    lVar8 = local_b0;
    if (((ulong)puVar11 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar19 = (code *)SoftwareBreakpoint(1,0x1004b6b6c);
      (*pcVar19)();
    }
    if (0x62e < (long)DVar21.unknown) {
      pcVar16 = *(code **)(local_88 + 0x68);
      (*pcVar16)(local_b0,*(undefined4 *)
                           PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
                 ,local_90);
      lVar15 = local_a8;
      (*pcVar16)(local_a8,*(undefined4 *)
                           PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
                 ,lVar7);
      lVar17 = lVar8;
      lVar18 = lVar15;
      Foundation::Calendar::_range
                ((Component)(__int8)lVar8,(Component)(__int8)lVar15,unaff_x20,in_x3);
      pcVar16 = *(code **)(lVar13 + 8);
      (*pcVar16)(lVar15,lVar7);
      (*pcVar16)(lVar8,lVar7);
      (*pcVar19)(puVar20,local_68);
      if (((ulong)unaff_x20.unknown & 1) == 0) {
        if (SBORROW8(lVar18,lVar17)) {
                    /* WARNING: Does not return */
          pcVar19 = (code *)SoftwareBreakpoint(1,0x1004b6b64);
          (*pcVar19)();
        }
        uVar14 = (uint)(lVar18 - lVar17 == 0x1d);
      }
      else {
        uVar14 = 0;
      }
      goto LAB_1004b6b28;
    }
  }
  puVar11 = &DAT_10077a780;
  FUN_1001be828();
  lVar7 = local_88;
  lVar13 = *(long *)(local_88 + 0x48);
  bVar2 = *(byte *)(local_88 + 0x50);
  _swift_allocObject();
  lVar8 = local_90;
  *(undefined8 *)(puVar11 + 0x18) = 6;
  *(undefined8 *)(puVar11 + 0x10) = 3;
  puVar1 = puVar11 + ((ulong)bVar2 + 0x20 & ((ulong)bVar2 ^ 0xffffffffffffffff));
  pcVar19 = *(code **)(lVar7 + 0x68);
  (*pcVar19)(puVar1,*(undefined4 *)
                     PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
             ,local_90);
  (*pcVar19)(puVar1 + lVar13,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
             ,lVar8);
  (*pcVar19)(puVar1 + lVar13 * 2,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
             ,lVar8);
  DVar21.unknown = puVar11;
  FUN_1004ad9d0();
  _swift_setDeallocating(puVar11);
  _swift_arrayDestroy(puVar1,3,lVar8);
  CVar12.unknown = (undefined *)0x7;
  _swift_deallocClassInstance(puVar11,0x20);
  lVar8 = local_98;
  Foundation::Calendar::dateComponents((Set<Component>)DVar21.unknown,unaff_x20,CVar12);
  _swift_bridgeObjectRelease();
  Foundation::DateComponents::_get_isLeapMonth(DVar21);
  uVar14 = (uint)DVar21.unknown;
  (**(code **)(local_78 + 8))(lVar8,puStack_70);
  if ((uVar14 & 0xff) == 2) {
                    /* WARNING: Does not return */
    pcVar19 = (code *)SoftwareBreakpoint(1,0x1004b6b68);
    (*pcVar19)();
  }
  (**(code **)(local_80 + 8))(puVar20,local_68);
LAB_1004b6b28:
  return uVar14 & 1;
}

