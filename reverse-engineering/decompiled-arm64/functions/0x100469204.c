// rea decompile_all
// name: FUN_100469204
// address: 0x100469204
// body: available
// range: 0x100469204-0x100469d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100469204(ulong param_1,long param_2,ulong param_3,undefined *param_4,ulong param_5,
                   long param_6,ulong param_7,undefined *param_8)

{
  byte bVar1;
  undefined *puVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  undefined *puVar26;
  ulong local_b8;
  long local_b0;
  ulong local_a8;
  long lStack_a0;
  byte local_98;
  undefined *local_90;
  ulong uStack_88;
  undefined8 local_80;
  byte local_78;
  undefined8 local_70;
  
  uVar16 = (uint)param_3;
  uVar23 = (uint)param_7;
  lVar12 = param_2;
  uVar21 = param_5;
  puVar7 = param_8;
  uVar22 = param_3;
  puVar26 = param_4;
  local_b8 = param_1;
  local_b0 = param_6;
  if ((param_3 & 0xff) == 0) {
    uVar25 = (ulong)(param_1 != 0);
    if (param_2 != 0) {
      uVar25 = 2;
    }
joined_r0x0001004692b0:
    if ((param_7 & 0xff) == 0) goto LAB_1004692b4;
LAB_100469258:
    if ((uVar23 & 0xff) == 1) {
      lVar20 = param_6 - param_5;
      if (SBORROW8(param_6,param_5)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100469cec);
        (*pcVar6)();
      }
    }
    else {
      lVar20 = *(long *)(param_8 + 0x10);
    }
    if (uVar25 == 0) {
      return 0;
    }
    if (lVar20 == 0) {
      return 0;
    }
    puVar18 = param_4;
    if (lVar20 == 1) {
      if ((uVar23 & 0xff) == 2) {
        if (*(long *)(param_8 + 0x10) == 0) goto LAB_1004694ec;
LAB_1004693dc:
        param_5 = *(ulong *)(param_8 + 0x20);
      }
      else {
        if (SBORROW8(param_6,param_5)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100469cf0);
          (*pcVar6)();
        }
        if (0 < (long)(param_6 - param_5)) {
          if ((long)param_5 < 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100469cf8);
            (*pcVar6)();
          }
          if (*(ulong *)(param_8 + 0x10) <= param_5) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100469cfc);
            (*pcVar6)();
          }
          param_8 = param_8 + param_5 * 8;
          goto LAB_1004693dc;
        }
