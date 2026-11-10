// rea decompile_all
// name: FUN_1004ae6f0
// address: 0x1004ae6f0
// body: available
// range: 0x1004ae6f0-0x1004aeb63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004ae6f0(undefined8 param_1,undefined8 param_2,code *param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  Date DVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  Calendar CVar9;
  long extraout_x8;
  long extraout_x8_00;
  long lVar10;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  DateComponents byAdding;
  Date to;
  long lVar11;
  code *pcVar12;
  long lVar13;
  code *pcVar14;
  long local_100;
  long local_f8;
  undefined *local_f0;
  long local_e8;
  long local_e0;
  undefined *puStack_d8;
  undefined8 local_d0;
  long local_c8;
  long local_c0;
  undefined *local_b8;
  long local_b0;
  long local_a8;
  code *local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined *local_88;
  
  lVar4 = 0;
  local_a0 = param_3;
  uStack_98 = param_4;
  FUN_1004cc158();
  local_a8 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar10 = (long)&local_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_b0 = lVar10;
  local_b8 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_c0 = *(long *)(local_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  lVar10 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10077a7f8;
  local_c8 = lVar10;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar10 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puStack_d8 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_e0 = *(long *)(puStack_d8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  byAdding.unknown = (undefined *)(lVar10 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  DVar5 = Foundation::Date::typeMetadataAccessor();
  puVar6 = PTR_typeMetadataAccessor_1006fd878;
  lVar11 = *(long *)(DVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  to.unknown = byAdding.unknown + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_e8 = (long)to.unknown - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = ((long)to.unknown - extraout_x12) - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = lVar13 - extraout_x12_01;
  local_90 = *(code **)(lVar11 + 0x10);
  (*local_90)(lVar4,param_1,DVar5.unknown);
  puVar8 = &DAT_10077a808;
  FUN_100002a04(&DAT_10077a808,puVar6,PTR_Foundation__Foundation__Date_>Swift__Comparable_1006fd898)
  ;
  local_f0 = puVar8;
  local_d0 = param_2;
  bVar3 = Swift::Comparable::<_infix(param_2,lVar4,DVar5.unknown);
  if (bVar3) {
    pcVar14 = *(code **)(lVar11 + 8);
    local_88 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    local_88 = PTR___swiftEmptyArrayStorage_1007028e8;
    local_100 = lVar4;
    local_f8 = lVar13;
    do {
      lVar13 = local_f8;
      (*local_90)(local_f8,lVar4,DVar5.unknown);
      puVar8 = local_88;
      puVar6 = local_88;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar7 = puVar8;
      if (((ulong)puVar6 & 1) == 0) {
        puVar7 = (undefined *)0x0;
        FUN_1004b1d08(0,*(long *)(puVar8 + 0x10) + 1,1,puVar8);
      }
      uVar1 = *(ulong *)(puVar7 + 0x10);
      puVar8 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar1) {
        puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
        FUN_1004b1d08(puVar8,uVar1 + 1,1,puVar7);
      }
      *(ulong *)(puVar8 + 0x10) = uVar1 + 1;
      pcVar12 = *(code **)(lVar11 + 0x20);
      local_88 = puVar8;
      (*pcVar12)(puVar8 + *(long *)(lVar11 + 0x48) * uVar1 +
                          ((ulong)*(byte *)(lVar11 + 0x50) + 0x20 &
                          ((ulong)*(byte *)(lVar11 + 0x50) ^ 0xffffffffffffffff)),lVar13,
                 DVar5.unknown);
      (*local_a0)(byAdding.unknown,lVar4);
      (*local_90)(to.unknown,lVar4,DVar5.unknown);
      if (DAT_10077a4f8 != -1) {
        _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
      }
      lVar4 = local_a8;
      FUN_100009074(local_a8,&DAT_1007844a8);
      CVar9.unknown = (undefined *)0x0;
      _swift_beginAccess();
      lVar2 = local_b0;
      FUN_100009368(lVar4,local_b0,FUN_1004cc158);
      puVar8 = local_b8;
      lVar13 = local_c0;
      lVar4 = local_c8;
      (**(code **)(local_c0 + 0x20))(local_c8,lVar2,local_b8);
      Foundation::Calendar::_date(byAdding,to,false,CVar9);
      (**(code **)(lVar13 + 8))(lVar4,puVar8);
      pcVar14 = *(code **)(lVar11 + 8);
      (*pcVar14)(to.unknown,DVar5.unknown);
      lVar4 = lVar10;
      (**(code **)(lVar11 + 0x30))(lVar10,1,DVar5.unknown);
      lVar13 = local_e8;
      if ((int)lVar4 == 1) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x1004aeb64);
        (*pcVar12)();
      }
      (*pcVar12)(local_e8,lVar10,DVar5.unknown);
      (**(code **)(local_e0 + 8))(byAdding.unknown,puStack_d8);
      lVar4 = local_100;
      (*pcVar14)(local_100,DVar5.unknown);
      (*pcVar12)(lVar4,lVar13,DVar5.unknown);
      bVar3 = Swift::Comparable::<_infix(local_d0,lVar4,DVar5.unknown,local_f0);
    } while (!bVar3);
  }
  (*pcVar14)(lVar4,DVar5.unknown);
  return local_88;
}

