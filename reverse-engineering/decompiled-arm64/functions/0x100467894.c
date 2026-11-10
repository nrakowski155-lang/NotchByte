// rea decompile_all
// name: FUN_100467894
// address: 0x100467894
// body: available
// range: 0x100467894-0x100467e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100467894(ulong param_1,ulong param_2,ulong param_3,long param_4,ulong param_5,
                   ulong param_6,uint param_7,long param_8)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined *puVar6;
  undefined8 uVar7;
  code *pcVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  byte bVar15;
  ulong uVar16;
  ulong uVar17;
  byte bVar18;
  ulong uVar19;
  undefined *puVar20;
  undefined1 uVar21;
  long lVar22;
  undefined *puVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  undefined8 uVar27;
  ulong uVar28;
  undefined8 local_138;
  ulong local_130;
  ulong local_120;
  ulong uStack_118;
  undefined1 local_110;
  long local_108;
  ulong local_100;
  ulong uStack_f8;
  byte local_f0;
  long local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  undefined1 local_d0;
  undefined *local_c8;
  byte local_c0;
  ulong local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8;
  undefined *local_a0;
  byte local_98;
  ulong local_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_78;
  byte local_70;
  
  uVar9 = param_1;
  FUN_100476d80();
  if (0x3f < (long)uVar9) {
    lVar10 = 1;
    FUN_100461618(1,0,0,PTR___swiftEmptyArrayStorage_1007028e8,param_1,param_2,param_3,param_4);
    if (lVar10 != -1) goto LAB_100467934;
    goto LAB_10046799c;
  }
  if ((param_3 & 0xff) == 0) {
    uVar9 = param_1;
    if (param_2 == 0 && param_1 == 0) goto LAB_100467934;
  }
  else {
    if (((uint)param_3 & 0xff) == 1) {
      if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x100467e70);
        (*pcVar8)();
      }
      if (param_2 == param_1) goto LAB_100467934;
LAB_100467964:
      if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x100467e64);
        (*pcVar8)();
      }
      if ((long)(param_2 - param_1) < 1) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x100467e84);
        (*pcVar8)();
      }
      if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x100467e68);
        (*pcVar8)();
      }
      if (*(ulong *)(param_4 + 0x10) <= param_1) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x100467e6c);
        (*pcVar8)();
      }
      lVar10 = param_4 + param_1 * 8;
    }
    else {
      if (*(long *)(param_4 + 0x10) == 0) goto LAB_100467934;
      lVar10 = param_4;
      if (((uint)param_3 & 0xff) != 2) goto LAB_100467964;
    }
    uVar9 = *(ulong *)(lVar10 + 0x20);
  }
  if ((long)uVar9 < 2) {
LAB_100467934:
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x100467938);
    (*pcVar8)();
  }
LAB_10046799c:
  _swift_bridgeObjectRetain(param_4);
  _swift_bridgeObjectRetain(param_8);
  local_138 = 0;
  local_130 = 0;
  lVar10 = param_4;
  uVar28 = param_3;
  uVar9 = 1;
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar23 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar24 = param_2;
  uVar26 = param_1;
  uVar7 = 0;
  bVar15 = 0;
  bVar18 = 0;
  uVar2 = 0;
  uVar21 = 0;
  do {
    uVar27 = uVar7;
    puVar20 = puVar6;
    uVar19 = uVar9;
    uVar17 = param_5;
    uVar16 = param_6;
    if ((param_7 & 0xff) == 0) {
      if (uVar17 == 0 && uVar16 == 0) goto LAB_100467c98;
    }
    else if (((param_7 & 0xff) != 1) && (*(long *)(param_8 + 0x10) == 0)) {
LAB_100467c98:
      _swift_bridgeObjectRelease(param_8);
      _swift_bridgeObjectRelease(puVar20);
      uVar9 = uVar26;
      FUN_100476d80(uVar26,uVar24,uVar28,lVar10);
      if (0x3f < (long)uVar9) {
        lVar12 = 1;
        FUN_100461618(1,0,0,PTR___swiftEmptyArrayStorage_1007028e8,uVar26,uVar24,uVar28,lVar10);
        _swift_bridgeObjectRelease(lVar10);
        if (lVar12 == -1) goto LAB_100467e18;
        goto joined_r0x000100467d54;
      }
      if ((uVar28 & 0xff) == 0) {
        _swift_bridgeObjectRelease(lVar10);
        if (uVar24 == 0 && uVar26 == 0) goto joined_r0x000100467d54;
        if (uVar24 == 0 && uVar26 == 0) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x100467e94);
          (*pcVar8)();
        }
joined_r0x000100467d50:
        if (1 < (long)uVar26) {
LAB_100467e18:
          _swift_bridgeObjectRelease(puVar23);
          return 0;
        }
      }
      else {
        if (((uint)uVar28 & 0xff) == 1) {
          if (SBORROW8(uVar24,uVar26)) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(1,0x100467e74);
            (*pcVar8)();
          }
          if (uVar24 != uVar26) {
LAB_100467ddc:
            if (SBORROW8(uVar24,uVar26)) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1,0x100467e78);
              (*pcVar8)();
            }
            if ((long)(uVar24 - uVar26) < 1) {
              _swift_bridgeObjectRelease(lVar10);
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1,0x100467e90);
              (*pcVar8)();
            }
            if ((long)uVar26 < 0) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1,0x100467e7c);
              (*pcVar8)();
            }
            if (*(ulong *)(lVar10 + 0x10) <= uVar26) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1,0x100467e80);
              (*pcVar8)();
            }
            lVar12 = lVar10 + uVar26 * 8;