LAB_1004694ec:
        param_5 = 0;
      }
      goto LAB_1004694f0;
    }
    if (uVar25 != 1) {
      if (lVar20 < (long)uVar25) {
        if (0x400 < lVar20) {
          FUN_10045d900(&local_a8,param_1,param_2,param_3,param_4);
          uVar22 = uStack_88;
          bVar15 = local_78;
          FUN_100469204();
          _swift_bridgeObjectRelease(local_70);
          uVar21 = (ulong)local_98;
          uVar25 = local_a8;
          lVar12 = lStack_a0;
          puVar7 = local_90;
          local_98 = bVar15;
          FUN_100469204(local_a8,lStack_a0,uVar21,local_90,param_5,param_6,param_7,param_8);
          local_a8 = uVar22;
          _swift_bridgeObjectRelease(local_90);
          if ((param_3 & 0xff) == 0) {
            if (param_2 == 0) {
              uVar22 = (ulong)(param_1 != 0);
            }
            else {
              uVar22 = 2;
            }
          }
          else if ((uVar16 & 0xff) == 1) {
            uVar22 = param_2 - param_1;
            if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x1004694ec);
              (*pcVar6)();
            }
          }
          else {
            uVar22 = *(ulong *)(param_4 + 0x10);
          }
          if (SCARRY8(uVar22,1)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100469d0c);
            (*pcVar6)();
          }
          FUN_10045872c(uVar25,lVar12,uVar21,puVar7,(long)(uVar22 + 1) / 2);
          goto LAB_100469888;
        }
      }
      else if (0x400 < (long)uVar25) {
        if ((long)uVar25 < lVar20) {
          FUN_10045d900(&local_a8,param_5,param_6,param_7,param_8);
          local_b8._0_4_ = uVar23 & 0xff;
          uVar22 = uStack_88;
          bVar15 = local_78;
          FUN_100469204();
          _swift_bridgeObjectRelease(local_70);
          uVar21 = (ulong)local_98;
          uVar25 = local_a8;
          lVar12 = lStack_a0;
          puVar7 = local_90;
          local_98 = bVar15;
          FUN_100469204(local_a8,lStack_a0,uVar21,local_90,param_1,param_2,param_3,param_4);
          local_a8 = uVar22;
          _swift_bridgeObjectRelease(local_90);
          if ((uint)local_b8 == 2) {
            lVar20 = *(long *)(param_8 + 0x10);
          }
          else {
            lVar20 = param_6 - param_5;
            if (SBORROW8(param_6,param_5)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100469d18);
              (*pcVar6)();
            }
          }
          if (SCARRY8(lVar20,1)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100469d14);
            (*pcVar6)();
          }
          FUN_10045872c(uVar25,lVar12,uVar21,puVar7,(lVar20 + 1) / 2);
        }
        else {
          if ((param_3 & 0xff) == 0) {
            if (param_2 == 0) {
              uVar21 = (ulong)(param_1 != 0);
            }
            else {
              uVar21 = 2;
            }
          }
          else if ((uVar16 & 0xff) == 1) {
            uVar21 = param_2 - param_1;
            if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x1004697d8);
              (*pcVar6)();
            }
          }
          else {
            uVar21 = *(ulong *)(param_4 + 0x10);
          }
          if (SCARRY8(uVar21,1)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100469d10);
            (*pcVar6)();
          }
          FUN_10045d900(&local_a8,param_1,param_2,param_3,param_4);
          uVar5 = local_70;
          bVar4 = local_78;
          uVar3 = local_80;
          uVar24 = uStack_88;
          puVar7 = local_90;
          bVar15 = local_98;
          lVar12 = lStack_a0;
          uVar22 = local_a8;
          uVar16 = (uint)local_98;
          FUN_10045d900(&local_a8,param_5,param_6,param_7,param_8);
          puVar26 = local_90;
          bVar1 = local_98;
          lVar20 = lStack_a0;
          uVar25 = local_a8;
          uVar8 = uVar22;
          lVar13 = lVar12;
          puVar18 = puVar7;
          FUN_100469204();
          uVar23 = (uint)bVar4;
          uVar9 = uVar24;
          uVar14 = uVar3;
          uVar19 = uVar5;
          FUN_100469204();
          uVar10 = uVar22;
          FUN_100461618(uVar22,lVar12,bVar15,puVar7,uVar24,uVar3,bVar4);
          uVar11 = local_a8;
          FUN_100461618(local_a8,lStack_a0,local_98,local_90,uStack_88,local_80,local_78,local_70);
          if (uVar10 == 0xffffffffffffffff) {
            local_a8 = uVar24;
            lStack_a0 = uVar3;
            local_98 = bVar4;
            local_90 = (undefined *)uVar5;
            _swift_bridgeObjectRetain(uVar5);
            FUN_10047610c(uVar22,lVar12,bVar15,puVar7,0);
            _swift_bridgeObjectRelease(uVar5);
            _swift_bridgeObjectRelease(puVar7);
            if ((uVar22 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100469d1c);
              (*pcVar6)();
            }
          }
          else {
            local_a8 = uVar22;
            lStack_a0 = lVar12;
            local_98 = bVar15;
            local_90 = puVar7;
            _swift_bridgeObjectRetain(puVar7);
            FUN_10047610c(uVar24,uVar3,bVar4,uVar5,0);
            _swift_bridgeObjectRelease(uVar5);
            _swift_bridgeObjectRelease(puVar7);
            if ((uVar24 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100469a90);
              (*pcVar6)();
            }
          }
          puVar2 = local_90;
          lVar12 = lStack_a0;
          uVar22 = local_a8;
          if (uVar11 == 0xffffffffffffffff) {
            local_a8 = uStack_88;
            lStack_a0 = local_80;
            local_90 = (undefined *)local_70;
            _swift_bridgeObjectRetain(local_70);
            FUN_10047610c(uVar25,lVar20,bVar1,puVar26,0);
            _swift_bridgeObjectRelease(local_70);
            _swift_bridgeObjectRelease(puVar26);
            if ((uVar25 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100469d20);
              (*pcVar6)();
            }
          }
          else {
            local_a8 = uVar25;
            lStack_a0 = lVar20;
            local_90 = puVar26;
            _swift_bridgeObjectRetain(puVar26);
            uVar25 = uStack_88;
            FUN_10047610c(uStack_88,local_80,local_78,local_70,0);
            _swift_bridgeObjectRelease(local_70);
            _swift_bridgeObjectRelease(puVar26);
            if ((uVar25 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100469b44);
              (*pcVar6)();
            }
          }
          puVar26 = local_90;
          lVar20 = (long)(uVar21 + 1) / 2;
          uVar17 = (uint)local_98;
          puVar7 = puVar2;
          FUN_100469204();
          _swift_bridgeObjectRelease(puVar26);
          _swift_bridgeObjectRelease(puVar2);
          local_98 = (byte)uVar23;
          local_a8 = uVar9;
          _swift_bridgeObjectRetain(uVar19);
          FUN_10045872c(uVar8,lVar13,uVar16,puVar18,lVar20 << 1);
          FUN_10045872c(uVar9,uVar14,uVar23,uVar19,lVar20);
          _swift_bridgeObjectRelease(uVar19);
          FUN_10045872c(uVar8,lVar13,uVar16,puVar18,lVar20);
          _swift_bridgeObjectRelease(puVar18);
          if ((uVar10 != 0xffffffffffffffff) == (uVar11 != 0xffffffffffffffff)) {
            FUN_10047610c(uVar22,lVar12,uVar17,puVar7,lVar20);
            _swift_bridgeObjectRelease(puVar7);
            if ((uVar22 & 1) == 0) {
              return local_a8;
            }
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100469ce4);
            (*pcVar6)();
          }
          FUN_10045872c(uVar22,lVar12,uVar17,puVar7,lVar20);
        }
