// rea decompile_all
// name: FUN_1004bc65c
// address: 0x1004bc65c
// body: available
// range: 0x1004bc65c-0x1004bcaff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004bc65c(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  Component CVar8;
  int iVar9;
  Calendar CVar10;
  undefined *puVar11;
  Date DVar12;
  undefined7 extraout_var;
  long lVar14;
  DateComponents DVar15;
  long lVar16;
  Set<Component> SVar17;
  long lVar18;
  long extraout_x8;
  undefined1 *puVar19;
  long extraout_x8_00;
  long lVar20;
  long lVar21;
  long extraout_x8_01;
  long lVar22;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar23;
  long extraout_x8_04;
  long lVar24;
  Date unaff_x20;
  Calendar CVar25;
  long lVar26;
  long lVar27;
  DateComponents from;
  long lVar28;
  code *pcVar29;
  long lVar30;
  code *pcVar31;
  undefined1 auStack_110 [12];
  int local_104;
  code *local_100;
  undefined *puStack_f8;
  long lVar13;
  
  CVar10 = Foundation::Calendar::typeMetadataAccessor();
  lVar27 = *(long *)(CVar10.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar27 + 0x40));
  puVar19 = auStack_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_10077a7f8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  lVar20 = (long)puVar19 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar12 = Foundation::Date::typeMetadataAccessor();
  lVar21 = *(long *)(DVar12.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar21 + 0x40));
  lVar22 = lVar20 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  CVar8 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar13 = CONCAT71(extraout_var,CVar8.value);
  lVar26 = *(long *)(lVar13 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar26 + 0x40));
  lVar24 = lVar22 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar14 = 0;
  FUN_1004cc158();
  pcVar29 = FUN_1004cc158;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar14 + -8) + 0x40));
  CVar25.unknown = (undefined *)(lVar24 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  DVar15 = Foundation::DateComponents::typeMetadataAccessor();
  lVar23 = *(long *)(DVar15.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar23 + 0x40));
  from.unknown = CVar25.unknown + -(extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  lVar16 = 0;
  FUN_1004c74cc();
  iVar6 = *(int *)(lVar16 + 0x14);
  SVar17.unknown = unaff_x20.unknown + iVar6;
  FUN_100009368(SVar17.unknown,CVar25.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar17,unaff_x20,(Calendar)pcVar29);
  _swift_bridgeObjectRelease(SVar17.unknown);
  pcVar29 = *(code **)(lVar27 + 8);
  (*pcVar29)(CVar25.unknown,CVar10.unknown);
  lVar14 = *(long *)(param_2 + 0x10);
  if (lVar14 != 0) {
    lVar30 = param_2 + ((ulong)*(byte *)(lVar26 + 0x50) + 0x20 &
                       ((ulong)*(byte *)(lVar26 + 0x50) ^ 0xffffffffffffffff));
    lVar28 = *(long *)(lVar26 + 0x48);
    pcVar31 = *(code **)(lVar26 + 0x10);
    iVar1 = *(int *)
             PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
    ;
    iVar2 = *(int *)
             PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
    ;
    iVar3 = *(int *)
             PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
    ;
    iVar4 = *(int *)
             PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
    ;
    iVar5 = *(int *)
             PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
    ;
    local_104 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
    ;
    local_100 = pcVar29;
    puStack_f8 = CVar10.unknown;
    _swift_bridgeObjectRetain();
    do {
      (*pcVar31)(lVar24,lVar30,lVar13);
      lVar18 = lVar24;
      (**(code **)(lVar26 + 0x58))(lVar24,lVar13);
      iVar9 = (int)lVar18;
      if (iVar9 == iVar1) {
        Foundation::DateComponents::_set_month((DateComponents *)from.unknown);
      }
      else if (iVar9 == iVar2) {
        Foundation::DateComponents::_set_day((DateComponents *)from.unknown);
      }
      else if (iVar9 == iVar3) {
        Foundation::DateComponents::_set_hour((DateComponents *)from.unknown);
      }
      else if (iVar9 == iVar4) {
        Foundation::DateComponents::_set_minute((DateComponents *)from.unknown);
      }
      else if (iVar9 == iVar5) {
        Foundation::DateComponents::_set_second((DateComponents *)from.unknown);
      }
      else if (iVar9 == local_104) {
        Foundation::DateComponents::_set_nanosecond((DateComponents *)from.unknown);
      }
      else {
        (**(code **)(lVar26 + 8))(lVar24,lVar13);
      }
      lVar30 = lVar30 + lVar28;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
    _swift_bridgeObjectRelease(param_2);
    pcVar29 = local_100;
    CVar10.unknown = puStack_f8;
  }
  FUN_100009368(unaff_x20.unknown + iVar6,CVar25.unknown,FUN_1004cc158);
  (**(code **)(lVar27 + 0x20))(puVar19,CVar25.unknown,CVar10.unknown);
  Foundation::Calendar::_date(from,CVar25);
  (*pcVar29)(puVar19,CVar10.unknown);
  (**(code **)(lVar23 + 8))(from.unknown,DVar15.unknown);
  lVar14 = lVar20;
  (**(code **)(lVar21 + 0x30))(lVar20,1,DVar12.unknown);
  bVar7 = (int)lVar14 != 1;
  if (bVar7) {
    pcVar29 = *(code **)(lVar21 + 0x20);
    (*pcVar29)(lVar22,lVar20,DVar12.unknown);
    (*pcVar29)(param_1,lVar22,DVar12.unknown);
    FUN_100009368(unaff_x20.unknown + iVar6,param_1 + *(int *)(lVar16 + 0x14),FUN_1004cc158);
    *(undefined8 *)(param_1 + *(int *)(lVar16 + 0x18)) = 0;
  }
  else {
    FUN_10024dacc(lVar20,&DAT_10077a7f8);
  }
  (**(code **)(*(long *)(lVar16 + -8) + 0x38))(param_1,!bVar7,1);
  return;
}