LAB_100467e04:
            uVar26 = *(ulong *)(lVar12 + 0x20);
            _swift_bridgeObjectRelease(lVar10);
            goto joined_r0x000100467d50;
          }
        }
        else if (*(long *)(lVar10 + 0x10) != 0) {
          lVar12 = lVar10;
          if (((uint)uVar28 & 0xff) != 2) goto LAB_100467ddc;
          goto LAB_100467e04;
        }
        _swift_bridgeObjectRelease(lVar10);
      }
joined_r0x000100467d54:
      local_100 = local_130;
      if ((bVar15 & 1) != 0) {
        local_f0 = (byte)param_3;
        local_100 = param_1;
        uStack_f8 = param_2;
        local_e8 = param_4;
        _swift_bridgeObjectRetain();
        FUN_10047610c(local_130,local_138,uVar2,puVar23,0);
        _swift_bridgeObjectRelease(puVar23);
        if ((local_130 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x100467e60);
          (*pcVar8)();
        }
      }
      return local_100;
    }
    bVar1 = (byte)uVar28;
    local_110 = (undefined1)param_7;
    local_120 = uVar17;
    uStack_118 = uVar16;
    local_108 = param_8;
    local_100 = uVar26;
    uStack_f8 = uVar24;
    local_f0 = bVar1;
    local_e8 = lVar10;
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRetain(param_8);
    FUN_100464404(&local_100,&local_120);
    lVar12 = local_e8;
    bVar3 = local_f0;
    uVar13 = uStack_f8;
    uVar11 = local_100;
    uVar25 = (ulong)local_f0;
    _swift_bridgeObjectRelease(local_108);
    local_b8 = local_130;
    uStack_b0 = local_138;
    local_98 = bVar15 & 1;
    local_a8 = uVar2;
    local_a0 = puVar23;
    _swift_bridgeObjectRetain(lVar12);
    uVar9 = uVar11;
    uVar28 = uVar13;
    lVar14 = lVar12;
    FUN_100469204();
    bVar15 = bVar18;
    if ((uVar25 & 0xff) == 0) {
      _swift_bridgeObjectRelease(lVar12);
      if ((uVar9 != 0) || (bVar15 = uVar28 != 0 & bVar18, uVar28 != 0)) goto LAB_100467b58;
    }
    else {
      if (((uint)uVar25 & 0xff) == 1) {
        _swift_bridgeObjectRelease(lVar12);
      }
      else {
        lVar22 = *(long *)(lVar14 + 0x10);
        _swift_bridgeObjectRelease(lVar12);
        bVar15 = lVar22 != 0 & bVar18;
        if (*(long *)(lVar14 + 0x10) == 0) goto LAB_100467b5c;
      }
LAB_100467b58:
      bVar15 = bVar15 ^ 1;
    }
LAB_100467b5c:
    local_80 = (undefined1)uVar25;
    local_70 = bVar15 & 1;
    local_90 = uVar9;
    uStack_88 = uVar28;
    local_78 = lVar14;
    _swift_bridgeObjectRetain(lVar14);
    FUN_1004590d4(&local_e0,&local_b8,&local_90);
    bVar5 = local_c0;
    puVar6 = local_c8;
    uVar4 = local_d0;
    uVar7 = uStack_d8;
    uVar9 = local_e0;
    _swift_bridgeObjectRelease(puVar23);
    _swift_bridgeObjectRelease_n(lVar14,2);
    uVar25 = (ulong)bVar3;
    uVar28 = (ulong)param_7;
    lVar14 = lVar12;
    FUN_100469204(uVar11,uVar13,uVar25,lVar12,uVar17,uVar16,uVar28,param_8);
    _swift_bridgeObjectRelease(lVar12);
    local_100 = uVar26;
    uStack_f8 = uVar24;
    local_f0 = bVar1;
    local_e8 = lVar10;
    _swift_bridgeObjectRetain(lVar10);
    FUN_10047610c(uVar11,uVar13,uVar25,lVar14,0);
    _swift_bridgeObjectRelease(lVar10);
    _swift_bridgeObjectRelease(lVar14);
    if ((uVar11 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x100467e5c);
      (*pcVar8)();
    }
    param_7 = (uint)local_f0;
    lVar10 = param_8;
    param_6 = uStack_f8;
    param_5 = local_100;
    param_8 = local_e8;
    puVar23 = puVar20;
    uVar24 = uVar16;
    uVar26 = uVar17;
    local_138 = uVar27;
    local_130 = uVar19;
    bVar15 = bVar18;
    bVar18 = bVar5;
    uVar2 = uVar21;
    uVar21 = uVar4;
  } while( true );
}

