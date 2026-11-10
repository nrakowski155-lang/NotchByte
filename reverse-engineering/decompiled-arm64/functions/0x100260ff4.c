// rea decompile_all
// name: FUN_100260ff4
// address: 0x100260ff4
// body: available
// range: 0x100260ff4-0x10026193f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100260ff4(long *param_1,long param_2,long param_3,byte param_4,undefined8 *param_5)

{
  code *pcVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  byte bVar17;
  undefined4 uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  long lVar25;
  long lVar26;
  bool bVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  long in_stack_00000000;
  long in_stack_00000008;
  byte in_stack_00000010;
  undefined8 *in_stack_00000018;
  undefined8 *local_b8;
  long local_88;
  long lStack_80;
  byte local_78;
  undefined8 *local_70;
  
  uVar19 = (ulong)in_stack_00000010;
  FUN_100469204();
  uVar2 = 1;
  lVar26 = in_stack_00000008;
  uVar7 = uVar19;
  puVar13 = in_stack_00000018;
  FUN_100468b74();
  local_78 = (byte)uVar19;
  local_88 = in_stack_00000000;
  lStack_80 = in_stack_00000008;
  local_70 = in_stack_00000018;
  _swift_bridgeObjectRetain(in_stack_00000018);
  puVar20 = puVar13;
  FUN_10047610c(uVar2,lVar26,uVar7,puVar13,0);
  _swift_bridgeObjectRelease(in_stack_00000018);
  _swift_bridgeObjectRelease(puVar13);
  puVar13 = local_70;
  bVar17 = local_78;
  lVar14 = lStack_80;
  lVar5 = local_88;
  if ((uVar2 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10026193c);
    (*pcVar1)();
  }
  uVar2 = (ulong)local_78;
  uVar3 = 1;
  FUN_100468b74(1);
  local_88 = lVar5;
  lStack_80 = lVar14;
  local_78 = bVar17;
  local_70 = puVar13;
  _swift_bridgeObjectRetain(puVar13);
  thunk_FUN_10045e818(&local_88,uVar3,lVar26,uVar7,puVar20);
  _swift_bridgeObjectRelease(puVar20);
  puVar20 = local_70;
  bVar17 = local_78;
  lVar15 = lStack_80;
  lVar25 = local_88;
  uVar4 = 0;
  FUN_100468b74(0);
  thunk_FUN_100461618(lVar25,lVar15,bVar17,puVar20,uVar4,uVar3,lVar26,uVar7);
  _swift_bridgeObjectRelease(puVar20);
  _swift_bridgeObjectRelease(uVar7);
  if (lVar25 == 0) {
    lVar25 = lVar5;
    FUN_100476e64(lVar5,lVar14,uVar2,puVar13);
    local_88 = lVar25;
    FUN_100261980();
    puVar20 = puVar13;
    FUN_10046ea0c();
    lVar15 = lVar14;
    uVar7 = uVar2;
    puVar21 = puVar20;
    _swift_bridgeObjectRelease(puVar13);
    FUN_100468b74(0);
    _swift_bridgeObjectRelease(puVar21);
    lVar25 = lVar25 + -1;
    lVar26 = 1;
    do {
      while( true ) {
        uVar19 = 1;
        FUN_100468b74();
        local_88 = param_2;
        lStack_80 = param_3;
        local_78 = param_4;
        local_70 = param_5;
        _swift_bridgeObjectRetain(param_5);
        FUN_10047610c(uVar19,lVar15,uVar7,puVar21,0);
        _swift_bridgeObjectRelease(puVar21);
        puVar13 = local_70;
        if ((uVar19 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10026192c);
          (*pcVar1)();
        }
        puVar21 = local_70;
        thunk_FUN_10046ca48();
        _swift_bridgeObjectRelease(puVar13);
        uVar19 = uVar2 & 0xffffffff;
        lVar9 = lVar5;
        lVar16 = lVar14;
        puVar22 = puVar20;
        FUN_10046556c();
        _swift_bridgeObjectRelease(puVar21);
        lVar28 = lVar9;
        puVar8 = puVar22;
        FUN_100476d80(lVar9,lVar16,uVar19,puVar22);
        puVar13 = puVar20;
        lVar15 = lVar16;
        uVar7 = uVar19;
        puVar21 = puVar22;
        if (0x3f < lVar28) break;
        lVar28 = lVar9;
        FUN_100477d18(lVar9,lVar16,uVar19,puVar22);
        if (lVar28 != 0) {
          _swift_bridgeObjectRetain(puVar22);
          lVar6 = 0;
          FUN_100477d58(0,lVar9,lVar16,uVar19,puVar22);
          lVar28 = lVar9;
          lVar15 = lVar16;
          uVar7 = uVar19;
          puVar21 = puVar22;
          FUN_100477d18();
          _swift_bridgeObjectRelease(puVar22);
          if (lVar28 < 1) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100261938);
            (*pcVar1)();
          }
          if (lVar6 == 1) goto LAB_1002611ec;
        }
LAB_1002613bc:
        uVar18 = (undefined4)uVar7;
        uVar7 = 1;
        FUN_100468b74();
        local_88 = param_2;
        lStack_80 = param_3;
        local_78 = param_4;
        local_70 = param_5;
        _swift_bridgeObjectRetain(param_5);
        FUN_10047610c(uVar7,lVar15,uVar18,puVar21,0);
        _swift_bridgeObjectRelease(puVar21);
        puVar8 = local_70;
        if ((uVar7 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100261934);
          (*pcVar1)();
        }
        lVar28 = lVar9;
        lVar15 = lVar16;
        uVar7 = uVar19;
        puVar21 = puVar22;
        thunk_FUN_100461618();
        _swift_bridgeObjectRelease(puVar8);
        if (lVar28 == 0) {
          _swift_bridgeObjectRelease(puVar22);
        }
        else {
          if (0 < lVar25) {
            bVar27 = false;
            lVar28 = 1;
            lVar6 = lVar16;
            uVar29 = uVar19;
            lVar30 = lVar9;
            do {
              uVar19 = uVar7;
              lVar16 = lVar15;
              lVar9 = 2;
              FUN_100468b74();
              puVar8 = puVar21;
              FUN_10046556c();
              _swift_bridgeObjectRelease(puVar21);
              if (bVar27) {
                _swift_bridgeObjectRelease(local_b8);
              }
              _swift_bridgeObjectRetain(puVar8);
              lVar10 = lVar9;
              puVar23 = puVar8;
              FUN_100476d80(lVar9,lVar16,uVar19,puVar8);
              lVar15 = lVar16;
              uVar7 = uVar19;
              puVar21 = puVar8;
              if (0x3f < lVar10) {
                local_88 = 1;
                FUN_1002619c0();
                FUN_1004777b4(&local_88,PTR___type_metadata_for_Swift_Int_Words_100701868,lVar10);
                lVar10 = lVar9;
                thunk_FUN_100461618();
                _swift_bridgeObjectRelease(puVar23);
                if (lVar10 != 0) goto LAB_1002615dc;
LAB_1002616c4:
                _swift_bridgeObjectRelease(puVar8);
                uVar19 = uVar29 & 0xffffffff;
                lVar9 = lVar30;
                lVar16 = lVar6;
                break;
              }
              lVar10 = lVar9;
              FUN_100477d18(lVar9,lVar16,uVar19,puVar8);
              if (lVar10 != 0) {
                _swift_bridgeObjectRetain(puVar8);
                lVar11 = 0;
                FUN_100477d58(0,lVar9,lVar16,uVar19,puVar8);
                lVar10 = lVar9;
                lVar15 = lVar16;
                uVar7 = uVar19;
                puVar21 = puVar8;
                FUN_100477d18();
                _swift_bridgeObjectRelease(puVar8);
                if (lVar10 < 1) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x100261930);
                  (*pcVar1)();
                }
                if (lVar11 == 1) goto LAB_1002616c4;
              }
LAB_1002615dc:
              uVar12 = 1;
              FUN_100468b74();
              local_88 = param_2;
              lStack_80 = param_3;
              local_78 = param_4;
              local_70 = param_5;
              _swift_bridgeObjectRetain();
              FUN_10047610c(uVar12,lVar15,uVar7,puVar21,0);
              _swift_bridgeObjectRelease(puVar21);
              puVar23 = local_70;
              if ((uVar12 & 1) != 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100261928);
                (*pcVar1)();
              }
              lVar10 = lVar9;
              lVar15 = lVar16;
              uVar7 = uVar19;
              puVar21 = puVar8;
              thunk_FUN_100461618();
              _swift_bridgeObjectRelease(puVar23);
              if (lVar10 == 0) goto LAB_1002616c4;
              _swift_bridgeObjectRelease(puVar22);
              lVar28 = lVar28 + 1;
              bVar27 = true;
              puVar22 = puVar8;
              lVar6 = lVar16;
              uVar29 = uVar19;
              lVar30 = lVar9;
              local_b8 = puVar8;
            } while (lVar28 <= lVar25);
          }
          lVar28 = 2;
          FUN_100468b74();
          local_b8 = (undefined8 *)(uVar19 & 0xffffffff);
          puVar23 = puVar21;
          FUN_10046556c();
          puVar24 = puVar23;
          _swift_bridgeObjectRelease(puVar21);
          if (0 < lVar25) {
            _swift_bridgeObjectRelease(puVar8);
          }
          FUN_100468b74(1);
          puVar21 = puVar23;
          thunk_FUN_100461618();
          _swift_bridgeObjectRelease(puVar23);
          _swift_bridgeObjectRelease(puVar24);
          if (lVar28 == 0) {
            _swift_bridgeObjectRelease(puVar20);
            uVar2 = 1;
            FUN_100468b74();
            local_88 = lVar9;
            lStack_80 = lVar16;
            local_78 = (char)uVar19;
            local_70 = puVar22;
            _swift_bridgeObjectRetain(puVar22);
            FUN_10047610c(uVar2,lVar15,uVar7,puVar21,0);
            _swift_bridgeObjectRelease(puVar22);
            _swift_bridgeObjectRelease(puVar21);
            puVar13 = local_70;
            if ((uVar2 & 1) == 0) {
              lVar5 = param_2;
              lVar14 = param_3;
              puVar20 = param_5;
              bVar17 = param_4;
              FUN_10046749c();
              _swift_bridgeObjectRelease(puVar13);
              FUN_1004633c8();
              *param_1 = lVar5;
              param_1[1] = lVar14;
              *(byte *)(param_1 + 2) = bVar17;
              param_1[3] = (long)puVar20;
              param_1[4] = param_2;
              param_1[5] = param_3;
              *(byte *)(param_1 + 6) = param_4;
              param_1[7] = (long)param_5;
              return;
            }
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100261940);
            (*pcVar1)();
          }
          _swift_bridgeObjectRelease(puVar22);
          lVar26 = lVar26 + 1;
        }
        if (100 < lVar26) goto LAB_1002617cc;
      }
      local_88 = 1;
      FUN_1002619c0();
      FUN_1004777b4(&local_88,PTR___type_metadata_for_Swift_Int_Words_100701868,lVar28);
      lVar28 = lVar9;
      thunk_FUN_100461618();
      _swift_bridgeObjectRelease(puVar8);
      if (lVar28 != 0) goto LAB_1002613bc;
LAB_1002611ec:
      _swift_bridgeObjectRelease(puVar22);
    } while (lVar26 < 0x65);
  }
LAB_1002617cc:
  _swift_bridgeObjectRelease();
  FUN_100261940();
  _swift_allocError(&DAT_10071ece0,puVar13,0,0);
  *puVar13 = 2;
  _swift_willThrow();
  return;
}

