// rea decompile_all
// name: FUN_10016deec
// address: 0x10016deec
// body: available
// range: 0x10016deec-0x10016e547 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10016deec(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  code *pcVar1;
  ulong uVar2;
  bool bVar3;
  Date DVar4;
  Date DVar5;
  undefined7 extraout_var;
  Date DVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  Date DVar10;
  long extraout_x8;
  code *pcVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  undefined8 uVar14;
  code *pcVar15;
  ID IVar16;
  code *pcVar17;
  ID IVar18;
  long unaff_x21;
  Date DVar19;
  long lVar20;
  Date DVar21;
  ID *pIVar22;
  Date local_e0;
  Date local_d8;
  long *local_d0;
  long *local_c8;
  long local_c0;
  long local_b8;
  code *local_b0;
  Date local_a8;
  undefined *local_a0;
  code *local_98;
  code *local_90;
  ID *local_88;
  code *local_80;
  Date local_78;
  long local_70;
  undefined *local_68;
  undefined *local_58;
  
  DVar10.unknown = (undefined *)param_3;
  local_c8 = param_1;
  local_68 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_70 = *(long *)(local_68 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70 + 0x40));
  puVar9 = (undefined *)((long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_78.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar19.unknown = puVar9 + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_a8.unknown = DVar19.unknown + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar21.unknown = DVar19.unknown + -extraout_x12_00 + -extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_e0.unknown = DVar21.unknown + -extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_d8.unknown = DVar21.unknown + -extraout_x12_02 + -extraout_x12_03;
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  pcVar11 = (code *)param_3[1];
  if (0 < (long)pcVar11) {
    pcVar15 = (code *)0x0;
    local_d0 = param_3;
    local_b8 = param_4;
    local_a0 = DVar21.unknown;
    do {
      pcVar17 = pcVar15 + 1;
      local_b0 = pcVar15;
      if ((long)pcVar17 < (long)pcVar11) {
        lVar20 = *param_3;
        IVar16 = *(ID *)(lVar20 + (long)pcVar15 * 8);
        local_c0 = unaff_x21;
        local_90 = pcVar11;
        DVar4.unknown = (undefined *)_objc_msgSend(*(ID *)(lVar20 + (long)pcVar17 * 8),"startDate");
        DVar6.unknown = local_d8.unknown;
        if (DVar4.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e540);
          (*pcVar11)();
        }
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar4);
        DVar5.unknown = (undefined *)_objc_msgSend(IVar16,"startDate");
        DVar4.unknown = local_e0.unknown;
        if (DVar5.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e544);
          (*pcVar11)();
        }
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar5);
        bVar3 = Foundation::Date::<_infix(DVar6,DVar4,DVar10);
        puVar9 = local_68;
        local_88 = (ID *)CONCAT44(local_88._4_4_,(int)CONCAT71(extraout_var,bVar3));
        pcVar11 = *(code **)(local_70 + 8);
        (*pcVar11)(DVar4.unknown,local_68);
        local_98 = pcVar11;
        (*pcVar11)(DVar6.unknown,puVar9);
        pcVar11 = local_b0 + 2;
        pcVar17 = pcVar11;
        if ((long)pcVar11 < (long)local_90) {
          pIVar22 = (ID *)(lVar20 + (long)local_b0 * 8 + 0x10);
          do {
            IVar16 = pIVar22[-1];
            local_80 = pcVar11;
            DVar6.unknown = (undefined *)_objc_msgSend(*pIVar22,"startDate");
            if (DVar6.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e534);
              (*pcVar11)();
            }
            Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar6);
            DVar4.unknown = (undefined *)_objc_msgSend(IVar16,"startDate");
            DVar6.unknown = local_a8.unknown;
            if (DVar4.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e530);
              (*pcVar11)();
            }
            Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar4);
            bVar3 = Foundation::Date::<_infix(DVar21,DVar6,DVar10);
            puVar9 = local_68;
            pcVar11 = local_98;
            (*local_98)(DVar6.unknown,local_68);
            (*pcVar11)(DVar21.unknown,puVar9);
            pcVar17 = local_80;
            DVar21.unknown = local_a0;
            if ((((uint)local_88 ^ bVar3) & 1) != 0) break;
            pcVar11 = local_80 + 1;
            pIVar22 = pIVar22 + 1;
            pcVar17 = local_90;
          } while (local_90 != pcVar11);
        }
        unaff_x21 = local_c0;
        param_3 = local_d0;
        if (((ulong)local_88 & 1) != 0) {
          if ((long)pcVar17 < (long)local_b0) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e518);
            (*pcVar11)();
          }
          if ((long)local_b0 < (long)pcVar17) {
            lVar20 = *local_d0;
            puVar12 = (undefined8 *)(lVar20 + (long)pcVar17 * 8);
            puVar13 = (undefined8 *)(lVar20 + (long)local_b0 * 8);
            pcVar15 = pcVar17;
            pcVar11 = local_b0;
            do {
              puVar12 = puVar12 + -1;
              pcVar15 = pcVar15 + -1;
              if (pcVar11 != pcVar15) {
                if (lVar20 == 0) {
                    /* WARNING: Does not return */
                  pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e538);
                  (*pcVar11)();
                }
                uVar14 = *puVar13;
                *puVar13 = *puVar12;
                *puVar12 = uVar14;
              }
              pcVar11 = pcVar11 + 1;
              puVar13 = puVar13 + 1;
            } while ((long)pcVar11 < (long)pcVar15);
          }
        }
      }
      pcVar11 = (code *)param_3[1];
      pcVar15 = pcVar17;
      if ((long)pcVar17 < (long)pcVar11) {
        if (SBORROW8((long)pcVar17,(long)local_b0)) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e514);
          (*pcVar11)();
        }
        if ((long)pcVar17 - (long)local_b0 < local_b8) {
          if (SCARRY8((long)local_b0,local_b8)) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e51c);
            (*pcVar11)();
          }
          pcVar1 = local_b0 + local_b8;
          if ((long)pcVar11 <= (long)(local_b0 + local_b8)) {
            pcVar1 = pcVar11;
          }
          if ((long)pcVar1 < (long)local_b0) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e520);
            (*pcVar11)();
          }
          if (pcVar17 != pcVar1) {
            lVar20 = *param_3;
            pIVar22 = (ID *)(lVar20 + (long)pcVar17 * 8 + -8);
            pcVar11 = local_b0 + -(long)pcVar17;
            local_c0 = unaff_x21;
            local_98 = pcVar1;
            do {
              IVar16 = *(ID *)(lVar20 + (long)pcVar17 * 8);
              local_90 = pcVar11;
              local_88 = pIVar22;
              local_80 = pcVar17;
              do {
                IVar18 = *pIVar22;
                DVar21.unknown = (undefined *)_objc_msgSend(IVar16,"startDate");
                if (DVar21.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
                  pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e524);
                  (*pcVar11)();
                }
                Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar21);
                DVar6.unknown = (undefined *)_objc_msgSend(IVar18,"startDate");
                DVar21.unknown = local_78.unknown;
                if (DVar6.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
                  pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e528);
                  (*pcVar11)();
                }
                Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar6);
                bVar3 = Foundation::Date::<_infix(DVar19,DVar21,DVar10);
                puVar9 = local_68;
                pcVar15 = *(code **)(local_70 + 8);
                (*pcVar15)(DVar21.unknown,local_68);
                (*pcVar15)(DVar19.unknown,puVar9);
                if (!bVar3) break;
                if (lVar20 == 0) {
                    /* WARNING: Does not return */
                  pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e52c);
                  (*pcVar11)();
                }
                IVar18 = *pIVar22;
                IVar16 = pIVar22[1];
                *pIVar22 = IVar16;
                pIVar22[1] = IVar18;
                bVar3 = pcVar11 != (code *)0xffffffffffffffff;
                pcVar11 = pcVar11 + 1;
                pIVar22 = pIVar22 + -1;
              } while (bVar3);
              pcVar17 = local_80 + 1;
              pIVar22 = local_88 + 1;
              pcVar11 = local_90 + -1;
              pcVar15 = local_98;
              unaff_x21 = local_c0;
              param_3 = local_d0;
              DVar21.unknown = local_a0;
            } while (pcVar17 != local_98);
          }
        }
      }
      puVar9 = local_58;
      if ((long)pcVar15 < (long)local_b0) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e510);
        (*pcVar11)();
      }
      puVar7 = local_58;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar8 = puVar9;
      if (((ulong)puVar7 & 1) == 0) {
        puVar8 = (undefined *)0x0;
        FUN_10016f094(0,*(long *)(puVar9 + 0x10) + 1,1,puVar9);
      }
      uVar2 = *(ulong *)(puVar8 + 0x10);
      puVar9 = puVar8;
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar2) {
        puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar8 + 0x18));
        FUN_10016f094(puVar9,uVar2 + 1,1,puVar8);
      }
      *(ulong *)(puVar9 + 0x10) = uVar2 + 1;
      *(code **)(puVar9 + uVar2 * 0x10 + 0x20) = local_b0;
      *(code **)(puVar9 + uVar2 * 0x10 + 0x28) = pcVar15;
      local_58 = puVar9;
      if (*local_c8 == 0) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e53c);
        (*pcVar11)();
      }
      DVar10.unknown = (undefined *)param_3;
      FUN_10016e734(&local_58);
      if (unaff_x21 != 0) goto LAB_10016e4e0;
      pcVar11 = (code *)param_3[1];
    } while ((long)pcVar15 < (long)pcVar11);
  }
  if (*local_c8 == 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x10016e548);
    (*pcVar11)();
  }
  FUN_10016e9a8(&local_58,*local_c8,param_3);
LAB_10016e4e0:
  _swift_bridgeObjectRelease(local_58);
  return;
}

