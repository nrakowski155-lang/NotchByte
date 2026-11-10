// rea decompile_all
// name: FUN_1004c531c
// address: 0x1004c531c
// body: available
// range: 0x1004c531c-0x1004c5ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004c531c(ulong param_1,undefined *param_2,undefined *param_3,undefined8 param_4)

{
  ulong uVar1;
  Component CVar2;
  long lVar3;
  Date DVar4;
  undefined7 extraout_var;
  Calendar CVar5;
  __int64 _Var6;
  Date DVar7;
  Date DVar8;
  NSComparisonResult NVar9;
  undefined *puVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  undefined *puVar11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long lVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  Date to;
  DateComponents byAdding;
  double dVar19;
  double dVar20;
  long lStack_1d0;
  undefined1 auStack_1c8 [8];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [8];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [8];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [8];
  undefined8 uStack_190;
  undefined1 auStack_188 [8];
  undefined8 uStack_180;
  undefined1 auStack_178 [8];
  undefined8 uStack_170;
  undefined1 auStack_168 [8];
  undefined8 uStack_160;
  undefined1 auStack_158 [8];
  undefined8 uStack_150;
  undefined1 auStack_148 [8];
  undefined8 uStack_140;
  undefined1 auStack_138 [8];
  undefined8 uStack_130;
  undefined1 auStack_128 [8];
  long alStack_120 [4];
  code *local_100;
  Date local_f8;
  code *local_f0;
  Date local_e8;
  undefined *local_e0;
  code *local_d8;
  undefined *puStack_d0;
  code *local_c8;
  long local_c0;
  Date local_b8;
  undefined *local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  undefined *local_88;
  long local_80;
  
  lVar3 = 0;
  local_e8.unknown = param_2;
  local_c8 = (code *)param_1;
  local_b8.unknown = param_3;
  local_90 = param_4;
  FUN_1004c74cc();
  local_100 = *(code **)(lVar3 + -8);
  local_c0 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_100 + 0x40));
  lVar15 = (long)alStack_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_80 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12;
  puVar11 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  lVar3 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_10077a880;
  local_a0 = lVar3;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  lVar3 = lVar3 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_a8 = lVar3;
  local_b0 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_f0 = *(code **)(local_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_f0 + 0x40));
  byAdding.unknown = (undefined *)(lVar3 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  puVar11 = &DAT_10077a7f8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  puVar11 = byAdding.unknown + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_e0 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_f8.unknown = puVar11 + -extraout_x12_00;
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar16 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  to.unknown = puVar11 + -extraout_x12_00 + -(extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = (long)to.unknown - extraout_x12_01;
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  puVar11 = (undefined *)CONCAT71(extraout_var,CVar2.value);
  lVar3 = *(long *)(puVar11 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  lVar14 = lVar17 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar5.unknown + -8) + 0x40));
  lVar12 = lVar14 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  alStack_120[2] = extraout_x12_02;
  local_88 = CVar5.unknown;
  (**(code **)(extraout_x12_02 + 0x10))(lVar12,local_90);
  CVar5.unknown = puVar11;
  (**(code **)(lVar3 + 0x68))
            (lVar14,*(undefined4 *)
                     PTR___enum_case_for_Foundation_Calendar_Component_weekday_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb0
            );
  local_98 = lVar12;
  _Var6 = Foundation::Calendar::component((Component)(__int8)lVar14,local_e8,CVar5);
  (**(code **)(lVar3 + 8))(lVar14,puVar11);
  lVar3 = ((ulong)local_c8 & 0xff) + 1;
  lVar14 = lVar3 - _Var6;
  if (SBORROW8(lVar3,_Var6)) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1,0x1004c5aac);
    (*pcVar13)();
  }
  if (SCARRY8(lVar14,7)) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1,0x1004c5ab0);
    (*pcVar13)();
  }
  local_c8 = *(code **)(alStack_120[2] + 0x38);
  (*local_c8)(local_a8,1,1,local_88);
  puStack_d0 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  local_d8 = *(code **)(*(long *)(puStack_d0 + -8) + 0x38);
  (*local_d8)(local_a0,1,1);
  *(undefined1 *)(lVar12 + -8) = 1;
  *(undefined8 *)(lVar12 + -0x10) = 0;
  *(undefined1 *)(lVar12 + -0x18) = 1;
  *(undefined8 *)(lVar12 + -0x20) = 0;
  *(undefined1 *)(lVar12 + -0x28) = 1;
  *(undefined8 *)(lVar12 + -0x30) = 0;
  *(undefined1 *)(lVar12 + -0x38) = 1;
  *(undefined8 *)(lVar12 + -0x40) = 0;
  *(undefined1 *)(lVar12 + -0x48) = 1;
  *(undefined8 *)(lVar12 + -0x50) = 0;
  *(undefined1 *)(lVar12 + -0x58) = 1;
  *(undefined8 *)(lVar12 + -0x60) = 0;
  *(undefined1 *)(lVar12 + -0x68) = 1;
  *(undefined8 *)(lVar12 + -0x70) = 0;
  *(undefined1 *)(lVar12 + -0x78) = 1;
  *(undefined8 *)(lVar12 + -0x80) = 0;
  *(undefined1 *)(lVar12 + -0x88) = 1;
  *(undefined8 *)(lVar12 + -0x90) = 0;
  *(undefined1 *)(lVar12 + -0x98) = 1;
  *(undefined8 *)(lVar12 + -0xa0) = 0;
  *(undefined1 *)(lVar12 + -0xa8) = 0;
  *(long *)(lVar12 + -0xb0) = (lVar14 + 7) % 7;
  CVar5.unknown = (undefined *)0x1;
  Foundation::DateComponents::_init();
  lVar3 = local_98;
  DVar8.unknown = local_f8.unknown;
  Foundation::Calendar::_date(byAdding,local_e8,false,CVar5);
  local_e8.unknown = *(undefined **)((long)local_f0 + 8);
  (*(code *)local_e8.unknown)(byAdding.unknown,local_b0);
  local_f0 = *(code **)(lVar16 + 0x30);
  CVar5.unknown = (undefined *)0x1;
  DVar7.unknown = DVar8.unknown;
  (*local_f0)(DVar8.unknown,1,DVar4.unknown);
  if ((int)DVar7.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1,0x1004c5ab8);
    (*pcVar13)();
  }
  Foundation::Calendar::startOfDay(DVar8,CVar5);
  pcVar13 = *(code **)(lVar16 + 8);
  (*pcVar13)(DVar8.unknown,DVar4.unknown);
  dVar19 = Foundation::Date::get_timeIntervalSince1970(DVar8);
  dVar20 = Foundation::Date::get_timeIntervalSince1970(DVar8);
  if (dVar20 <= dVar19) {
    (*pcVar13)(lVar17,DVar4.unknown);
    (**(code **)(alStack_120[2] + 8))(lVar3,local_88);
    puVar11 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    puVar11 = &DAT_10077a838;
    local_f8.unknown = pcVar13;
    FUN_1001be828();
    lVar14 = *(long *)((long)local_100 + 0x48);
    uVar18 = (ulong)*(byte *)((long)local_100 + 0x50) + 0x20 &
             ((ulong)*(byte *)((long)local_100 + 0x50) ^ 0xffffffffffffffff);
    _swift_allocObject();
    *(undefined8 *)(puVar11 + 0x18) = 2;
    *(undefined8 *)(puVar11 + 0x10) = 1;
    puVar10 = puVar11 + uVar18;
    local_100 = *(code **)(lVar16 + 0x10);
    alStack_120[1] = lVar17;
    alStack_120[3] = lVar16;
    (*local_100)(puVar10,lVar17,DVar4.unknown);
    lVar3 = local_c0;
    FUN_100009368(local_90,puVar10 + *(int *)(local_c0 + 0x14),FUN_1004cc158);
    *(undefined8 *)(puVar10 + *(int *)(lVar3 + 0x18)) = 0;
    while( true ) {
      (*local_c8)(local_a8,1,1,local_88);
      (*local_d8)(local_a0,1,1,puStack_d0);
      *(undefined1 *)(lVar12 + -8) = 1;
      *(undefined8 *)(lVar12 + -0x10) = 0;
      *(undefined1 *)(lVar12 + -0x18) = 1;
      *(undefined8 *)(lVar12 + -0x20) = 0;
      *(undefined1 *)(lVar12 + -0x28) = 1;
      *(undefined8 *)(lVar12 + -0x30) = 0;
      *(undefined1 *)(lVar12 + -0x38) = 1;
      *(undefined8 *)(lVar12 + -0x40) = 0;
      *(undefined1 *)(lVar12 + -0x48) = 1;
      *(undefined8 *)(lVar12 + -0x50) = 0;
      *(undefined1 *)(lVar12 + -0x58) = 1;
      *(undefined8 *)(lVar12 + -0x60) = 0;
      *(undefined1 *)(lVar12 + -0x68) = 1;
      *(undefined8 *)(lVar12 + -0x70) = 0;
      *(undefined1 *)(lVar12 + -0x78) = 1;
      *(undefined8 *)(lVar12 + -0x80) = 0;
      *(undefined1 *)(lVar12 + -0x88) = 1;
      *(undefined8 *)(lVar12 + -0x90) = 0;
      *(undefined1 *)(lVar12 + -0x98) = 1;
      *(undefined8 *)(lVar12 + -0xa0) = 0;
      *(undefined1 *)(lVar12 + -0xa8) = 0;
      *(undefined8 *)(lVar12 + -0xb0) = 7;
      CVar5.unknown = (undefined *)0x1;
      Foundation::DateComponents::_init();
      if (*(long *)(puVar11 + 0x10) == 0) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x1004c5aa8);
        (*pcVar13)();
      }
      (*local_100)(to.unknown,puVar11 + (*(long *)(puVar11 + 0x10) + -1) * lVar14 + uVar18,
                   DVar4.unknown);
      DVar8.unknown = local_e0;
      Foundation::Calendar::_date(byAdding,to,false,CVar5);
      (*(code *)local_f8.unknown)(to.unknown,DVar4.unknown);
      (*(code *)local_e8.unknown)(byAdding.unknown,local_b0);
      puVar10 = DVar8.unknown;
      (*local_f0)(DVar8.unknown,1,DVar4.unknown);
      lVar3 = local_c0;
      if ((int)puVar10 == 1) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x1004c5ab4);
        (*pcVar13)();
      }
      FUN_100009368(local_90,lVar15 + *(int *)(local_c0 + 0x14),FUN_1004cc158);
      *(undefined8 *)(lVar15 + *(int *)(lVar3 + 0x18)) = 0;
      (**(code **)(alStack_120[3] + 0x20))(lVar15,DVar8.unknown,DVar4.unknown);
      NVar9 = Foundation::Date::compare(local_b8,DVar8);
      if (NVar9.unknown != (undefined *)0xffffffffffffffff) break;
      FUN_100009368(lVar15,local_80,FUN_1004c74cc);
      uVar1 = *(ulong *)(puVar11 + 0x10);
      puVar10 = puVar11;
      if (*(ulong *)(puVar11 + 0x18) >> 1 <= uVar1) {
        puVar10 = (undefined *)(ulong)(1 < *(ulong *)(puVar11 + 0x18));
        FUN_1004b1e7c(puVar10,uVar1 + 1,1,puVar11);
      }
      *(ulong *)(puVar10 + 0x10) = uVar1 + 1;
      FUN_1004b3e30(local_80,puVar10 + uVar1 * lVar14 + uVar18);
      FUN_100014e90(lVar15,FUN_1004c74cc);
      puVar11 = puVar10;
    }
    FUN_100014e90(lVar15,FUN_1004c74cc);
    (*(code *)local_f8.unknown)(alStack_120[1],DVar4.unknown);
    (**(code **)(alStack_120[2] + 8))(local_98,local_88);
  }
  return puVar11;
}

