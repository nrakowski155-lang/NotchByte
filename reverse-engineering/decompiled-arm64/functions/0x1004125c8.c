// rea decompile_all
// name: FUN_1004125c8
// address: 0x1004125c8
// body: available
// range: 0x1004125c8-0x1004129a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_1004125c8(long *param_1,long *param_2,char *param_3,void *param_4)

{
  long *plVar1;
  byte bVar2;
  code *pcVar3;
  char *pcVar4;
  long *unaff_x20;
  char *pcVar5;
  undefined *puVar6;
  undefined1 uVar7;
  char *pcVar8;
  long lVar9;
  undefined *puVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  StaticString local_100;
  __uint64 _Stack_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  undefined1 local_c0;
  undefined *local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined1 local_70;
  byte local_6f;
  
  puVar6 = (undefined *)*unaff_x20;
  bVar2 = *(byte *)((long)unaff_x20 + 0x41);
  if (param_2 == (long *)0x0) {
LAB_1004126ac:
    pcVar5 = (char *)0x0;
    goto LAB_100412840;
  }
  pcVar5 = param_3;
  if (param_3 == (char *)0x0) goto LAB_100412840;
  if ((long)param_3 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10041289c);
    (*pcVar3)();
  }
  pcVar4 = param_3;
  local_b0 = puVar6;
  local_6f = bVar2;
  if ((bVar2 & 1) == 0) {
    lStack_a0 = unaff_x20[2];
    local_a8 = unaff_x20[1];
    lStack_90 = unaff_x20[4];
    local_98 = unaff_x20[3];
    local_88 = unaff_x20[5];
    uStack_80 = (undefined1)unaff_x20[6];
    uStack_77 = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x39);
    local_70 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x39) >> 0x38);
    uStack_7f = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x31);
    uStack_78 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x31) >> 0x38);
