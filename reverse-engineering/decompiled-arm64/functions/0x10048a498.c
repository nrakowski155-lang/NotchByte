// rea decompile_all
// name: FUN_10048a498
// address: 0x10048a498
// body: available
// range: 0x10048a498-0x10048a7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_10048a498(undefined *param_1,long param_2,NSObject *param_3)

{
  __CocoaSet _Var1;
  ulong uVar2;
  undefined *puVar3;
  code *pcVar4;
  bool bVar5;
  Iterator *_cocoa;
  Iterator IVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined *local_90;
  undefined *local_88;
  ulong *puStack_80;
  ulong local_78;
  long lStack_70;
  ulong local_68;
  undefined *local_58;
  
  if (((ulong)param_1 & 0xc000000000000001) == 0) {
    uVar8 = -1L << ((ulong)(byte)param_1[0x20] & 0x3f);
    puVar13 = (ulong *)(param_1 + 0x38);
    uVar12 = ~uVar8;
    uVar8 = -uVar8;
    uVar15 = 0xffffffffffffffff;
    if ((long)uVar8 < 0x40) {
      uVar15 = ~(-1L << (uVar8 & 0x3f));
    }
    uVar15 = uVar15 & *puVar13;
    IVar6._depth = (__int64)param_1;
    _swift_bridgeObjectRetain();
    lStack_70 = 0;
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var1.unknown = param_1;
    }
    _swift_bridgeObjectRetain(param_1);
    _cocoa = Swift::__CocoaSet::makeIterator(_Var1);
    FUN_10048ea9c(0);
    FUN_100002a04(&DAT_100778da8,FUN_10048ea9c,&TargetProtocolConformanceDescriptor_100677a28);
    IVar6 = Swift::Set::Iterator::_init(_cocoa);
    uVar12 = local_78;
    puVar13 = puStack_80;
    param_1 = local_88;
    uVar15 = local_68;
  }
  uVar8 = uVar12 + 0x40 >> 6;
  lVar14 = lStack_70;
  do {
    lVar16 = lVar14;
    if ((long)param_1 < 0) {
      Swift::__CocoaSet::Iterator::_next((Iterator *)((ulong)param_1 & 0x7fffffffffffffff));
      if ((undefined *)IVar6._depth == (undefined *)0x0) {
LAB_10048a7b8:
        IVar6._depth = 0;
LAB_10048a7bc:
        FUN_10005d544(param_1,puVar13,uVar12,lVar14,uVar15);
        return (undefined *)IVar6._depth;
      }
      uVar7 = 0;
      local_90 = (undefined *)IVar6._depth;
      FUN_10048ea9c(0);
      _swift_unknownObjectRetain(IVar6._depth);
      _swift_dynamicCast(&local_58,&local_90,PTR___type_metadata_for_Swift_AnyObject_1007028c0 + 8,
                         uVar7,7);
      puVar3 = local_58;
      _swift_unknownObjectRelease(IVar6._depth);
      uVar10 = uVar15;
      IVar6._depth = (__int64)puVar3;
    }
    else {
      uVar10 = uVar15;
      if (uVar15 == 0) {
        lVar16 = lVar14 + 1;
        if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10048a800);
          (*pcVar4)();
        }
        if ((long)uVar8 <= lVar16) {
LAB_10048a7b4:
          uVar15 = 0;
          goto LAB_10048a7b8;
        }
        uVar10 = puVar13[lVar16];
        if (uVar10 == 0) {
          lVar16 = lVar14 + 2;
          if ((long)uVar8 <= lVar16) goto LAB_10048a7b4;
          uVar10 = puVar13[lVar16];
          if (uVar10 == 0) {
            lVar16 = lVar14 + 3;
            if ((long)uVar8 <= lVar16) goto LAB_10048a7b4;
            uVar10 = puVar13[lVar16];
            if (uVar10 == 0) {
              lVar16 = lVar14 + 4;
              if ((long)uVar8 <= lVar16) goto LAB_10048a7b4;
              uVar10 = puVar13[lVar16];
              if (uVar10 == 0) {
                lVar16 = lVar14 + 5;
                if ((long)uVar8 <= lVar16) goto LAB_10048a7b4;
                uVar10 = puVar13[lVar16];
                if (uVar10 == 0) {
                  lVar16 = lVar14 + 6;
                  if ((long)uVar8 <= lVar16) goto LAB_10048a7b4;
                  uVar10 = puVar13[lVar16];
                  if (uVar10 == 0) {
                    lVar16 = lVar14 + 7;
                    if ((long)uVar8 <= lVar16) goto LAB_10048a7b4;
                    uVar10 = puVar13[lVar16];
                    if (uVar10 == 0) {
                      lVar16 = lVar14 + 8;
                      if ((long)uVar8 <= lVar16) goto LAB_10048a7b4;
                      uVar10 = puVar13[lVar16];
                      if (uVar10 == 0) {
                        lVar9 = (uVar8 - 9) - lVar14;
                        puVar11 = puVar13 + lVar14 + 9;
                        do {
                          if (lVar9 == 0) goto LAB_10048a7b4;
                          lVar16 = lVar16 + 1;
                          uVar10 = *puVar11;
                          lVar9 = lVar9 + -1;
                          puVar11 = puVar11 + 1;
                        } while (uVar10 == 0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar2 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
      uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
      uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      uVar10 = uVar10 - 1 & uVar10;
      IVar6._depth = *(undefined8 *)
                      (*(long *)(param_1 + 0x30) +
                      (lVar16 << 9 | LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20) << 3));
      _swift_retain(IVar6._depth);
    }
    if ((undefined *)IVar6._depth == (undefined *)0x0) goto LAB_10048a7bc;
    if ((*(undefined **)(IVar6._depth + 0x10) == *(undefined **)(param_2 + 0x18) &&
         *(undefined **)(IVar6._depth + 0x18) == *(undefined **)(param_2 + 0x20)) ||
       (bVar5 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)*(undefined **)(IVar6._depth + 0x10),
                           (_StringGuts)*(undefined **)(IVar6._depth + 0x18),
                           (_StringComparisonResult)(__int8)*(undefined **)(param_2 + 0x18)), bVar5)
       ) {
      FUN_10000f128(0,&DAT_100778db0,&PTR__OBJC_CLASS___NSObject_100746b60);
      bVar5 = (extension_ObjectiveC)::__C::NSObject::___infix
                        (*(NSObject **)(IVar6._depth + 0x20),param_3);
      if (bVar5) goto LAB_10048a7bc;
    }
    _swift_release();
    lVar14 = lVar16;
    uVar15 = uVar10;
  } while( true );
}

