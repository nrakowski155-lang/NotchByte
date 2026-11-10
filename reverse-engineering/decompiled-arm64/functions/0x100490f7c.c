// rea decompile_all
// name: FUN_100490f7c
// address: 0x100490f7c
// body: available
// range: 0x100490f7c-0x100491363 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100490f7c(void)

{
  __CocoaSet _Var1;
  ulong uVar2;
  long lVar3;
  Iterator *_cocoa;
  Iterator IVar4;
  long *plVar5;
  ID self;
  NSString *pNVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  undefined8 uVar13;
  long unaff_x20;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  code *pcVar17;
  ulong uVar18;
  long *local_b0;
  long local_a8;
  undefined1 auStack_a0 [24];
  long *local_88;
  ulong *puStack_80;
  ulong local_78;
  long lStack_70;
  ulong local_68;
  
  _swift_beginAccess(unaff_x20 + 0x10,auStack_a0,0,0);
  plVar16 = *(long **)(unaff_x20 + 0x10);
  if (((ulong)plVar16 & 0xc000000000000001) == 0) {
    uVar8 = -1L << ((ulong)*(byte *)(plVar16 + 4) & 0x3f);
    puVar12 = (ulong *)(plVar16 + 7);
    uVar14 = ~uVar8;
    uVar8 = -uVar8;
    uVar18 = 0xffffffffffffffff;
    if ((long)uVar8 < 0x40) {
      uVar18 = ~(-1L << (uVar8 & 0x3f));
    }
    uVar18 = uVar18 & *puVar12;
    IVar4._depth = (__int64)plVar16;
    _swift_bridgeObjectRetain();
    lStack_70 = 0;
  }
  else {
    _Var1.unknown = (undefined *)((ulong)plVar16 & 0xffffffffffffff8);
    if ((long)plVar16 < 0) {
      _Var1.unknown = (undefined *)plVar16;
    }
    _swift_bridgeObjectRetain(plVar16);
    _cocoa = Swift::__CocoaSet::makeIterator(_Var1);
    FUN_1004972b8();
    FUN_100498cc4(&DAT_1007794a0);
    IVar4 = Swift::Set::Iterator::_init(_cocoa);
    puVar12 = puStack_80;
    uVar14 = local_78;
    plVar16 = local_88;
    uVar18 = local_68;
  }
  uVar8 = uVar14 + 0x40 >> 6;
  lVar15 = lStack_70;
  do {
    lVar7 = lVar15;
    if ((long)plVar16 < 0) {
      Swift::__CocoaSet::Iterator::_next((Iterator *)((ulong)plVar16 & 0x7fffffffffffffff));
      if ((long *)IVar4._depth == (long *)0x0) goto LAB_1004912cc;
      plVar5 = (long *)IVar4._depth;
      local_b0 = (long *)IVar4._depth;
      FUN_1004972b8();
      _swift_unknownObjectRetain(IVar4._depth);
      _swift_dynamicCast(&local_a8,&local_b0,PTR___type_metadata_for_Swift_AnyObject_1007028c0 + 8,
                         plVar5,7);
      lVar9 = local_a8;
      _swift_unknownObjectRelease(IVar4._depth);
      uVar10 = uVar18;
    }
    else {
      uVar10 = uVar18;
      if (uVar18 == 0) {
        lVar7 = lVar15 + 1;
        if (SCARRY8(lVar15,1)) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x100491364);
          (*pcVar17)();
        }
        if ((long)uVar8 <= lVar7) {
LAB_1004912c8:
          uVar18 = 0;
LAB_1004912cc:
          FUN_10005d544(plVar16,puVar12,uVar14,lVar15,uVar18);
          lVar15 = *(long *)(unaff_x20 + 0x28);
          if (lVar15 != 0) {
            lVar7 = lVar15 + 0x10;
            _swift_weakLoadStrong();
            if (lVar7 == 0) {
              _swift_retain(lVar15);
            }
            else {
              uVar13 = *(undefined8 *)(lVar7 + 0x20);
              *(code **)(lVar7 + 0x18) = FUN_100003668;
              *(undefined8 *)(lVar7 + 0x20) = 0;
              _swift_retain(lVar15);
              _swift_release(lVar7);
              _swift_release(uVar13);
            }
            FUN_10049f304();
            _swift_release(lVar15);
          }
          return;
        }
        uVar10 = puVar12[lVar7];
        if (uVar10 == 0) {
          lVar7 = lVar15 + 2;
          if ((long)uVar8 <= lVar7) goto LAB_1004912c8;
          uVar10 = puVar12[lVar7];
          if (uVar10 == 0) {
            lVar7 = lVar15 + 3;
            if ((long)uVar8 <= lVar7) goto LAB_1004912c8;
            uVar10 = puVar12[lVar7];
            if (uVar10 == 0) {
              lVar7 = lVar15 + 4;
              if ((long)uVar8 <= lVar7) goto LAB_1004912c8;
              uVar10 = puVar12[lVar7];
              if (uVar10 == 0) {
                lVar7 = lVar15 + 5;
                if ((long)uVar8 <= lVar7) goto LAB_1004912c8;
                uVar10 = puVar12[lVar7];
                if (uVar10 == 0) {
                  lVar7 = lVar15 + 6;
                  if ((long)uVar8 <= lVar7) goto LAB_1004912c8;
                  uVar10 = puVar12[lVar7];
                  if (uVar10 == 0) {
                    lVar9 = (uVar8 - 7) - lVar15;
                    puVar11 = puVar12 + lVar15 + 7;
                    do {
                      if (lVar9 == 0) goto LAB_1004912c8;
                      lVar7 = lVar7 + 1;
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
      uVar2 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
      uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
      uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      uVar10 = uVar10 - 1 & uVar10;
      lVar9 = *(long *)(plVar16[6] + (lVar7 << 9 | LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20) << 3));
    }
    if (lVar9 == 0) goto LAB_1004912cc;
    IVar4._depth = *(undefined8 *)(lVar9 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
    pcVar17 = *(code **)(*(long *)IVar4._depth + 0x58);
    _swift_retain(IVar4._depth);
    (*pcVar17)();
    lVar3 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
    lVar15 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
    if (*(char *)(lVar9 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) == '\x01') {
      self = lVar9 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
      _swift_unknownObjectWeakLoadStrong();
      if (self != 0) {
        pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _objc_msgSend(self,"removeObserver:forKeyPath:",lVar9,pNVar6);
      }
      *(undefined1 *)(lVar9 + lVar15) = 0;
      _swift_unknownObjectWeakAssign(lVar9 + lVar3,0);
    }
    (**(code **)(*(long *)IVar4._depth + 0x60))();
    _swift_release();
    lVar15 = lVar7;
    uVar18 = uVar10;
  } while( true );
}

