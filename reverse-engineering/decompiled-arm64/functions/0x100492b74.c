// rea decompile_all
// name: FUN_100492b74
// address: 0x100492b74
// body: available
// range: 0x100492b74-0x100492f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100492b74(undefined8 param_1)

{
  __CocoaSet _Var1;
  ulong uVar2;
  Iterator *_cocoa;
  Iterator IVar3;
  long *plVar4;
  ID self;
  NSString *pNVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  long *plVar12;
  long unaff_x20;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  long lVar16;
  code *pcVar17;
  long *local_b0;
  long local_a8;
  undefined1 auStack_a0 [24];
  long *local_88;
  ulong *puStack_80;
  ulong local_78;
  long lStack_70;
  ulong local_68;
  
  _swift_beginAccess(unaff_x20 + 0x10,auStack_a0,0,0);
  plVar12 = *(long **)(unaff_x20 + 0x10);
  if (((ulong)plVar12 & 0xc000000000000001) == 0) {
    uVar8 = -1L << ((ulong)*(byte *)(plVar12 + 4) & 0x3f);
    puVar15 = (ulong *)(plVar12 + 7);
    uVar13 = ~uVar8;
    uVar8 = -uVar8;
    uVar6 = 0xffffffffffffffff;
    if ((long)uVar8 < 0x40) {
      uVar6 = ~(-1L << (uVar8 & 0x3f));
    }
    uVar6 = uVar6 & *puVar15;
    IVar3._depth = (__int64)plVar12;
    _swift_bridgeObjectRetain();
    lStack_70 = 0;
  }
  else {
    _Var1.unknown = (undefined *)((ulong)plVar12 & 0xffffffffffffff8);
    if ((long)plVar12 < 0) {
      _Var1.unknown = (undefined *)plVar12;
    }
    _swift_bridgeObjectRetain(plVar12);
    _cocoa = Swift::__CocoaSet::makeIterator(_Var1);
    FUN_1004972b8();
    FUN_100498cc4(&DAT_1007794a0);
    IVar3 = Swift::Set::Iterator::_init(_cocoa);
    plVar12 = local_88;
    uVar13 = local_78;
    puVar15 = puStack_80;
    uVar6 = local_68;
  }
  uVar8 = uVar13 + 0x40 >> 6;
  lVar16 = lStack_70;
  do {
    lVar14 = lVar16;
    if ((long)plVar12 < 0) {
      Swift::__CocoaSet::Iterator::_next((Iterator *)((ulong)plVar12 & 0x7fffffffffffffff));
      if ((long *)IVar3._depth == (long *)0x0) goto LAB_100492edc;
      plVar4 = (long *)IVar3._depth;
      local_b0 = (long *)IVar3._depth;
      FUN_1004972b8();
      _swift_unknownObjectRetain(IVar3._depth);
      _swift_dynamicCast(&local_a8,&local_b0,PTR___type_metadata_for_Swift_AnyObject_1007028c0 + 8,
                         plVar4,7);
      lVar9 = local_a8;
      _swift_unknownObjectRelease(IVar3._depth);
      uVar10 = uVar6;
    }
    else {
      uVar10 = uVar6;
      if (uVar6 == 0) {
        lVar14 = lVar16 + 1;
        if (SCARRY8(lVar16,1)) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x100492f18);
          (*pcVar17)();
        }
        if ((long)uVar8 <= lVar14) {
LAB_100492ed8:
          uVar6 = 0;
LAB_100492edc:
          FUN_10005d544(plVar12,puVar15,uVar13,lVar16,uVar6);
          return;
        }
        uVar10 = puVar15[lVar14];
        if (uVar10 == 0) {
          lVar14 = lVar16 + 2;
          if ((long)uVar8 <= lVar14) goto LAB_100492ed8;
          uVar10 = puVar15[lVar14];
          if (uVar10 == 0) {
            lVar14 = lVar16 + 3;
            if ((long)uVar8 <= lVar14) goto LAB_100492ed8;
            uVar10 = puVar15[lVar14];
            if (uVar10 == 0) {
              lVar14 = lVar16 + 4;
              if ((long)uVar8 <= lVar14) goto LAB_100492ed8;
              uVar10 = puVar15[lVar14];
              if (uVar10 == 0) {
                lVar14 = lVar16 + 5;
                if ((long)uVar8 <= lVar14) goto LAB_100492ed8;
                uVar10 = puVar15[lVar14];
                if (uVar10 == 0) {
                  lVar14 = lVar16 + 6;
                  if ((long)uVar8 <= lVar14) goto LAB_100492ed8;
                  uVar10 = puVar15[lVar14];
                  if (uVar10 == 0) {
                    lVar9 = (uVar8 - 7) - lVar16;
                    puVar11 = puVar15 + lVar16 + 7;
                    do {
                      if (lVar9 == 0) goto LAB_100492ed8;
                      lVar14 = lVar14 + 1;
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
      lVar9 = *(long *)(plVar12[6] + (lVar14 << 9 | LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20) << 3));
    }
    if (lVar9 == 0) goto LAB_100492edc;
    IVar3._depth = *(undefined8 *)(lVar9 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
    pcVar17 = *(code **)(*(long *)IVar3._depth + 0x58);
    _swift_retain(IVar3._depth);
    (*pcVar17)();
    lVar16 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
    if ((*(byte *)(lVar9 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) & 1) == 0) {
      self = lVar9 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
      _swift_unknownObjectWeakLoadStrong();
      if (self != 0) {
        pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        uVar6 = 0;
        FUN_100490a24(0,param_1);
        if ((uVar6 & 1) == 0) {
          uVar6 = 1;
          FUN_100490a24(1,param_1);
          uVar7 = 0xb;
          if ((uVar6 & 1) == 0) {
            uVar7 = 3;
          }
        }
        else {
          uVar7 = 7;
        }
        _objc_msgSend(self,"addObserver:forKeyPath:options:context:",lVar9,pNVar5,uVar7,
                      &DAT_100784448);
      }
      *(undefined1 *)(lVar9 + lVar16) = 1;
    }
    (**(code **)(*(long *)IVar3._depth + 0x60))();
    _swift_release();
    lVar16 = lVar14;
    uVar6 = uVar10;
  } while( true );
}

