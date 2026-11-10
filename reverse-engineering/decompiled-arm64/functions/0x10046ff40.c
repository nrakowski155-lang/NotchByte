// rea decompile_all
// name: FUN_10046ff40
// address: 0x10046ff40
// body: available
// range: 0x10046ff40-0x10047084b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10046ff40(ulong param_1,ulong param_2,ulong param_3,char param_4,long param_5)

{
  code *pcVar1;
  bool bVar2;
  __ContiguousArrayStorageBase *p_Var3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong local_80;
  ulong local_78;
  char local_70;
  undefined *local_68;
  
  if (param_1 == 0) {
    _swift_bridgeObjectRetain(param_5);
    return param_2;
  }
  uVar8 = param_1 >> 6;
  local_80 = 0;
  local_78 = 0;
  local_70 = '\0';
  local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
  if ((param_1 & 0x3f) != 0) {
    uVar16 = 0;
    uVar9 = 0;
    do {
      puVar5 = local_68;
      uVar11 = local_78;
      uVar10 = local_80;
      if (param_4 == '\0') {
        uVar14 = param_2;
        if (param_3 == 0) {
          if ((param_2 != 0) && (uVar16 == 0)) goto LAB_1004700b4;
LAB_100470098:
          if (uVar9 == 0) {
            return local_80;
          }
        }
        else if (1 < uVar16) goto LAB_100470098;
        if ((uVar16 != 0) && (uVar14 = param_3, uVar16 != 1)) {
LAB_1004700b0:
          uVar14 = 0;
        }
      }
      else {
        if (param_4 == '\x01') {
          lVar12 = param_3 - param_2;
          if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707d4);
            (*pcVar1)();
          }
        }
        else {
          lVar12 = *(long *)(param_5 + 0x10);
        }
        if (lVar12 <= (long)uVar16 && uVar9 == 0) {
          return local_80;
        }
        if (param_4 == '\x02') {
          if (*(ulong *)(param_5 + 0x10) <= uVar16) goto LAB_1004700b0;
          uVar14 = *(ulong *)(param_5 + 0x20 + uVar16 * 8);
        }
        else {
          if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707dc);
            (*pcVar1)();
          }
          if ((long)(param_3 - param_2) <= (long)uVar16) goto LAB_1004700b0;
          uVar14 = param_2 + uVar16;
          if (SCARRY8(param_2,uVar16)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707f8);
            (*pcVar1)();
          }
          if ((long)uVar14 < 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100470800);
            (*pcVar1)();
          }
          if (*(ulong *)(param_5 + 0x10) <= uVar14) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100470808);
            (*pcVar1)();
          }
          uVar14 = *(ulong *)(param_5 + 0x20 + uVar14 * 8);
        }
      }