LAB_100469888:
        _swift_bridgeObjectRelease(puVar7);
        return local_a8;
      }
      uVar24 = param_7;
      if (lVar20 <= (long)uVar25) {
        uVar21 = param_1;
        lVar12 = param_6;
        uVar24 = param_3;
        puVar7 = param_4;
        uVar22 = param_7;
        puVar26 = param_8;
        local_b8 = param_5;
        local_b0 = param_2;
      }
      goto LAB_10046967c;
    }
  }
  else {
    if ((uVar16 & 0xff) != 1) {
      uVar25 = *(ulong *)(param_4 + 0x10);
      goto joined_r0x0001004692b0;
    }
    uVar25 = param_2 - param_1;
    if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100469ce8);
      (*pcVar6)();
    }
    if ((param_7 & 0xff) != 0) goto LAB_100469258;
LAB_1004692b4:
    puVar18 = PTR___swiftEmptyArrayStorage_1007028e8;
    if (param_6 == 0) {
      lVar12 = 0;
      if (param_5 == 0) {
        return 0;
      }
      if (uVar25 == 0) {
        return 0;
      }
LAB_1004694f0:
      local_98 = (byte)param_3;
      param_8 = param_4;
      uVar21 = param_5;
      local_a8 = param_1;
      lStack_a0 = param_2;
      goto LAB_100469654;
    }
    if (uVar25 == 0) {
      return 0;
    }
    if (uVar25 != 1) {
      if (1 < (long)uVar25) {
        uVar22 = 0;
        uVar21 = 2;
        local_b8 = param_5;
        local_b0 = param_2;
        goto LAB_1004696dc;
      }
      uVar24 = 0;
LAB_10046967c:
      local_a8 = 0;
      lStack_a0 = 0;
      local_98 = 0;
      local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
      param_8 = puVar26;
      param_1 = uVar21;
      param_6 = lVar12;
      param_3 = uVar24;
      param_4 = puVar7;
      if ((uVar22 & 0xff) == 0) {
        if (lVar12 != 0) {
          uVar22 = 0;
          uVar21 = 2;
          goto LAB_1004696dc;
        }
        uVar21 = (ulong)(local_b8 != 0);
      }
      else if (((uint)uVar22 & 0xff) == 1) {
        uVar21 = lVar12 - local_b8;
        if (SBORROW8(lVar12,local_b8)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100469d08);
          (*pcVar6)();
        }
        if ((long)uVar21 < 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1004696b4);
          (*pcVar6)();
        }
      }
      else {
        uVar21 = *(ulong *)(puVar26 + 0x10);
      }
      if (uVar21 == 0) {
        return 0;
      }
