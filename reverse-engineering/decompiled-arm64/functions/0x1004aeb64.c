// rea decompile_all
// name: FUN_1004aeb64
// address: 0x1004aeb64
// body: available
// range: 0x1004aeb64-0x1004aefdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004aeb64(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined1 *puVar3;
  DateComponents DVar4;
  bool bVar5;
  long lVar6;
  DateComponents DVar7;
  Date DVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  Calendar CVar12;
  long extraout_x8;
  long extraout_x8_00;
  long lVar13;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  DateComponents DVar14;
  long lVar15;
  Date DVar16;
  code *pcVar17;
  code *pcVar18;
  undefined1 auStack_110 [8];
  undefined *local_108;
  Date local_100;
  long local_f8;
  DateComponents local_f0;
  undefined *local_e8;
  long local_e0;
  undefined8 local_d8;
  long local_d0;
  long local_c8;
  undefined *local_c0;
  undefined1 *local_b8;
  long local_b0;
  undefined8 local_a8;
  long local_a0;
  long local_98;
  code *local_90;
  long local_88;
  
  lVar6 = 0;
  local_a8 = param_3;
  FUN_1004cc158();
  local_b0 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  local_b8 = auStack_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_c0 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_c8 = *(long *)(local_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  lVar13 = (long)(auStack_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_10077a7f8;
  local_d0 = lVar13;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  lVar13 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  DVar7 = Foundation::DateComponents::typeMetadataAccessor();
  local_98 = *(long *)(DVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  DVar14.unknown = (undefined *)(lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  DVar8 = Foundation::Date::typeMetadataAccessor();
  puVar9 = PTR_typeMetadataAccessor_1006fd878;
  lVar15 = *(long *)(DVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  DVar16.unknown = DVar14.unknown + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)DVar16.unknown - extraout_x12;
  local_e0 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar6 - extraout_x12_00;
  local_88 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar6 - extraout_x12_01;
  local_90 = *(code **)(lVar15 + 0x10);
  (*local_90)(lVar6,param_1,DVar8.unknown);
  puVar11 = &DAT_10077a808;
  FUN_100002a04(&DAT_10077a808,puVar9,PTR_Foundation__Foundation__Date_>Swift__Comparable_1006fd898)
  ;
  local_e8 = puVar11;
  local_d8 = param_2;
  local_a0 = lVar6;
  bVar5 = Swift::Comparable::<_infix(param_2,lVar6,DVar8.unknown);
  lVar6 = local_a0;
  puVar11 = PTR___swiftEmptyArrayStorage_1007028e8;
  DVar4 = DVar7;
  if (bVar5) {
    pcVar18 = *(code **)(lVar15 + 8);
  }
  else {
    do {
      local_f0.unknown = DVar14.unknown;
      local_f8 = lVar15;
      local_100.unknown = DVar16.unknown;
      local_108 = DVar4.unknown;
      (*local_90)(local_88,lVar6,DVar8.unknown);
      puVar9 = puVar11;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar10 = puVar11;
      if (((ulong)puVar9 & 1) == 0) {
        puVar10 = (undefined *)0x0;
        FUN_1004b1d08(0,*(long *)(puVar11 + 0x10) + 1,1,puVar11);
      }
      DVar4.unknown = local_f0.unknown;
      DVar16.unknown = local_100.unknown;
      uVar1 = *(ulong *)(puVar10 + 0x10);
      puVar11 = puVar10;
      if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar1) {
        puVar11 = (undefined *)(ulong)(1 < *(ulong *)(puVar10 + 0x18));
        FUN_1004b1d08(puVar11,uVar1 + 1,1,puVar10);
      }
      lVar15 = local_f8;
      *(ulong *)(puVar11 + 0x10) = uVar1 + 1;
      pcVar17 = *(code **)(local_f8 + 0x20);
      (*pcVar17)(puVar11 + *(long *)(local_f8 + 0x48) * uVar1 +
                           ((ulong)*(byte *)(local_f8 + 0x50) + 0x20 &
                           ((ulong)*(byte *)(local_f8 + 0x50) ^ 0xffffffffffffffff)),local_88,
                 DVar8.unknown);
      (**(code **)(local_98 + 0x10))(DVar4.unknown,local_a8,DVar7.unknown);
      (*local_90)(DVar16.unknown,lVar6,DVar8.unknown);
      if (DAT_10077a4f8 != -1) {
        _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
      }
      lVar6 = local_b0;
      FUN_100009074(local_b0,&DAT_1007844a8);
      CVar12.unknown = (undefined *)0x0;
      _swift_beginAccess();
      puVar3 = local_b8;
      FUN_100009368(lVar6,local_b8,FUN_1004cc158);
      puVar9 = local_c0;
      lVar2 = local_c8;
      lVar6 = local_d0;
      (**(code **)(local_c8 + 0x20))(local_d0,puVar3,local_c0);
      Foundation::Calendar::_date(DVar4,DVar16,false,CVar12);
      (**(code **)(lVar2 + 8))(lVar6,puVar9);
      pcVar18 = *(code **)(lVar15 + 8);
      (*pcVar18)(DVar16.unknown,DVar8.unknown);
      lVar6 = lVar13;
      (**(code **)(lVar15 + 0x30))(lVar13,1,DVar8.unknown);
      lVar15 = local_e0;
      if ((int)lVar6 == 1) {
                    /* WARNING: Does not return */
        pcVar17 = (code *)SoftwareBreakpoint(1,0x1004aefdc);
        (*pcVar17)();
      }
      (*pcVar17)(local_e0,lVar13,DVar8.unknown);
      DVar7.unknown = local_108;
      (**(code **)(local_98 + 8))(DVar4.unknown,local_108);
      lVar6 = local_a0;
      (*pcVar18)(local_a0,DVar8.unknown);
      (*pcVar17)(lVar6,lVar15,DVar8.unknown);
      bVar5 = Swift::Comparable::<_infix(local_d8,lVar6,DVar8.unknown,local_e8);
      DVar4.unknown = local_108;
      DVar16.unknown = local_100.unknown;
      lVar15 = local_f8;
      DVar14.unknown = local_f0.unknown;
    } while (!bVar5);
  }
  (*pcVar18)(lVar6,DVar8.unknown);
  return puVar11;
}