LAB_1004700b4:
      uVar15 = uVar16 + uVar8;
      if (SCARRY8(uVar16,uVar8)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707c0);
        (*pcVar1)();
      }
      if ((long)uVar15 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707c4);
        (*pcVar1)();
      }
      uVar9 = uVar14 << (param_1 & 0x3f) | uVar9;
      if (local_70 == '\0') {
        uVar10 = uVar9;
        if ((uVar15 != 0) && (uVar10 = local_80, uVar11 = uVar9, uVar15 != 1)) goto LAB_100470250;
        local_78 = uVar11;
        local_80 = uVar10;
        local_70 = '\0';
      }
      else {
        if (local_70 == '\x01') {
          lVar12 = local_78 - local_80;
          if (SBORROW8(local_78,local_80)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707d8);
            (*pcVar1)();
          }
          if (lVar12 <= (long)uVar15) {
LAB_100470250:
            if (uVar9 != 0) {
              if (SCARRY8(uVar15,1)) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707e0);
                (*pcVar1)();
              }
              FUN_10045cef4(uVar15 + 1);
              lVar12 = uVar15 - *(ulong *)(local_68 + 0x10);
              if (uVar15 < *(ulong *)(local_68 + 0x10)) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707e4);
                (*pcVar1)();
              }
              if (lVar12 < 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707e8);
                (*pcVar1)();
              }
              FUN_100469e64(&local_80,lVar12,0);
              puVar5 = local_68;
              puVar6 = local_68;
              _swift_isUniquelyReferenced_nonNull_native();
              puVar4 = puVar5;
              if (((ulong)puVar6 & 1) == 0) {
                puVar4 = (undefined *)0x0;
                FUN_10046b678(0,*(long *)(puVar5 + 0x10) + 1,1,puVar5);
              }
              uVar10 = *(ulong *)(puVar4 + 0x10);
              puVar5 = puVar4;
              if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar10) {
                puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
                FUN_10046b678(puVar5,uVar10 + 1,1,puVar4);
              }
              *(ulong *)(puVar5 + 0x10) = uVar10 + 1;
              *(ulong *)(puVar5 + uVar10 * 8 + 0x20) = uVar9;
              local_68 = puVar5;
            }
            goto LAB_10046ffdc;
          }
          local_80 = 0;
          local_78 = 0;
          local_70 = '\x02';
          if ((long)uVar11 < (long)uVar10) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707f0);
            (*pcVar1)();
          }
          if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707f4);
            (*pcVar1)();
          }
          if ((*(ulong *)(local_68 + 0x10) < uVar10) ||
             ((long)*(ulong *)(local_68 + 0x10) < (long)uVar11)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707fc);
            (*pcVar1)();
          }
          p_Var3 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
          puVar6 = puVar5;
          _swift_bridgeObjectRetain();
          _swift_unknownObjectRetain();
          _swift_dynamicCastClass();
          if (puVar6 == (undefined *)0x0) {
            _swift_bridgeObjectRelease(puVar5);
            puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          lVar13 = *(long *)(puVar6 + 0x10);
          _swift_release();
          if (lVar13 == lVar12) {
            puVar4 = puVar5;
            _swift_dynamicCastClass(puVar5,p_Var3);
            _swift_bridgeObjectRelease(puVar5);
            puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (puVar4 == (undefined *)0x0) goto LAB_100470190;
          }
          else {
            puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (uVar11 != uVar10) {
              puVar6 = &DAT_100777698;
              FUN_1001be828();
              _swift_allocObject();
              puVar7 = puVar6;
              _malloc_size();
              puVar4 = puVar7 + -0x19;
              if (0x1f < (long)puVar7) {
                puVar4 = puVar7 + -0x20;
              }
              *(long *)(puVar6 + 0x10) = lVar12;
              *(long *)(puVar6 + 0x18) = ((long)puVar4 >> 3) << 1;
              _memcpy(puVar6 + 0x20,puVar5 + uVar10 * 8 + 0x20,lVar12 * 8);
            }
            _swift_bridgeObjectRelease(puVar5);
LAB_100470190:
            _swift_bridgeObjectRelease(puVar5);
            puVar4 = puVar6;
          }
          if (*(ulong *)(puVar4 + 0x10) <= uVar15) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100470804);
            (*pcVar1)();
          }
          puVar5 = puVar4;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar5 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar10 = *(ulong *)(puVar4 + 0x10);
          if (uVar10 <= uVar15) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10047080c);
            (*pcVar1)();
          }
          *(ulong *)(puVar4 + uVar15 * 8 + 0x20) = uVar9;
          local_68 = puVar4;
        }
        else {
          if (*(ulong *)(local_68 + 0x10) <= uVar15) goto LAB_100470250;
          puVar6 = local_68;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar6 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar10 = *(ulong *)(puVar5 + 0x10);
          if (uVar10 <= uVar15) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707ec);
            (*pcVar1)();
          }
          *(ulong *)(puVar5 + uVar15 * 8 + 0x20) = uVar9;
          local_68 = puVar5;
        }
        if ((uVar9 == 0) && (uVar15 == uVar10 - 1)) {
          FUN_10045be0c();
        }
      }
LAB_10046ffdc:
      uVar9 = uVar14 >> ((ulong)(uint)-(int)param_1 & 0x3f);
      bVar2 = SCARRY8(uVar16,1);
      uVar16 = uVar16 + 1;
      if (bVar2) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707c8);
        (*pcVar1)();
      }
    } while( true );
  }
  if (param_4 == '\0') {
    if (param_3 != 0) {
      uVar16 = 2;
      goto LAB_1004703fc;
    }
    uVar16 = (ulong)(param_2 != 0);
  }
  else if (param_4 == '\x01') {
    uVar16 = param_3 - param_2;
    if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10047084c);
      (*pcVar1)();
    }
    if ((long)uVar16 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100470848);
      (*pcVar1)();
    }
  }
  else {
    uVar16 = *(ulong *)(param_5 + 0x10);
  }
  if (uVar16 == 0) {
    return 0;
  }
