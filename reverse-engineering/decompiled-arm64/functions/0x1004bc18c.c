// rea decompile_all
// name: FUN_1004bc18c
// address: 0x1004bc18c
// body: available
// range: 0x1004bc18c-0x1004bc65b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004bc18c(long param_1,undefined *param_2,ulong param_3,undefined *param_4,uint param_5,
                  undefined *param_6,uint param_7,long param_8,undefined8 param_9,
                  MatchingPolicy param_10)

{
  undefined1 *puVar1;
  undefined *puVar2;
  long lVar3;
  Calendar CVar4;
  undefined *puVar5;
  Set<Component> SVar6;
  DateComponents DVar7;
  Date DVar8;
  Calendar CVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined4 uVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar13;
  Date unaff_x20;
  long lVar14;
  DateComponents DVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  double dVar20;
  undefined1 auStack_e0 [4];
  uint local_dc;
  long local_d8;
  undefined *local_d0;
  uint local_c4;
  undefined1 *local_c0;
  long local_b8;
  undefined *puStack_b0;
  long local_a8;
  undefined *local_a0;
  uint local_94;
  undefined *local_90;
  long local_88;
  undefined *local_80;
  long local_78;
  undefined *puStack_70;
  long local_68;
  
  uVar12 = (undefined4)((ulong)param_9 >> 0x20);
  uVar11 = (uint)param_9;
  local_d8 = param_8;
  local_c4 = uVar11;
  local_a0 = param_6;
  local_94 = param_5;
  local_90 = param_4;
  local_88 = param_1;
  local_80 = param_2;
  puStack_70 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_78 = *(long *)(puStack_70 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  local_c0 = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)(auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar14 - extraout_x12_00;
  lVar3 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  DVar15.unknown = (undefined *)(lVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  CVar4 = Foundation::Calendar::typeMetadataAccessor();
  lVar16 = *(long *)(CVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar19 = (long)DVar15.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077a7f8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar18 = lVar19 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puStack_b0 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_b8 = *(long *)(puStack_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  local_d0 = (undefined *)(lVar18 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  lVar3 = 0;
  FUN_1004c74cc();
  local_68 = (long)*(int *)(lVar3 + 0x14);
  local_a8 = lVar3;
  FUN_100009368(unaff_x20.unknown + local_68,DVar15.unknown,FUN_1004cc158);
  (**(code **)(lVar16 + 0x20))(lVar19,DVar15.unknown,CVar4.unknown);
  if ((param_3 & 1) != 0) {
    pcVar13 = FUN_1004cc158;
    SVar6.unknown = unaff_x20.unknown + local_68;
    local_dc = param_7;
    FUN_100009368(SVar6.unknown,DVar15.unknown);
    FUN_1004e83d0();
    Foundation::Calendar::dateComponents(SVar6,unaff_x20,(Calendar)pcVar13);
    _swift_bridgeObjectRelease(SVar6.unknown);
    DVar7.unknown = DVar15.unknown;
    CVar9 = CVar4;
    (**(code **)(lVar16 + 8))();
    Foundation::DateComponents::_get_hour(DVar7);
    local_80 = DVar7.unknown;
    (**(code **)(local_78 + 8))(lVar17,puStack_70);
    param_7 = local_dc;
    if (((ulong)CVar9.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x1004bc654);
      (*pcVar13)();
    }
  }
  DVar7.unknown = local_90;
  if ((local_94 & 1) != 0) {
    pcVar13 = FUN_1004cc158;
    SVar6.unknown = unaff_x20.unknown + local_68;
    FUN_100009368(SVar6.unknown,DVar15.unknown);
    FUN_1004e83d0();
    Foundation::Calendar::dateComponents(SVar6,unaff_x20,(Calendar)pcVar13);
    _swift_bridgeObjectRelease(SVar6.unknown);
    DVar7.unknown = DVar15.unknown;
    CVar9 = CVar4;
    (**(code **)(lVar16 + 8))();
    Foundation::DateComponents::_get_minute(DVar7);
    (**(code **)(local_78 + 8))(lVar14,puStack_70);
    if (((ulong)CVar9.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x1004bc658);
      (*pcVar13)();
    }
  }
  puVar5 = local_a0;
  if ((param_7 & 1) != 0) {
    pcVar13 = FUN_1004cc158;
    SVar6.unknown = unaff_x20.unknown + local_68;
    FUN_100009368(SVar6.unknown,DVar15.unknown);
    FUN_1004e83d0();
    puVar1 = local_c0;
    Foundation::Calendar::dateComponents(SVar6,unaff_x20,(Calendar)pcVar13);
    _swift_bridgeObjectRelease(SVar6.unknown);
    CVar9 = CVar4;
    (**(code **)(lVar16 + 8))();
    Foundation::DateComponents::_get_second(DVar15);
    (**(code **)(local_78 + 8))(puVar1,puStack_70);
    puVar5 = DVar15.unknown;
    if (((ulong)CVar9.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x1004bc65c);
      (*pcVar13)();
    }
  }
  lVar3 = 0;
  FUN_1004ec078();
  CVar9.unknown._4_4_ = uVar12;
  CVar9.unknown._0_4_ = uVar11;
  Foundation::Calendar::_date
            ((__int64)local_80,(__int64)DVar7.unknown,(__int64)puVar5,unaff_x20,param_10,
             (RepeatedTimePolicy)(param_10.value + (char)*(undefined4 *)(lVar3 + 0x14)),
             (SearchDirection)(param_10.value + (char)*(undefined4 *)(lVar3 + 0x18)),CVar9);
  (**(code **)(lVar16 + 8))(lVar19,CVar4.unknown);
  puVar2 = puStack_b0;
  lVar3 = local_b8;
  lVar14 = lVar18;
  (**(code **)(local_b8 + 0x30))(lVar18,1,puStack_b0);
  puVar5 = local_d0;
  if ((int)lVar14 == 1) {
    FUN_10024dacc(lVar18,&DAT_10077a7f8);
    uVar10 = 1;
    lVar14 = local_a8;
  }
  else {
    pcVar13 = *(code **)(lVar3 + 0x20);
    DVar8.unknown = local_d0;
    (*pcVar13)(local_d0,lVar18,puVar2);
    lVar16 = local_88;
    lVar14 = local_a8;
    if ((local_c4 & 1) == 0) {
      dVar20 = Foundation::Date::get_timeIntervalSince1970(DVar8);
      lVar16 = local_88;
      Foundation::Date::init((double)local_d8 / 1000.0 + (double)(long)dVar20);
      (**(code **)(lVar3 + 8))(puVar5,puVar2);
      FUN_100009368(unaff_x20.unknown + local_68,lVar16 + *(int *)(lVar14 + 0x14),FUN_1004cc158);
      uVar10 = 0;
      *(undefined8 *)(lVar16 + *(int *)(lVar14 + 0x18)) = 0;
    }
    else {
      (*pcVar13)(local_88,puVar5,puVar2);
      FUN_100009368(unaff_x20.unknown + local_68,lVar16 + *(int *)(lVar14 + 0x14),FUN_1004cc158);
      uVar10 = 0;
      *(undefined8 *)(lVar16 + *(int *)(lVar14 + 0x18)) = 0;
    }
  }
  (**(code **)(*(long *)(lVar14 + -8) + 0x38))(local_88,uVar10,1,lVar14);
  return;
}

