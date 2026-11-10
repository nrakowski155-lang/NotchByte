// rea decompile_all
// name: FUN_100083624
// address: 0x100083624
// body: available
// range: 0x100083624-0x100083a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

char * FUN_100083624(ID param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ID IVar8;
  Locale LVar9;
  undefined1 *puVar10;
  Range<Index> RVar11;
  char *pcVar12;
  void *pvVar13;
  long extraout_x8;
  long lVar14;
  long lVar15;
  ulong uVar16;
  undefined1 *puVar17;
  ulong uVar18;
  void *pvVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  undefined8 auStack_c0 [2];
  undefined1 auStack_b0 [8];
  ulong *local_a8;
  ulong local_a0;
  uint local_94;
  undefined *local_90;
  ID local_88;
  undefined8 local_80;
  void *pvStack_78;
  String local_70;
  
  puVar5 = &DAT_100762920;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar17 = auStack_b0 + lVar3;
  if (param_1 == 0) {
    return (char *)0x0;
  }
  puVar5 = &DAT_100762928;
  FUN_1000025c4();
  _swift_initStaticObject();
  puVar6 = puVar5;
  local_88 = param_1;
  FUN_1001b8800();
  puVar7 = &DAT_100762930;
  FUN_1000025c4(&DAT_100762930);
  _swift_arrayDestroy(puVar5 + 0x20,4,puVar7);
  lVar14 = 0;
  local_a8 = (ulong *)(puVar6 + 0x40);
  uVar16 = 1L << ((ulong)(byte)puVar6[0x20] & 0x3f);
  uVar18 = 0xffffffffffffffff;
  if ((long)uVar16 < 0x40) {
    uVar18 = ~(-1L << (uVar16 & 0x3f));
  }
  uVar18 = uVar18 & *local_a8;
  local_a0 = uVar16 + 0x3f >> 6;
  local_90 = puVar6;
  do {
    lVar15 = lVar14;
    if (uVar18 == 0) {
      lVar15 = lVar14 + 1;
      if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100083aa0);
        (*pcVar4)();
      }
      if ((long)local_a0 <= lVar15) {
LAB_1000839e0:
        _swift_release(local_90);
        return (char *)0x0;
      }
      uVar18 = local_a8[lVar15];
      if (uVar18 == 0) {
        lVar15 = lVar14 + 2;
        if ((long)local_a0 <= lVar15) goto LAB_1000839e0;
        uVar18 = local_a8[lVar15];
        if (uVar18 == 0) {
          lVar15 = lVar14 + 3;
          if ((long)local_a0 <= lVar15) goto LAB_1000839e0;
          uVar18 = local_a8[lVar15];
          if (uVar18 == 0) {
            lVar15 = lVar14 + 4;
            if ((long)local_a0 <= lVar15) goto LAB_1000839e0;
            uVar18 = local_a8[lVar15];
            if (uVar18 == 0) {
              lVar15 = lVar14 + 5;
              if ((long)local_a0 <= lVar15) goto LAB_1000839e0;
              uVar18 = local_a8[lVar15];
              if (uVar18 == 0) {
                lVar15 = lVar14 + 6;
                if ((long)local_a0 <= lVar15) goto LAB_1000839e0;
                uVar18 = local_a8[lVar15];
                if (uVar18 == 0) {
                  lVar14 = lVar14 + 0xf;
                  do {
                    lVar15 = lVar14;
                    if ((long)local_a0 <= lVar15 + -8) goto LAB_1000839e0;
                    uVar18 = *(ulong *)(local_90 + lVar15 * 8);
                    lVar14 = lVar15 + 1;
                  } while (uVar18 == 0);
                  lVar15 = lVar15 + -8;
                }
              }
            }
          }
        }
      }
    }
    lVar14 = lVar15;
    uVar16 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
    uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
    uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
    uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
    uVar16 = LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) | lVar14 << 6;
    local_94 = (uint)*(byte *)(*(long *)(local_90 + 0x30) + uVar16);
    puVar1 = (undefined8 *)(*(long *)(local_90 + 0x38) + uVar16 * 0x10);
    uVar2 = *puVar1;
    pvVar13 = (void *)puVar1[1];
    _swift_bridgeObjectRetain(pvVar13);
    IVar8 = _objc_msgSend(local_88,"location");
    if (IVar8 != 0) {
      SVar20 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      pvVar19 = SVar20.bridgeObject;
      local_80 = uVar2;
      pvStack_78 = pvVar13;
      local_70 = SVar20;
      LVar9 = Foundation::Locale::typeMetadataAccessor();
      puVar10 = puVar17;
      (**(code **)(*(long *)(LVar9.unknown + -8) + 0x38))(puVar17,1,1,LVar9.unknown);
      FUN_100009414();
      _swift_bridgeObjectRetain(pvVar19);
      *(undefined1 **)((long)auStack_c0 + lVar3) = puVar10;
      *(undefined1 **)((long)auStack_c0 + lVar3 + 8) = puVar10;
      RVar11.unknown = (undefined *)&local_80;
      pcVar12 = (char *)0x400;
      uVar16 = 0;
      (extension_Foundation)::Swift::StringProtocol::_range();
      FUN_100083d10(puVar17);
      _swift_bridgeObjectRelease(pvVar19);
      if ((uVar16 & 1) == 0) goto LAB_100083a08;
      _swift_bridgeObjectRelease(pvVar19);
    }
    IVar8 = _objc_msgSend(local_88,"notes");
    if (IVar8 == 0) {
      pvVar19 = (void *)0x0;
    }
    else {
      SVar20 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      pvVar19 = SVar20.bridgeObject;
      local_80 = uVar2;
      pvStack_78 = pvVar13;
      local_70 = SVar20;
      LVar9 = Foundation::Locale::typeMetadataAccessor();
      puVar10 = puVar17;
      (**(code **)(*(long *)(LVar9.unknown + -8) + 0x38))(puVar17,1,1,LVar9.unknown);
      FUN_100009414();
      _swift_bridgeObjectRetain(pvVar19);
      *(undefined1 **)((long)auStack_c0 + lVar3) = puVar10;
      *(undefined1 **)((long)auStack_c0 + lVar3 + 8) = puVar10;
      RVar11.unknown = (undefined *)&local_80;
      pcVar12 = (char *)0x400;
      uVar16 = 0;
      (extension_Foundation)::Swift::StringProtocol::_range();
      FUN_100083d10(puVar17);
      if ((uVar16 & 1) == 0) {
        _swift_bridgeObjectRelease(pvVar19);
LAB_100083a08:
        _swift_bridgeObjectRelease(pvVar13);
        SVar22.bridgeObject = SVar20.str;
        SVar22.str = pcVar12;
        pvVar13 = SVar20.bridgeObject;
        SVar21.str = Swift::String::get_subscript(RVar11,SVar22);
        _swift_bridgeObjectRelease(SVar20.bridgeObject);
        SVar21.bridgeObject = pcVar12;
        SVar20 = Swift::String::__fromSubstring(SVar21);
        _swift_release(local_90);
        _swift_bridgeObjectRelease(pvVar13);
        return SVar20.str;
      }
      _swift_bridgeObjectRelease(pvVar13);
      pvVar13 = pvVar19;
    }
    uVar18 = uVar18 - 1 & uVar18;
    _swift_bridgeObjectRelease(pvVar13);
    _swift_bridgeObjectRelease(pvVar19);
  } while( true );
}

