// rea decompile_all
// name: FUN_1004c5c58
// address: 0x1004c5c58
// body: available
// range: 0x1004c5c58-0x1004c6187 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004c5c58(undefined *param_1,undefined *param_2,code *param_3,Calendar param_4)

{
  ulong uVar1;
  int iVar2;
  undefined1 *puVar3;
  DateComponents byAdding;
  bool bVar4;
  long lVar5;
  Calendar CVar6;
  NSComparisonResult NVar7;
  undefined *puVar8;
  Date DVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  char *pcVar12;
  Calendar CVar13;
  long extraout_x8;
  long lVar14;
  long extraout_x8_00;
  undefined *puVar15;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar16;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  Calendar CVar17;
  Date to;
  code *pcVar18;
  Calendar CVar19;
  long lVar20;
  String SVar21;
  String separator;
  undefined1 auStack_f0 [8];
  undefined1 *local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  undefined *puStack_c8;
  code *local_c0;
  code *local_b8;
  undefined *local_b0;
  undefined *local_a8;
  long local_a0;
  long local_98;
  DateComponents local_90;
  long local_88;
  code *local_80;
  undefined *puStack_78;
  Date local_70;
  undefined *local_68;
  
  puVar15 = &DAT_10077a7f8;
  local_80 = param_3;
  puStack_78 = param_4.unknown;
  local_70.unknown = param_2;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar15 + -8) + 0x40));
  local_e8 = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)(auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  local_88 = lVar14;
  puStack_c8 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_d0 = *(long *)(puStack_c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  puVar15 = (undefined *)(lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  lVar14 = 0;
  local_90.unknown = puVar15;
  FUN_1004c74cc();
  local_98 = *(long *)(lVar14 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  lVar16 = (long)puVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar16 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  to.unknown = (undefined *)(lVar16 - extraout_x12_01);
  lVar5 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar20 = (long)to.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  CVar6 = Foundation::Calendar::typeMetadataAccessor();
  lVar5 = *(long *)(CVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  CVar17.unknown = (undefined *)(lVar20 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  CVar19.unknown = CVar17.unknown + -extraout_x12_02;
  local_68 = param_1;
  FUN_100009368(param_1 + *(int *)(lVar14 + 0x14),lVar20,FUN_1004cc158);
  pcVar18 = *(code **)(lVar5 + 0x20);
  (*pcVar18)(CVar19.unknown,lVar20,CVar6.unknown);
  FUN_100009368(local_70.unknown + *(int *)(lVar14 + 0x14),lVar20,FUN_1004cc158);
  CVar13 = CVar6;
  local_b8 = pcVar18;
  local_a0 = lVar20;
  (*pcVar18)(CVar17.unknown,lVar20);
  bVar4 = Foundation::Calendar::___infix(CVar19,CVar17,CVar13);
  pcVar18 = *(code **)(lVar5 + 8);
  (*pcVar18)(CVar17.unknown,CVar6.unknown);
  local_c0 = pcVar18;
  local_b0 = CVar19.unknown;
  local_a8 = CVar6.unknown;
  (*pcVar18)(CVar19.unknown,CVar6.unknown);
  if (bVar4) {
    DVar9.unknown = to.unknown;
    local_e0 = lVar14;
    FUN_100009368(local_68,to.unknown,FUN_1004c74cc);
    puVar3 = local_e8;
    puVar15 = PTR___swiftEmptyArrayStorage_1007028e8;
    while( true ) {
      NVar7 = Foundation::Date::compare(local_70,DVar9);
      if ((undefined *)0x1 < NVar7.unknown + 1) break;
      FUN_100009368(to.unknown,lVar16,FUN_1004c74cc);
      puVar8 = puVar15;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar11 = puVar15;
      if (((ulong)puVar8 & 1) == 0) {
        puVar11 = (undefined *)0x0;
        FUN_1004b1e7c(0,*(long *)(puVar15 + 0x10) + 1,1);
        param_4.unknown = puVar15;
      }
      lVar5 = local_88;
      byAdding.unknown = local_90.unknown;
      lVar14 = local_e0;
      uVar1 = *(ulong *)(puVar11 + 0x10);
      puVar15 = puVar11;
      if (*(ulong *)(puVar11 + 0x18) >> 1 <= uVar1) {
        puVar15 = (undefined *)(ulong)(1 < *(ulong *)(puVar11 + 0x18));
        FUN_1004b1e7c(puVar15,uVar1 + 1,1);
        param_4.unknown = puVar11;
      }
      *(ulong *)(puVar15 + 0x10) = uVar1 + 1;
      local_68 = puVar15;
      FUN_1004b3e30(lVar16,puVar15 + *(long *)(local_98 + 0x48) * uVar1 +
                                     ((ulong)*(byte *)(local_98 + 0x50) + 0x20 &
                                     ((ulong)*(byte *)(local_98 + 0x50) ^ 0xffffffffffffffff)));
      (*local_80)(byAdding.unknown,to.unknown);
      lVar20 = local_a0;
      iVar2 = *(int *)(lVar14 + 0x14);
      FUN_100009368(to.unknown + iVar2,local_a0,FUN_1004cc158);
      puVar8 = local_a8;
      puVar15 = local_b0;
      (*local_b8)(local_b0,lVar20,local_a8);
      Foundation::Calendar::_date(byAdding,to,false,param_4);
      (*local_c0)(puVar15,puVar8);
      FUN_10023643c(lVar5,puVar3,&DAT_10077a7f8);
      DVar9 = Foundation::Date::typeMetadataAccessor();
      lVar20 = *(long *)(DVar9.unknown + -8);
      puVar10 = puVar3;
      (**(code **)(lVar20 + 0x30))(puVar3,1,DVar9.unknown);
      if ((int)puVar10 == 1) {
                    /* WARNING: Does not return */
        pcVar18 = (code *)SoftwareBreakpoint(1,0x1004c6188);
        (*pcVar18)();
      }
      FUN_10024dacc(lVar5,&DAT_10077a7f8);
      lVar5 = local_d8;
      FUN_100009368(to.unknown + iVar2,local_d8 + *(int *)(lVar14 + 0x14),FUN_1004cc158);
      *(undefined8 *)(lVar5 + *(int *)(lVar14 + 0x18)) = 0;
      (**(code **)(lVar20 + 0x20))(lVar5,puVar3,DVar9.unknown);
      (**(code **)(local_d0 + 8))(byAdding.unknown,puStack_c8);
      FUN_100014e90(to.unknown,FUN_1004c74cc);
      DVar9.unknown = to.unknown;
      FUN_1004b3e30(lVar5);
      puVar15 = local_68;
    }
    FUN_100014e90(to.unknown,FUN_1004c74cc);
  }
  else {
    pcVar12 = &DAT_10077a8a0;
    FUN_1001be828();
    _swift_allocObject();
    pcVar12[0x18] = '\x02';
    pcVar12[0x19] = '\0';
    pcVar12[0x1a] = '\0';
    pcVar12[0x1b] = '\0';
    pcVar12[0x1c] = '\0';
    pcVar12[0x1d] = '\0';
    pcVar12[0x1e] = '\0';
    pcVar12[0x1f] = '\0';
    pcVar12[0x10] = '\x01';
    pcVar12[0x11] = '\0';
    pcVar12[0x12] = '\0';
    pcVar12[0x13] = '\0';
    pcVar12[0x14] = '\0';
    pcVar12[0x15] = '\0';
    pcVar12[0x16] = '\0';
    pcVar12[0x17] = '\0';
    *(undefined **)(pcVar12 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar12[0x20] = 'T';
    pcVar12[0x21] = '\0';
    pcVar12[0x22] = '\0';
    pcVar12[0x23] = '\0';
    pcVar12[0x24] = '\0';
    pcVar12[0x25] = '\0';
    pcVar12[0x26] = '\0';
    pcVar12[0x27] = -0x30;
    pcVar12[0x28] = -0x70;
    pcVar12[0x29] = '<';
    pcVar12[0x2a] = '\\';
    pcVar12[0x2b] = '\0';
    pcVar12[0x2c] = '\x01';
    pcVar12[0x2d] = '\0';
    pcVar12[0x2e] = '\0';
    pcVar12[0x2f] = -0x80;
    SVar21.bridgeObject = (void *)0x20;
    SVar21.str = pcVar12;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_debugPrint(SVar21,separator);
    _swift_bridgeObjectRelease(pcVar12);
    puVar15 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  return puVar15;
}