LAB_1004703fc:
  uVar9 = 0;
  do {
    puVar5 = local_68;
    uVar14 = local_78;
    uVar11 = local_80;
    uVar10 = uVar9 + uVar8;
    if (SCARRY8(uVar9,uVar8)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707cc);
      (*pcVar1)();
    }
    if (param_4 == '\0') {
      uVar15 = param_2;
      if ((uVar9 != 0) && (uVar15 = param_3, uVar9 != 1)) goto LAB_1004704b0;
    }
    else if (param_4 == '\x01') {
      if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100470810);
        (*pcVar1)();
      }
      if ((long)uVar9 < (long)(param_3 - param_2)) {
        uVar15 = param_2 + uVar9;
        if (SCARRY8(param_2,uVar9)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100470824);
          (*pcVar1)();
        }
        if ((long)uVar15 < 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10047082c);
          (*pcVar1)();
        }
        if (*(ulong *)(param_5 + 0x10) <= uVar15) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100470834);
          (*pcVar1)();
        }
        uVar15 = *(ulong *)(param_5 + 0x20 + uVar15 * 8);
      }
      else {
LAB_1004704b0:
        uVar15 = 0;
      }
    }
    else {
      if (*(ulong *)(param_5 + 0x10) <= uVar9) goto LAB_1004704b0;
      uVar15 = *(ulong *)(param_5 + 0x20 + uVar9 * 8);
    }
    if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004707d0);
      (*pcVar1)();
    }
    if (local_70 == '\0') {
      uVar11 = uVar15;
      if ((uVar10 != 0) && (uVar11 = local_80, uVar14 = uVar15, uVar10 != 1)) goto LAB_100470638;
      local_78 = uVar14;
      local_80 = uVar11;
      local_70 = '\0';
    }
    else {
      if (local_70 == '\x01') {
        lVar12 = local_78 - local_80;
        if (SBORROW8(local_78,local_80)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100470814);
          (*pcVar1)();
        }
        if (lVar12 <= (long)uVar10) {
LAB_100470638:
          if (uVar15 != 0) {
            if (SCARRY8(uVar10,1)) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1,0x100470818);
              (*pcVar1)();
            }
            FUN_10045cef4(uVar10 + 1);
            lVar12 = uVar10 - *(ulong *)(local_68 + 0x10);
            if (uVar10 < *(ulong *)(local_68 + 0x10)) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1,0x10047081c);
              (*pcVar1)();
            }
            if (lVar12 < 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1,0x100470820);
              (*pcVar1)();
            }
            FUN_100469e64(&local_80,lVar12,0);
            puVar5 = local_68;
            puVar6 = local_68;
            _swift_isUniquelyReferenced_nonNull_native();
            puVar4 = puVar5;
            if (((ulong)puVar6 & 1) == 0) {
              puVar4 = (undefined *)0x0;
              FUN_10046b678(0,*(long *)(puVar5 + 0x10) + 1,1,puVar5);
            }
            uVar10 = *(ulong *)(puVar4 + 0x10);
            puVar5 = puVar4;
            if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar10) {
              puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
              FUN_10046b678(puVar5,uVar10 + 1,1,puVar4);
            }
            *(ulong *)(puVar5 + 0x10) = uVar10 + 1;
            *(ulong *)(puVar5 + uVar10 * 8 + 0x20) = uVar15;
            local_68 = puVar5;
          }
          goto LAB_100470420;
        }
        local_80 = 0;
        local_78 = 0;
        local_70 = '\x02';
        if ((long)uVar14 < (long)uVar11) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100470830);
          (*pcVar1)();
        }
        if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100470838);
          (*pcVar1)();
        }
        if ((*(ulong *)(local_68 + 0x10) < uVar11) ||
           ((long)*(ulong *)(local_68 + 0x10) < (long)uVar14)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10047083c);
          (*pcVar1)();
        }
        p_Var3 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
        puVar6 = puVar5;
        _swift_bridgeObjectRetain();
        _swift_unknownObjectRetain();
        _swift_dynamicCastClass();
        if (puVar6 == (undefined *)0x0) {
          _swift_bridgeObjectRelease(puVar5);
          puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
        lVar13 = *(long *)(puVar6 + 0x10);
        _swift_release();
        if (lVar13 == lVar12) {
          puVar4 = puVar5;
          _swift_dynamicCastClass(puVar5,p_Var3);
          _swift_bridgeObjectRelease(puVar5);
          puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
          if (puVar4 == (undefined *)0x0) goto LAB_100470578;
        }
        else {
          puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
          if (uVar14 != uVar11) {
            puVar6 = &DAT_100777698;
            FUN_1001be828();
            _swift_allocObject();
            puVar7 = puVar6;
            _malloc_size();
            puVar4 = puVar7 + -0x19;
            if (0x1f < (long)puVar7) {
              puVar4 = puVar7 + -0x20;
            }
            *(long *)(puVar6 + 0x10) = lVar12;
            *(long *)(puVar6 + 0x18) = ((long)puVar4 >> 3) << 1;
            _memcpy(puVar6 + 0x20,puVar5 + uVar11 * 8 + 0x20,lVar12 * 8);
          }
          _swift_bridgeObjectRelease(puVar5);
LAB_100470578:
          _swift_bridgeObjectRelease(puVar5);
          puVar4 = puVar6;
        }
        if (*(ulong *)(puVar4 + 0x10) <= uVar10) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100470840);
          (*pcVar1)();
        }
        puVar5 = puVar4;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar5 & 1) == 0) {
          FUN_10046b8e8();
        }
        uVar11 = *(ulong *)(puVar4 + 0x10);
        if (uVar11 <= uVar10) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100470844);
          (*pcVar1)();
        }
        *(ulong *)(puVar4 + uVar10 * 8 + 0x20) = uVar15;
        local_68 = puVar4;
      }
      else {
        if (*(ulong *)(local_68 + 0x10) <= uVar10) goto LAB_100470638;
        puVar6 = local_68;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar6 & 1) == 0) {
          FUN_10046b8e8();
        }
        uVar11 = *(ulong *)(puVar5 + 0x10);
        if (uVar11 <= uVar10) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100470828);
          (*pcVar1)();
        }
        *(ulong *)(puVar5 + uVar10 * 8 + 0x20) = uVar15;
        local_68 = puVar5;
      }
      if ((uVar15 == 0) && (uVar10 == uVar11 - 1)) {
        FUN_10045be0c();
      }
    }
LAB_100470420:
    uVar9 = uVar9 + 1;
    if (uVar16 == uVar9) {
      return local_80;
    }
  } while( true );
}