LAB_1004126dc:
    uVar7 = local_70;
    lVar17 = local_88;
    lVar16 = lStack_90;
    lVar15 = local_98;
    lVar14 = lStack_a0;
    lVar13 = local_a8;
    lVar9 = CONCAT71(uStack_7f,uStack_80);
    lVar12 = CONCAT71(uStack_77,uStack_78);
    FUN_10033c8e8(&local_b0,FUN_10033b85c);
    puVar10 = puVar6;
  }
  else {
    if (*(long *)(puVar6 + 0x10) == 0) goto LAB_1004126ac;
    lStack_a0 = unaff_x20[2];
    local_a8 = unaff_x20[1];
    lStack_90 = unaff_x20[4];
    local_98 = unaff_x20[3];
    local_88 = unaff_x20[5];
    uStack_80 = (undefined1)unaff_x20[6];
    uStack_77 = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x39);
    local_70 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x39) >> 0x38);
    uStack_7f = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x31);
    uStack_78 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x31) >> 0x38);
    if ((bVar2 & 1) == 0) goto LAB_1004126dc;
    if (*(long *)(puVar6 + 0x10) == 0) {
LAB_100412894:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100412898);
      local_b0 = puVar6;
      local_6f = bVar2;
      (*pcVar3)();
    }
    lVar17 = *(long *)(puVar6 + 0x48);
    lVar16 = *(long *)(puVar6 + 0x40);
    lVar12 = *(long *)(puVar6 + 0x58);
    lVar9 = *(long *)(puVar6 + 0x50);
    lVar15 = *(long *)(puVar6 + 0x38);
    lVar14 = *(long *)(puVar6 + 0x30);
    lVar13 = *(long *)(puVar6 + 0x28);
    puVar10 = *(undefined **)(puVar6 + 0x20);
    uVar7 = puVar6[0x60];
    local_100.unknown = puVar10;
    _Stack_f8 = lVar13;
    local_f0 = lVar14;
    lStack_e8 = lVar15;
    local_e0 = lVar16;
    lStack_d8 = lVar17;
    local_d0 = lVar9;
    lStack_c8 = lVar12;
    local_c0 = uVar7;
    FUN_1003637b8(&local_100);
    if (*(long *)(puVar6 + 0x10) == 0) {
LAB_100412890:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100412894);
      (*pcVar3)();
    }
  }
  *param_2 = (long)puVar10;
  param_2[1] = lVar13;
  param_2[3] = lVar15;
  param_2[2] = lVar14;
  param_2[5] = lVar17;
  param_2[4] = lVar16;
  param_2[6] = lVar9;
  param_2[7] = lVar12;
  *(undefined1 *)(param_2 + 8) = uVar7;
  if (param_3 != (char *)0x1) {
    if ((bVar2 & 1) == 0) {
      pcVar8 = (char *)0x1;
    }
    else {
      lVar9 = 0;
      pcVar8 = (char *)0x1;
      do {
        pcVar5 = pcVar8;
        if (pcVar8 == *(char **)(puVar6 + 0x10)) goto LAB_100412840;
        lStack_a0 = unaff_x20[2];
        local_a8 = unaff_x20[1];
        lStack_90 = unaff_x20[4];
        local_98 = unaff_x20[3];
        local_88 = unaff_x20[5];
        uStack_80 = (undefined1)unaff_x20[6];
        uStack_77 = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x39);
        local_70 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x39) >> 0x38);
        uStack_7f = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x31);
        uStack_78 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x31) >> 0x38);
        if (*(char **)(puVar6 + 0x10) <= pcVar8) goto LAB_100412894;
        plVar1 = (long *)(puVar6 + lVar9 + 0x68);
        lVar12 = plVar1[8];
        lVar14 = plVar1[3];
        lVar13 = plVar1[2];
        lVar16 = plVar1[5];
        lVar15 = plVar1[4];
        lVar18 = plVar1[7];
        lVar17 = plVar1[6];
        lVar19 = plVar1[1];
        puVar10 = (undefined *)*plVar1;
        local_100.unknown = puVar10;
        _Stack_f8 = lVar19;
        local_f0 = lVar13;
        lStack_e8 = lVar14;
        local_e0 = lVar15;
        lStack_d8 = lVar16;
        local_d0 = lVar17;
        lStack_c8 = lVar18;
        local_c0 = (char)lVar12;
        local_b0 = puVar6;
        local_6f = bVar2;
        FUN_1003637b8(&local_100);
        if (*(char **)(puVar6 + 0x10) <= pcVar8) goto LAB_100412890;
        *(long *)((long)param_2 + lVar9 + 0x50) = lVar19;
        *(undefined **)((long)param_2 + lVar9 + 0x48) = puVar10;
        *(long *)((long)param_2 + lVar9 + 0x70) = lVar16;
        *(long *)((long)param_2 + lVar9 + 0x68) = lVar15;
        *(long *)((long)param_2 + lVar9 + 0x60) = lVar14;
        *(long *)((long)param_2 + lVar9 + 0x58) = lVar13;
        *(long *)((long)param_2 + lVar9 + 0x78) = lVar17;
        *(long *)((long)param_2 + lVar9 + 0x80) = lVar18;
        *(char *)((long)param_2 + lVar9 + 0x88) = (char)lVar12;
        pcVar5 = param_3;
        if (pcVar8 + (2 - (long)param_3) == (char *)0x1) goto LAB_100412840;
        pcVar8 = pcVar8 + 1;
        lVar9 = lVar9 + 0x48;
      } while ((bVar2 & 1) != 0);
    }
    if (pcVar8 != (char *)0x1) {
      lStack_a0 = unaff_x20[2];
      local_a8 = unaff_x20[1];
      lStack_90 = unaff_x20[4];
      local_98 = unaff_x20[3];
      local_88 = unaff_x20[5];
      uStack_80 = (undefined1)unaff_x20[6];
      uStack_77 = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x39);
      local_70 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x39) >> 0x38);
      uStack_7f = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x31);
      uStack_78 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x31) >> 0x38);
      local_100.unknown = (undefined *)0x0;
      _Stack_f8 = 0xe000000000000000;
      pcVar3 = FUN_10033b85c;
      local_b0 = puVar6;
      local_6f = bVar2;
      FUN_10033c8e8(&local_b0,FUN_10033b85c);
      FUN_10033c8e8(&local_b0);
      Swift::_StringGuts::grow(0x16,(_StringGuts)pcVar3);
      _swift_bridgeObjectRelease(_Stack_f8);
      local_100.unknown = (undefined *)0x207865646e69;
      _Stack_f8 = 0xe600000000000000;
      SVar20 = Swift::CustomStringConvertible::get_description();
      SVar22.bridgeObject = param_4;
      SVar22.str = pcVar4;
      Swift::String::append(SVar20,SVar22);
      _swift_bridgeObjectRelease(SVar20.bridgeObject);
      SVar20.bridgeObject = (void *)0xee0073646e756f62;
      SVar20.str = (char *)0x20666f2074756f20;
      SVar23.bridgeObject = param_4;
      SVar23.str = pcVar4;
      Swift::String::append(SVar20,SVar23);
      SVar21.bridgeObject = (void *)0x2;
      SVar21.str = (char *)0xb;
      Swift::_assertionFailure((StaticString)0x1005a93e0,SVar21,local_100,_Stack_f8,0x5be6f0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004129a4);
      (*pcVar3)();
    }
    pcVar5 = (char *)0x1;
  }
LAB_100412840:
  *param_1 = (long)puVar6;
  lVar9 = unaff_x20[1];
  param_1[2] = unaff_x20[2];
  param_1[1] = lVar9;
  lVar9 = unaff_x20[3];
  param_1[4] = unaff_x20[4];
  param_1[3] = lVar9;
  lVar9 = unaff_x20[5];
  param_1[6] = unaff_x20[6];
  param_1[5] = lVar9;
  uVar11 = *(undefined8 *)((long)unaff_x20 + 0x31);
  *(undefined8 *)((long)param_1 + 0x39) = *(undefined8 *)((long)unaff_x20 + 0x39);
  *(undefined8 *)((long)param_1 + 0x31) = uVar11;
  *(byte *)((long)param_1 + 0x41) = bVar2;
  param_1[9] = (long)pcVar5;
  return pcVar5;
}

