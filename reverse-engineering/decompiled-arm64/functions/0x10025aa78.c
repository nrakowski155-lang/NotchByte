// rea decompile_all
// name: FUN_10025aa78
// address: 0x10025aa78
// body: available
// range: 0x10025aa78-0x10025afcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10025aa78(long param_1,ulong param_2,ulong param_3)

{
  ulong *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  char cVar6;
  code *pcVar7;
  long lVar8;
  undefined8 ****ppppuVar9;
  ulong uVar10;
  char *pcVar11;
  undefined8 uVar12;
  ulong uVar13;
  _StringGuts _Var14;
  char *pcVar15;
  void *pvVar16;
  undefined *puVar17;
  long extraout_x8;
  long *plVar18;
  long extraout_x12;
  long unaff_x20;
  long lVar19;
  long lVar20;
  ulong uVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String separator;
  String SVar26;
  String SVar27;
  String separator_00;
  ulong local_190;
  ulong local_188;
  char local_180;
  long local_178 [3];
  ulong local_160;
  ulong uStack_158;
  undefined1 auStack_148 [24];
  undefined8 ***local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  char local_70;
  
  uVar12 = *(undefined8 *)(param_1 + 0x50);
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  lVar20 = param_1 + 0x38;
  local_190 = param_2;
  local_188 = param_3;
  FUN_10003655c(lVar20,uVar12);
  lVar2 = *(long *)(param_1 + 0x78);
  uVar4 = *(undefined8 *)(param_1 + 0x80);
  lVar8 = param_1 + 0x60;
  FUN_10003655c(lVar8,lVar2);
  FUN_10025fcc8(0);
  FUN_10009c0cc(param_1 + 0x10,&local_130);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar19 = (long)&local_190 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(extraout_x12 + 0x10))(lVar19,lVar8,lVar2);
  uVar5 = local_188;
  ppppuVar9 = &local_130;
  FUN_100260500(ppppuVar9,lVar20,lVar19,uVar12,lVar2,uVar3,uVar4);
  if (uVar5 == 0) {
    _swift_beginAccess(unaff_x20 + 0x78,auStack_148,0,0);
    FUN_10025b12c(unaff_x20 + 0x78,&local_130);
    FUN_10024dacc(&local_130,&DAT_100770aa0);
    if (local_70 != -1) {
      pcVar11 = &DAT_100770c40;
      FUN_1001be828();
      _swift_allocObject();
      pcVar11[0x18] = '\x02';
      pcVar11[0x19] = '\0';
      pcVar11[0x1a] = '\0';
      pcVar11[0x1b] = '\0';
      pcVar11[0x1c] = '\0';
      pcVar11[0x1d] = '\0';
      pcVar11[0x1e] = '\0';
      pcVar11[0x1f] = '\0';
      pcVar11[0x10] = '\x01';
      pcVar11[0x11] = '\0';
      pcVar11[0x12] = '\0';
      pcVar11[0x13] = '\0';
      pcVar11[0x14] = '\0';
      pcVar11[0x15] = '\0';
      pcVar11[0x16] = '\0';
      pcVar11[0x17] = '\0';
      *(undefined **)(pcVar11 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
      pcVar11[0x20] = '1';
      pcVar11[0x21] = '\0';
      pcVar11[0x22] = '\0';
      pcVar11[0x23] = '\0';
      pcVar11[0x24] = '\0';
      pcVar11[0x25] = '\0';
      pcVar11[0x26] = '\0';
      pcVar11[0x27] = -0x30;
      pcVar11[0x28] = ' ';
      pcVar11[0x29] = -0x60;
      pcVar11[0x2a] = 'Z';
      pcVar11[0x2b] = '\0';
      pcVar11[0x2c] = '\x01';
      pcVar11[0x2d] = '\0';
      pcVar11[0x2e] = '\0';
      pcVar11[0x2f] = -0x80;
      SVar22.bridgeObject = (void *)0x20;
      SVar22.str = pcVar11;
      separator.bridgeObject = (void *)0xa;
      separator.str = (char *)0xe100000000000000;
      Swift::_print(SVar22,separator);
      _swift_bridgeObjectRelease(pcVar11);
    }
    local_70 = '\0';
    local_130 = ppppuVar9;
    _swift_beginAccess(unaff_x20 + 0x78,&local_160,0x21,0);
    _swift_retain(ppppuVar9);
    FUN_10025b828(&local_130,unaff_x20 + 0x78,&DAT_100770aa0);
  }
  else {
    pvVar16 = (void *)0x0;
    _swift_beginAccess(unaff_x20 + 0x70,auStack_148,0);
    lVar20 = *(long *)(unaff_x20 + 0x70);
    if (*(long *)(lVar20 + 0x10) == 0) {
      lStack_88 = 0;
      local_90 = 0;
      lStack_78 = 0;
      local_80 = 0;
      lStack_a8 = 0;
      local_b0 = 0;
      lStack_98 = 0;
      local_a0 = 0;
      lStack_c8 = 0;
      local_d0 = 0;
      lStack_b8 = 0;
      local_c0 = 0;
      lStack_e8 = 0;
      local_f0 = 0;
      lStack_d8 = 0;
      local_e0 = 0;
      lStack_108 = 0;
      local_110 = 0;
      lStack_f8 = 0;
      local_100 = 0;
      lStack_128 = 0;
      local_130 = (undefined8 ***)0x0;
      lStack_118 = 0;
      local_120 = 0;
      local_70 = -1;
      _swift_bridgeObjectRetain(uVar5);
      uVar21 = local_190;
    }
    else {
      _swift_bridgeObjectRetain(uVar5);
      _swift_bridgeObjectRetain(lVar20);
      uVar21 = local_190;
      uVar10 = local_190;
      uVar13 = uVar5;
      FUN_10000ea44(local_190);
      if ((uVar13 & 1) == 0) {
        lStack_88 = 0;
        local_90 = 0;
        lStack_78 = 0;
        local_80 = 0;
        lStack_a8 = 0;
        local_b0 = 0;
        lStack_98 = 0;
        local_a0 = 0;
        lStack_c8 = 0;
        local_d0 = 0;
        lStack_b8 = 0;
        local_c0 = 0;
        lStack_e8 = 0;
        local_f0 = 0;
        lStack_d8 = 0;
        local_e0 = 0;
        lStack_108 = 0;
        local_110 = 0;
        lStack_f8 = 0;
        local_100 = 0;
        lStack_128 = 0;
        local_130 = (undefined8 ***)0x0;
        lStack_118 = 0;
        local_120 = 0;
        local_70 = -1;
      }
      else {
        FUN_100251d6c(*(long *)(lVar20 + 0x38) + uVar10 * 200,&local_130);
      }
      _swift_bridgeObjectRelease(lVar20);
    }
    cVar6 = local_70;
    FUN_10024dacc(&local_130,&DAT_100770aa0);
    if (cVar6 != -1) {
      pcVar11 = &DAT_100770c40;
      FUN_1001be828();
      _Var14.unknown = (undefined *)0x40;
      pcVar15 = (char *)0x7;
      _swift_allocObject();
      pcVar11[0x18] = '\x02';
      pcVar11[0x19] = '\0';
      pcVar11[0x1a] = '\0';
      pcVar11[0x1b] = '\0';
      pcVar11[0x1c] = '\0';
      pcVar11[0x1d] = '\0';
      pcVar11[0x1e] = '\0';
      pcVar11[0x1f] = '\0';
      pcVar11[0x10] = '\x01';
      pcVar11[0x11] = '\0';
      pcVar11[0x12] = '\0';
      pcVar11[0x13] = '\0';
      pcVar11[0x14] = '\0';
      pcVar11[0x15] = '\0';
      pcVar11[0x16] = '\0';
      pcVar11[0x17] = '\0';
      local_130 = (undefined8 ***)0x0;
      lStack_128 = -0x2000000000000000;
      Swift::_StringGuts::grow(0x41,_Var14);
      SVar23.bridgeObject = (void *)0x80000001005aa060;
      SVar23.str = (char *)0xd00000000000003d;
      SVar26.bridgeObject = pvVar16;
      SVar26.str = pcVar15;
      Swift::String::append(SVar23,SVar26);
      uStack_158 = uVar5;
      pcVar15 = "";
      puVar17 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
      local_160 = uVar21;
      Swift::__print_unlocked
                (&local_160,&local_130,&DAT_10071dde8,
                 PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                 PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                );
      SVar24.bridgeObject = (void *)0xe200000000000000;
      SVar24.str = (char *)0x2e27;
      SVar27.bridgeObject = puVar17;
      SVar27.str = pcVar15;
      Swift::String::append(SVar24,SVar27);
      *(undefined **)(pcVar11 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
      *(undefined8 ****)(pcVar11 + 0x20) = local_130;
      *(long *)(pcVar11 + 0x28) = lStack_128;
      SVar25.bridgeObject = (void *)0x20;
      SVar25.str = pcVar11;
      separator_00.bridgeObject = (void *)0xa;
      separator_00.str = (char *)0xe100000000000000;
      Swift::_print(SVar25,separator_00);
      _swift_bridgeObjectRelease(pcVar11);
    }
    local_180 = '\0';
    _swift_beginAccess(unaff_x20 + 0x70,&local_160,0x21,0);
    local_70 = local_180;
    local_130 = ppppuVar9;
    _swift_retain(ppppuVar9);
    uVar12 = *(undefined8 *)(unaff_x20 + 0x70);
    _swift_isUniquelyReferenced_nonNull_native(uVar12);
    local_178[0] = *(long *)(unaff_x20 + 0x70);
    uVar10 = uVar21;
    uVar13 = uVar5;
    FUN_100259308(uVar21,uVar5,uVar12,FUN_10000ea44,FUN_1002510a4,FUN_1002593f4,&DAT_10071dde8);
    lVar20 = local_178[0];
    if ((uVar13 & 1) == 0) {
      lVar8 = local_178[0] + (uVar10 >> 6) * 8;
      *(ulong *)(lVar8 + 0x40) = *(ulong *)(lVar8 + 0x40) | 1L << (uVar10 & 0x3f);
      puVar1 = (ulong *)(*(long *)(local_178[0] + 0x30) + uVar10 * 0x10);
      *puVar1 = uVar21;
      puVar1[1] = uVar5;
      plVar18 = (long *)(*(long *)(local_178[0] + 0x38) + uVar10 * 200);
      plVar18[1] = lStack_128;
      *plVar18 = (long)local_130;
      plVar18[7] = lStack_f8;
      plVar18[6] = local_100;
      plVar18[9] = lStack_e8;
      plVar18[8] = local_f0;
      plVar18[3] = lStack_118;
      plVar18[2] = local_120;
      plVar18[5] = lStack_108;
      plVar18[4] = local_110;
      plVar18[0xf] = lStack_b8;
      plVar18[0xe] = local_c0;
      plVar18[0x11] = lStack_a8;
      plVar18[0x10] = local_b0;
      plVar18[0xb] = lStack_d8;
      plVar18[10] = local_e0;
      plVar18[0xd] = lStack_c8;
      plVar18[0xc] = local_d0;
      *(char *)(plVar18 + 0x18) = local_70;
      plVar18[0x15] = lStack_88;
      plVar18[0x14] = local_90;
      plVar18[0x17] = lStack_78;
      plVar18[0x16] = local_80;
      plVar18[0x13] = lStack_98;
      plVar18[0x12] = local_a0;
      if (SCARRY8(*(long *)(local_178[0] + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10025afd0);
        (*pcVar7)();
      }
      *(long *)(local_178[0] + 0x10) = *(long *)(local_178[0] + 0x10) + 1;
      _swift_bridgeObjectRetain(uVar5);
    }
    else {
      FUN_10025b1a8(&local_130,*(long *)(local_178[0] + 0x38) + uVar10 * 200);
    }
    *(long *)(unaff_x20 + 0x70) = lVar20;
    _swift_bridgeObjectRelease(uVar5);
  }
  _swift_endAccess(&local_160);
  _swift_beginAccess(unaff_x20 + 0x78,&local_160,0,0);
  FUN_10025b12c(unaff_x20 + 0x78,&local_130);
  if (local_70 == -1) {
    FUN_10024dacc(&local_130,&DAT_100770aa0);
    local_70 = 0;
    local_130 = ppppuVar9;
    _swift_beginAccess(unaff_x20 + 0x78,local_178,0x21,0);
    FUN_10025b828(&local_130,unaff_x20 + 0x78,&DAT_100770aa0);
    _swift_endAccess(local_178);
  }
  else {
    _swift_release(ppppuVar9);
    FUN_10024dacc(&local_130,&DAT_100770aa0);
  }
  return;
}

