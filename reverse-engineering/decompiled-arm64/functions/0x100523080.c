// rea decompile_all
// name: FUN_100523080
// address: 0x100523080
// body: available
// range: 0x100523080-0x10052345b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_100523080(long param_1)

{
  code *pcVar1;
  bool bVar2;
  _DictionaryStorage *this;
  undefined8 uVar3;
  ulong uVar4;
  AnyHashable AVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined *capacity;
  ulong uVar12;
  undefined *puVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  long lStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  capacity = *(undefined **)(param_1 + 0x10);
  puVar13 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  if (capacity != (undefined *)0x0) {
    this = (_DictionaryStorage *)&DAT_10077e6c8;
    FUN_1001be828();
    Swift::_DictionaryStorage::_allocate(this,(__int64)capacity);
    puVar13 = capacity;
  }
  puVar8 = (ulong *)(param_1 + 0x40);
  uVar11 = -1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
  uVar12 = 0xffffffffffffffff;
  if ((long)-uVar11 < 0x40) {
    uVar12 = ~(-1L << (-uVar11 & 0x3f));
  }
  uVar12 = uVar12 & *puVar8;
  uVar6 = 0x3f - uVar11 >> 6;
  _swift_bridgeObjectRetain(param_1);
  _swift_retain(puVar13);
  lVar14 = 0;
  do {
    lVar15 = lVar14;
    uVar17 = uVar12;
    if (uVar12 == 0) {
      lVar15 = lVar14 + 1;
      if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10052341c);
        (*pcVar1)();
      }
      if ((long)uVar6 <= lVar15) {
LAB_1005233cc:
        _swift_release(puVar13);
        FUN_10005d544(param_1,puVar8,~uVar11,lVar14,0);
        return puVar13;
      }
      uVar17 = puVar8[lVar15];
      if (uVar17 == 0) {
        lVar15 = lVar14 + 2;
        if ((long)uVar6 <= lVar15) goto LAB_1005233cc;
        uVar17 = puVar8[lVar15];
        if (uVar17 == 0) {
          lVar15 = lVar14 + 3;
          if ((long)uVar6 <= lVar15) goto LAB_1005233cc;
          uVar17 = puVar8[lVar15];
          if (uVar17 == 0) {
            lVar15 = lVar14 + 4;
            if ((long)uVar6 <= lVar15) goto LAB_1005233cc;
            uVar17 = puVar8[lVar15];
            if (uVar17 == 0) {
              lVar15 = lVar14 + 5;
              if ((long)uVar6 <= lVar15) goto LAB_1005233cc;
              uVar17 = puVar8[lVar15];
              if (uVar17 == 0) {
                lVar15 = lVar14 + 6;
                if ((long)uVar6 <= lVar15) goto LAB_1005233cc;
                uVar17 = puVar8[lVar15];
                if (uVar17 == 0) {
                  lVar15 = lVar14 + 7;
                  if ((long)uVar6 <= lVar15) goto LAB_1005233cc;
                  uVar17 = puVar8[lVar15];
                  if (uVar17 == 0) {
                    lVar15 = lVar14 + 8;
                    if ((long)uVar6 <= lVar15) goto LAB_1005233cc;
                    uVar17 = puVar8[lVar15];
                    while (uVar17 == 0) {
                      bVar2 = SCARRY8(lVar15,1);
                      lVar15 = lVar15 + 1;
                      if (bVar2) {
                    /* WARNING: Does not return */
                        pcVar1 = (code *)SoftwareBreakpoint(1,0x10052345c);
                        (*pcVar1)();
                      }
                      if ((long)uVar6 <= lVar15) goto LAB_1005233cc;
                      uVar17 = puVar8[lVar15];
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar7 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
    uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
    uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
    uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
    uVar7 = lVar15 << 9 | LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20) << 3;
    local_c0 = *(undefined8 *)(*(long *)(param_1 + 0x30) + uVar7);
    uVar16 = *(undefined8 *)(*(long *)(param_1 + 0x38) + uVar7);
    uVar3 = 0;
    FUN_100518f28(0);
    _swift_unknownObjectRetain(uVar16);
    AVar5.unknown = (undefined *)&local_c0;
    _swift_dynamicCast(&local_90,AVar5.unknown,uVar3,
                       PTR___type_metadata_for_Swift_AnyHashable_100701d98,7);
    local_68 = uVar16;
    if (local_78 == 0) {
      _swift_release_n(puVar13,2);
      FUN_10005d544(param_1,puVar8,~uVar11,lVar14,uVar12);
      FUN_10024dacc(&local_90,&DAT_10077e6d0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100523458);
      (*pcVar1)();
    }
    uStack_b8 = uStack_88;
    local_c0 = local_90;
    lStack_a8 = local_78;
    local_b0 = uStack_80;
    local_a0 = local_70;
    uVar4 = Swift::AnyHashable::_rawHashValue(*(__int64 *)(puVar13 + 0x28),AVar5);
    uVar10 = -1L << ((ulong)(byte)puVar13[0x20] & 0x3f);
    uVar4 = uVar4 & (uVar10 ^ 0xffffffffffffffff);
    uVar7 = uVar4 >> 6;
    uVar12 = -1L << (uVar4 & 0x3f) & (*(ulong *)(puVar13 + uVar7 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar12 == 0) {
      bVar2 = false;
      uVar12 = 0x3f - uVar10 >> 6;
      do {
        uVar4 = uVar7 + 1;
        if ((uVar4 == uVar12) && (bVar2)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100523418);
          (*pcVar1)();
        }
        uVar7 = 0;
        if (uVar4 != uVar12) {
          uVar7 = uVar4;
        }
        bVar2 = (bool)(uVar4 == uVar12 | bVar2);
      } while (*(ulong *)(puVar13 + uVar7 * 8 + 0x40) == 0xffffffffffffffff);
      uVar12 = ~*(ulong *)(puVar13 + uVar7 * 8 + 0x40);
      uVar12 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
      uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
      uVar7 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) + uVar7 * 0x40;
    }
    else {
      uVar12 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
      uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
      uVar7 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) | uVar4 & 0x7fffffffffffffc0;
    }
    uVar12 = uVar17 - 1 & uVar17;
    uVar17 = uVar7 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(puVar13 + uVar17 + 0x40) = 1L << (uVar7 & 0x3f) | *(ulong *)(puVar13 + uVar17 + 0x40)
    ;
    puVar9 = (undefined8 *)(*(long *)(puVar13 + 0x30) + uVar7 * 0x28);
    puVar9[1] = uStack_b8;
    *puVar9 = local_c0;
    puVar9[3] = lStack_a8;
    puVar9[2] = local_b0;
    puVar9[4] = local_a0;
    *(undefined8 *)(*(long *)(puVar13 + 0x38) + uVar7 * 8) = uVar16;
    *(long *)(puVar13 + 0x10) = *(long *)(puVar13 + 0x10) + 1;
    lVar14 = lVar15;
  } while( true );
}