LAB_1004696dc:
      local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
      local_98 = 0;
      lStack_a0 = 0;
      local_a8 = 0;
      do {
        uVar25 = uVar21 - 1;
        if ((uVar22 & 0xff) == 0) {
          lVar12 = param_6;
          if (uVar21 != 2) {
            if (uVar21 == 1) {
              FUN_10046abd0(param_1,local_b0,param_3,param_4,local_b8,0);
              return local_a8;
            }
            goto LAB_1004696f8;
          }
        }
        else if (((uint)uVar22 & 0xff) == 1) {
          if (SBORROW8(param_6,local_b8)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100469838);
            (*pcVar6)();
          }
          if ((long)(param_6 - local_b8) < (long)uVar21) {
LAB_1004696f8:
            lVar12 = 0;
          }
          else {
            uVar21 = local_b8 + uVar25;
            if (SCARRY8(local_b8,uVar25)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x1004698c0);
              (*pcVar6)();
            }
            if ((long)uVar21 < 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x1004698c4);
              (*pcVar6)();
            }
            if (*(ulong *)(param_8 + 0x10) <= uVar21) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x1004698c8);
              (*pcVar6)();
            }
            lVar12 = *(long *)(param_8 + uVar21 * 8 + 0x20);
          }
        }
        else {
          if (*(long *)(param_8 + 0x10) < (long)uVar21) goto LAB_1004696f8;
          lVar12 = *(long *)(param_8 + uVar21 * 8 + 0x18);
        }
        FUN_10046abd0(param_1,local_b0,param_3,param_4,lVar12,uVar25);
        uVar21 = uVar25;
        if (uVar25 == 0) {
          return local_a8;
        }
      } while( true );
    }
  }
  if ((param_3 & 0xff) != 0) {
    if ((uVar16 & 0xff) == 1) {
      if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100469cf4);
        (*pcVar6)();
      }
      if ((long)(param_2 - param_1) < 1) {
LAB_100469640:
        param_1 = 0;
        goto LAB_100469644;
      }
      if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100469d00);
        (*pcVar6)();
      }
      if (*(ulong *)(param_4 + 0x10) <= param_1) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100469d04);
        (*pcVar6)();
      }
      param_4 = param_4 + param_1 * 8;
    }
    else if (*(long *)(param_4 + 0x10) == 0) goto LAB_100469640;
    param_1 = *(ulong *)(param_4 + 0x20);
  }
LAB_100469644:
  local_98 = (byte)param_7;
  uVar21 = param_1;
  local_a8 = param_5;
  lStack_a0 = param_6;
LAB_100469654:
  local_90 = param_8;
  _swift_bridgeObjectRetain(param_8,lVar12,param_3,puVar18);
  FUN_10046a690(uVar21);
  return local_a8;
}

