// rea decompile_all
// name: FUN_10035b7ac
// address: 0x10035b7ac
// body: available
// range: 0x10035b7ac-0x10035be37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10035b7ac(long *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 uVar5;
  byte bVar6;
  long *plVar7;
  char *pcVar8;
  ulong uVar9;
  undefined *puVar10;
  long unaff_x21;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  code *pcVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  undefined8 in_stack_fffffffffffffdf0;
  long local_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  undefined1 local_120;
  byte local_11f;
  undefined *local_118;
  long local_110;
  long lStack_108;
  long lStack_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long lStack_e0;
  long lStack_d8;
  undefined1 local_d0;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  undefined1 local_80;
  
  if ((*(byte *)((long)param_1 + 0x41) & 1) == 0) {
    uVar15 = 1;
  }
  else {
    uVar15 = *(ulong *)(*param_1 + 0x10);
  }
  local_118 = PTR___swiftEmptyArrayStorage_1007028e8;
  pcVar8 = (char *)0x0;
  FUN_10037a110(0,uVar15);
  puVar10 = local_118;
  lVar1 = *param_1;
  lVar3 = param_1[1];
  lVar18 = param_1[3];
  lVar17 = param_1[2];
  lVar22 = param_1[5];
  lVar20 = param_1[4];
  lVar2 = param_1[6];
  lVar4 = param_1[7];
  uVar5 = (undefined1)param_1[8];
  bVar6 = *(byte *)((long)param_1 + 0x41);
  pcVar16 = FUN_10033b85c;
  if (uVar15 == 0) {
    FUN_10033c8e8(param_1);
  }
  else {
    FUN_10033c8e8(param_1);
    uVar13 = 0;
    lVar12 = 0x20;
    do {
      if ((bVar6 & 1) == 0) {
        if (uVar13 != 0) {
          if (uVar13 == 1) {
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(1,0x10035bcd4);
            (*pcVar16)();
          }
          local_160 = lVar1;
          lStack_158 = lVar3;
          local_150 = lVar17;
          lStack_148 = lVar18;
          local_140 = lVar20;
          lStack_138 = lVar22;
          local_130 = lVar2;
          lStack_128 = lVar4;
          local_120 = uVar5;
          local_11f = bVar6;
          FUN_1003637b8(&local_160);
          Swift::_StringGuts::grow(0x16,(_StringGuts)pcVar16);
          _swift_bridgeObjectRelease(0xe000000000000000);
          goto LAB_10035bd48;
        }
        plVar7 = &local_160;
        local_160 = lVar1;
        lStack_158 = lVar3;
        local_150 = lVar17;
        lStack_148 = lVar18;
        local_140 = lVar20;
        lStack_138 = lVar22;
        local_130 = lVar2;
        lStack_128 = lVar4;
        local_120 = uVar5;
        local_11f = bVar6;
        FUN_1003637b8();
        uVar9 = 1;
        lStack_128 = lVar4;
        lStack_158 = lVar3;
        local_160 = lVar1;
        local_130 = lVar2;
        local_140 = lVar20;
        lStack_138 = lVar22;
        local_150 = lVar17;
        lStack_148 = lVar18;
        local_120 = uVar5;
      }
      else {
        if (uVar13 == *(ulong *)(lVar1 + 0x10)) {
                    /* WARNING: Does not return */
          pcVar16 = (code *)SoftwareBreakpoint(1,0x10035bce4);
          (*pcVar16)();
        }
        if (*(ulong *)(lVar1 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
          pcVar16 = (code *)SoftwareBreakpoint(1,0x10035bce8);
          (*pcVar16)();
        }
        plVar7 = (long *)(lVar1 + lVar12);
        lVar11 = plVar7[8];
        lVar19 = plVar7[3];
        lVar14 = plVar7[2];
        lVar23 = plVar7[5];
        lVar21 = plVar7[4];
        lVar26 = plVar7[7];
        lVar24 = plVar7[6];
        lVar27 = plVar7[1];
        lVar25 = *plVar7;
        plVar7 = &local_160;
        local_160 = lVar25;
        lStack_158 = lVar27;
        local_150 = lVar14;
        lStack_148 = lVar19;
        local_140 = lVar21;
        lStack_138 = lVar23;
        local_130 = lVar24;
        lStack_128 = lVar26;
        local_120 = (char)lVar11;
        FUN_1003637b8();
        uVar9 = *(ulong *)(lVar1 + 0x10);
        lStack_128 = lVar26;
        lStack_158 = lVar27;
        local_160 = lVar25;
        local_130 = lVar24;
        local_140 = lVar21;
        lStack_138 = lVar23;
        local_150 = lVar14;
        lStack_148 = lVar19;
        local_120 = (char)lVar11;
      }
      local_c0 = local_160;
      lStack_b8 = lStack_158;
      lStack_b0 = local_150;
      lStack_a8 = lStack_148;
      local_a0 = local_140;
      lStack_98 = lStack_138;
      lStack_90 = local_130;
      lStack_88 = lStack_128;
      local_80 = local_120;
      if (uVar9 <= uVar13) {
                    /* WARNING: Does not return */
        pcVar16 = (code *)SoftwareBreakpoint(1,0x10035bcd8);
        (*pcVar16)();
      }
      lVar14 = *(long *)(*param_2 + 0x10);
      FUN_10043af40();
      lVar11 = *plVar7;
      pcVar16 = (code *)(ulong)*(byte *)(plVar7 + 1);
      FUN_1003637b8(&local_160);
      pcVar8 = (char *)0x1;
      param_4 = param_2;
      FUN_1003cb090(lVar11);
      if (unaff_x21 != 0) {
        FUN_100363814(&local_160);
        FUN_10033b8f4(lVar1,lVar3,lVar17,lVar18,lVar20,lVar22,lVar2,lVar4,
                      CONCAT71(CONCAT61((int6)((ulong)in_stack_fffffffffffffdf0 >> 0x10),bVar6),
                               uVar5) & 0xffffffffffff01ff);
        _swift_release(puVar10);
        FUN_100363814(&local_160);
        return puVar10;
      }
      FUN_100363814(&local_160);
      lVar11 = *(long *)(*param_2 + 0x10);
      FUN_100363814(&local_160);
      if (lVar11 < lVar14) {
                    /* WARNING: Does not return */
        pcVar16 = (code *)SoftwareBreakpoint(1,0x10035bcdc);
        (*pcVar16)();
      }
      uVar9 = *(ulong *)(puVar10 + 0x10);
      local_118 = puVar10;
      if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar9) {
        pcVar8 = (char *)0x1;
        pcVar16 = (code *)(uVar9 + 1);
        FUN_10037a110(1 < *(ulong *)(puVar10 + 0x18));
      }
      uVar13 = uVar13 + 1;
      *(code **)(local_118 + 0x10) = (code *)(uVar9 + 1);
      *(long *)(local_118 + uVar9 * 0x10 + 0x20) = lVar14;
      *(long *)(local_118 + uVar9 * 0x10 + 0x28) = lVar11;
      lVar12 = lVar12 + 0x48;
      puVar10 = local_118;
    } while (uVar15 != uVar13);
  }
  lVar12 = uVar15 * 0x48 + 0x20;
  do {
    if ((bVar6 & 1) == 0) {
      if (uVar15 != 0) {
        if (uVar15 != 1) {
          local_160 = lVar1;
          lStack_158 = lVar3;
          local_150 = lVar17;
          lStack_148 = lVar18;
          local_140 = lVar20;
          lStack_138 = lVar22;
          local_130 = lVar2;
          lStack_128 = lVar4;
          local_120 = uVar5;
          local_11f = bVar6;
          FUN_1003637b8(&local_160);
          Swift::_StringGuts::grow(0x16,(_StringGuts)pcVar16);
          _swift_bridgeObjectRelease(0xe000000000000000);
LAB_10035bd48:
          SVar28 = Swift::CustomStringConvertible::get_description();
          SVar30.bridgeObject = param_4;
          SVar30.str = pcVar8;
          Swift::String::append(SVar28,SVar30);
          _swift_bridgeObjectRelease(SVar28.bridgeObject);
          SVar28.bridgeObject = (void *)0xee0073646e756f62;
          SVar28.str = (char *)0x20666f2074756f20;
          SVar31.bridgeObject = param_4;
          SVar31.str = pcVar8;
          Swift::String::append(SVar28,SVar31);
          SVar29.bridgeObject = (void *)0x2;
          SVar29.str = (char *)0xb;
          Swift::_assertionFailure
                    ((StaticString)0x1005a93e0,SVar29,(StaticString)0x207865646e69,
                     0xe600000000000000,0x5be6f0);
                    /* WARNING: Does not return */
          pcVar16 = (code *)SoftwareBreakpoint(1,0x10035bdd4);
          (*pcVar16)();
        }
        goto LAB_10035bc5c;
      }
      plVar7 = &local_160;
      local_160 = lVar1;
      lStack_158 = lVar3;
      local_150 = lVar17;
      lStack_148 = lVar18;
      local_140 = lVar20;
      lStack_138 = lVar22;
      local_130 = lVar2;
      lStack_128 = lVar4;
      local_120 = uVar5;
      local_11f = bVar6;
      FUN_1003637b8();
      uVar13 = 1;
      lStack_128 = lVar4;
      local_130 = lVar2;
      lStack_158 = lVar3;
      local_160 = lVar1;
      local_140 = lVar20;
      lStack_138 = lVar22;
      local_150 = lVar17;
      lStack_148 = lVar18;
      local_120 = uVar5;
    }
    else {
      if (uVar15 == *(ulong *)(lVar1 + 0x10)) {
LAB_10035bc5c:
        FUN_10033b8f4(lVar1,lVar3,lVar17,lVar18,lVar20,lVar22,lVar2,lVar4,
                      CONCAT71(CONCAT61((int6)((ulong)in_stack_fffffffffffffdf0 >> 0x10),bVar6),
                               uVar5) & 0xffffffffffff01ff);
        return puVar10;
      }
      if (*(ulong *)(lVar1 + 0x10) <= uVar15) {
                    /* WARNING: Does not return */
        pcVar16 = (code *)SoftwareBreakpoint(1,0x10035bce0);
        (*pcVar16)();
      }
      plVar7 = (long *)(lVar1 + lVar12);
      lVar11 = plVar7[8];
      lVar19 = plVar7[3];
      lVar14 = plVar7[2];
      lVar23 = plVar7[5];
      lVar21 = plVar7[4];
      lVar26 = plVar7[7];
      lVar24 = plVar7[6];
      lVar27 = plVar7[1];
      lVar25 = *plVar7;
      plVar7 = &local_160;
      local_160 = lVar25;
      lStack_158 = lVar27;
      local_150 = lVar14;
      lStack_148 = lVar19;
      local_140 = lVar21;
      lStack_138 = lVar23;
      local_130 = lVar24;
      lStack_128 = lVar26;
      local_120 = (char)lVar11;
      FUN_1003637b8();
      uVar13 = *(ulong *)(lVar1 + 0x10);
      lStack_128 = lVar26;
      local_130 = lVar24;
      lStack_158 = lVar27;
      local_160 = lVar25;
      local_140 = lVar21;
      lStack_138 = lVar23;
      local_150 = lVar14;
      lStack_148 = lVar19;
      local_120 = (char)lVar11;
    }
    local_110 = local_160;
    lStack_108 = lStack_158;
    lStack_100 = local_150;
    lStack_f8 = lStack_148;
    local_f0 = local_140;
    lStack_e8 = lStack_138;
    lStack_e0 = local_130;
    lStack_d8 = lStack_128;
    local_d0 = local_120;
    if (uVar13 <= uVar15) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1,0x10035bcc4);
      (*pcVar16)();
    }
    lVar11 = *(long *)(*param_2 + 0x10);
    FUN_10043af40();
    lVar14 = *plVar7;
    pcVar16 = (code *)(ulong)*(byte *)(plVar7 + 1);
    FUN_1003637b8(&local_160);
    pcVar8 = (char *)0x1;
    param_4 = param_2;
    FUN_1003cb090(lVar14);
    if (unaff_x21 != 0) {
      FUN_100363814(&local_160);
      FUN_100363814(&local_160);
      FUN_10033b8f4(lVar1,lVar3,lVar17,lVar18,lVar20,lVar22,lVar2,lVar4,
                    CONCAT71(CONCAT61((int6)((ulong)in_stack_fffffffffffffdf0 >> 0x10),bVar6),uVar5)
                    & 0xffffffffffff01ff);
      _swift_release(puVar10);
      return puVar10;
    }
    FUN_100363814(&local_160);
    lVar14 = *(long *)(*param_2 + 0x10);
    FUN_100363814(&local_160);
    if (lVar14 < lVar11) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1,0x10035bcc8);
      (*pcVar16)();
    }
    uVar13 = *(ulong *)(puVar10 + 0x10);
    local_118 = puVar10;
    if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar13) {
      pcVar8 = (char *)0x1;
      pcVar16 = (code *)(uVar13 + 1);
      FUN_10037a110(1 < *(ulong *)(puVar10 + 0x18));
    }
    *(code **)(local_118 + 0x10) = (code *)(uVar13 + 1);
    *(long *)(local_118 + uVar13 * 0x10 + 0x20) = lVar11;
    *(long *)(local_118 + uVar13 * 0x10 + 0x28) = lVar14;
    lVar12 = lVar12 + 0x48;
    uVar15 = uVar15 + 1;
    puVar10 = local_118;
  } while( true );
}

