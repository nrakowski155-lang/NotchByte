// rea decompile_all
// name: FUN_100489f28
// address: 0x100489f28
// body: available
// range: 0x100489f28-0x10048a28f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100489f28(undefined8 *param_1,undefined8 *param_2,long param_3,undefined *param_4)

{
  __CocoaSet _Var1;
  ulong uVar2;
  ulong *puVar3;
  code *pcVar4;
  bool bVar5;
  Iterator *_cocoa;
  Iterator IVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined *local_88;
  ulong *puStack_80;
  ulong local_78;
  long lStack_70;
  ulong local_68;
  
  if (((ulong)param_4 & 0xc000000000000001) == 0) {
    uVar9 = -1L << ((ulong)(byte)param_4[0x20] & 0x3f);
    uVar11 = -uVar9;
    uVar18 = 0xffffffffffffffff;
    if ((long)uVar11 < 0x40) {
      uVar18 = ~(-1L << (uVar11 & 0x3f));
    }
    lVar17 = 0;
    puVar3 = (ulong *)(param_4 + 0x38);
    uVar9 = ~uVar9;
    uVar18 = uVar18 & *(ulong *)(param_4 + 0x38);
    IVar6._depth = (__int64)param_1;
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_4 & 0xffffffffffffff8);
    if ((long)param_4 < 0) {
      _Var1.unknown = param_4;
    }
    _cocoa = Swift::__CocoaSet::makeIterator(_Var1);
    FUN_10048ea9c(0);
    FUN_100002a04(&DAT_100778da8,FUN_10048ea9c,&TargetProtocolConformanceDescriptor_100677a28);
    IVar6 = Swift::Set::Iterator::_init(_cocoa);
    lVar17 = lStack_70;
    puVar3 = puStack_80;
    uVar9 = local_78;
    uVar18 = local_68;
    param_4 = local_88;
  }
  if (param_2 == (undefined8 *)0x0) {
    lVar15 = 0;
  }
  else {
    lVar15 = param_3;
    if (param_3 != 0) {
      if (param_3 < 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10048a284);
        (*pcVar4)();
      }
      uVar11 = uVar9 + 0x40 >> 6;
      lVar15 = 0;
      lVar16 = 1;
      do {
        if ((long)param_4 < 0) {
          Swift::__CocoaSet::Iterator::_next((Iterator *)((ulong)param_4 & 0x7fffffffffffffff));
          if ((undefined8 *)IVar6._depth == (undefined8 *)0x0) break;
          uVar7 = 0;
          local_98 = (undefined8 *)IVar6._depth;
          FUN_10048ea9c(0);
          _swift_unknownObjectRetain(IVar6._depth);
          _swift_dynamicCast(&local_90,&local_98,
                             PTR___type_metadata_for_Swift_AnyObject_1007028c0 + 8,uVar7,7);
          puVar14 = local_90;
          _swift_unknownObjectRelease();
        }
        else {
          lVar13 = lVar17;
          if (uVar18 == 0) {
            lVar13 = lVar17 + 1;
            if (SCARRY8(lVar17,1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x10048a280);
              (*pcVar4)();
            }
            if ((long)uVar11 <= lVar13) {
              uVar18 = 0;
              break;
            }
            uVar18 = puVar3[lVar13];
            if (uVar18 == 0) {
              lVar10 = lVar17 + 2;
              if ((long)uVar11 <= lVar10) {
                uVar18 = 0;
                lVar17 = lVar13;
                break;
              }
              uVar18 = puVar3[lVar10];
              lVar13 = lVar10;
              if (uVar18 == 0) {
                lVar13 = lVar17 + 3;
                if ((long)uVar11 <= lVar13) {
LAB_10048a260:
                  uVar18 = 0;
                  lVar17 = lVar10;
                  break;
                }
                uVar18 = puVar3[lVar13];
                if (uVar18 == 0) {
                  lVar10 = lVar17 + 4;
                  if ((long)uVar11 <= lVar10) {
LAB_10048a270:
                    uVar18 = 0;
                    lVar17 = lVar13;
                    break;
                  }
                  uVar18 = puVar3[lVar10];
                  lVar13 = lVar10;
                  if (uVar18 == 0) {
                    lVar13 = lVar17 + 5;
                    if ((long)uVar11 <= lVar13) goto LAB_10048a260;
                    uVar18 = puVar3[lVar13];
                    if (uVar18 == 0) {
                      lVar10 = lVar17 + 6;
                      if ((long)uVar11 <= lVar10) goto LAB_10048a270;
                      uVar18 = puVar3[lVar10];
                      lVar13 = lVar10;
                      if (uVar18 == 0) {
                        lVar13 = lVar17 + 7;
                        if ((long)uVar11 <= lVar13) goto LAB_10048a260;
                        uVar18 = puVar3[lVar13];
                        if (uVar18 == 0) {
                          lVar10 = lVar17 + 8;
                          if ((long)uVar11 <= lVar10) goto LAB_10048a270;
                          uVar18 = puVar3[lVar10];
                          lVar13 = lVar10;
                          if (uVar18 == 0) {
                            lVar8 = (uVar11 - 9) - lVar17;
                            puVar12 = puVar3 + lVar17 + 9;
                            do {
                              if (lVar8 == 0) {
                                uVar18 = 0;
                                lVar17 = uVar11 - 1;
                                goto LAB_10048a218;
                              }
                              lVar10 = lVar10 + 1;
                              uVar18 = *puVar12;
                              lVar8 = lVar8 + -1;
                              puVar12 = puVar12 + 1;
                              lVar13 = lVar10;
                            } while (uVar18 == 0);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          uVar2 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
          uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
          uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
          uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
          uVar18 = uVar18 - 1 & uVar18;
          puVar14 = *(undefined8 **)
                     (*(long *)(param_4 + 0x30) +
                     (lVar13 << 9 | LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20) << 3));
          IVar6._depth = (__int64)puVar14;
          _swift_retain();
          lVar17 = lVar13;
        }
        if ((puVar14 == (undefined8 *)0x0) ||
           (*param_2 = puVar14, lVar15 = param_3, lVar16 == param_3)) break;
        param_2 = param_2 + 1;
        bVar5 = SCARRY8(lVar16,1);
        lVar15 = lVar16;
        lVar16 = lVar16 + 1;
        if (bVar5) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10048a270);
          (*pcVar4)();
        }
      } while( true );
    }
  }
LAB_10048a218:
  *param_1 = param_4;
  param_1[1] = puVar3;
  param_1[2] = uVar9;
  param_1[3] = lVar17;
  param_1[4] = uVar18;
  return lVar15;
}

