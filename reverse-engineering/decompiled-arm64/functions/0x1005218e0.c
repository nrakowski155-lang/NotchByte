// rea decompile_all
// name: FUN_1005218e0
// address: 0x1005218e0
// body: available
// range: 0x1005218e0-0x100521dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Type propagation algorithm not settling */

undefined * FUN_1005218e0(long param_1)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  _DictionaryStorage *this;
  undefined8 uVar4;
  long *plVar5;
  Hasher into;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined *capacity;
  ulong uVar11;
  __int64 _seed;
  undefined *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  String SVar18;
  long local_1c0 [5];
  undefined8 local_198;
  long local_190;
  undefined1 auStack_188 [64];
  undefined1 auStack_148 [40];
  long local_120 [6];
  undefined1 auStack_f0 [32];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  capacity = *(undefined **)(param_1 + 0x10);
  puVar12 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  if (capacity != (undefined *)0x0) {
    this = (_DictionaryStorage *)&DAT_10077e478;
    FUN_1001be828();
    Swift::_DictionaryStorage::_allocate(this,(__int64)capacity);
    puVar12 = capacity;
  }
  puVar8 = (ulong *)(param_1 + 0x40);
  uVar10 = -1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
  uVar11 = 0xffffffffffffffff;
  if ((long)-uVar10 < 0x40) {
    uVar11 = ~(-1L << (-uVar10 & 0x3f));
  }
  uVar11 = uVar11 & *puVar8;
  uVar7 = 0x3f - uVar10 >> 6;
  _swift_bridgeObjectRetain(param_1);
  _swift_retain(puVar12);
  lVar16 = 0;
  do {
    uVar13 = uVar11;
    lVar15 = lVar16;
    if (uVar11 == 0) {
      lVar15 = lVar16 + 1;
      if (SCARRY8(lVar16,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100521db8);
        (*pcVar2)();
      }
      if ((long)uVar7 <= lVar15) {
LAB_100521d68:
        _swift_release(puVar12);
        FUN_10005d544(param_1,puVar8,~uVar10,lVar16,0);
        return puVar12;
      }
      uVar13 = puVar8[lVar15];
      if (uVar13 == 0) {
        lVar15 = lVar16 + 2;
        if ((long)uVar7 <= lVar15) goto LAB_100521d68;
        uVar13 = puVar8[lVar15];
        if (uVar13 == 0) {
          lVar15 = lVar16 + 3;
          if ((long)uVar7 <= lVar15) goto LAB_100521d68;
          uVar13 = puVar8[lVar15];
          if (uVar13 == 0) {
            lVar15 = lVar16 + 4;
            if ((long)uVar7 <= lVar15) goto LAB_100521d68;
            uVar13 = puVar8[lVar15];
            if (uVar13 == 0) {
              lVar15 = lVar16 + 5;
              if ((long)uVar7 <= lVar15) goto LAB_100521d68;
              uVar13 = puVar8[lVar15];
              if (uVar13 == 0) {
                lVar15 = lVar16 + 6;
                if ((long)uVar7 <= lVar15) goto LAB_100521d68;
                uVar13 = puVar8[lVar15];
                if (uVar13 == 0) {
                  lVar15 = lVar16 + 7;
                  if ((long)uVar7 <= lVar15) goto LAB_100521d68;
                  uVar13 = puVar8[lVar15];
                  if (uVar13 == 0) {
                    lVar15 = lVar16 + 8;
                    if ((long)uVar7 <= lVar15) goto LAB_100521d68;
                    uVar13 = puVar8[lVar15];
                    while (uVar13 == 0) {
                      bVar3 = SCARRY8(lVar15,1);
                      lVar15 = lVar15 + 1;
                      if (bVar3) {
                    /* WARNING: Does not return */
                        pcVar2 = (code *)SoftwareBreakpoint(1,0x100521dbc);
                        (*pcVar2)();
                      }
                      if ((long)uVar7 <= lVar15) goto LAB_100521d68;
                      uVar13 = puVar8[lVar15];
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar14 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
    uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
    uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
    uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
    uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) | lVar15 << 6;
    FUN_10047b250(*(long *)(param_1 + 0x30) + uVar14 * 0x28,&local_98);
    uVar17 = *(undefined8 *)(*(long *)(param_1 + 0x38) + uVar14 * 8);
    uStack_c8 = uStack_90;
    local_d0 = local_98;
    uStack_b8 = uStack_80;
    local_c0 = local_88;
    uStack_b0 = local_78;
    local_a8 = uVar17;
    uStack_70 = uVar17;
    FUN_10047b250(&local_d0,auStack_148);
    uVar4 = 0;
    FUN_100518f28(0);
    _swift_unknownObjectRetain(uVar17);
    plVar5 = local_1c0;
    _swift_dynamicCast(plVar5,auStack_148,PTR___type_metadata_for_Swift_AnyHashable_100701d98,uVar4,
                       6);
    lVar1 = local_1c0[0];
    if ((int)plVar5 == 0) {
LAB_100521c10:
      local_120[4] = 0;
      local_120[1] = 0;
      local_120[0] = 0;
      local_120[3] = 0;
      local_120[2] = 0;
    }
    else {
      local_198 = uVar17;
      _swift_unknownObjectRetain(uVar17);
      plVar5 = local_1c0;
      _swift_dynamicCast(plVar5,&local_198,PTR___type_metadata_for_Swift_AnyObject_1007028c0 + 8,
                         PTR___type_metadata_for_Any_1007028c8 + 8,6);
      if (((ulong)plVar5 & 1) == 0) {
        local_1c0[1] = 0;
        local_1c0[0] = 0;
        local_1c0[3] = 0;
        local_1c0[2] = 0;
        FUN_10024dacc(local_1c0,&DAT_10077e6a0);
        goto LAB_100521c10;
      }
      FUN_10003c3f8(local_1c0,auStack_148);
      local_120[0] = lVar1;
      FUN_10003c3f8(auStack_148,local_120 + 1);
    }
    FUN_10024dacc(&local_d0,&DAT_10077e6b0);
    if (local_120[0] == 0) {
      _swift_release_n(puVar12,2);
      FUN_10005d544(param_1,puVar8,~uVar10,lVar16,uVar11);
      FUN_10024dacc(local_120,&DAT_10077e6b8);
      return (undefined *)0x0;
    }
    local_190 = local_120[0];
    FUN_10003c3f8(local_120 + 1,auStack_188);
    lVar16 = local_190;
    FUN_10003c3f8(auStack_188,auStack_f0);
    FUN_10003c3f8(auStack_f0,local_120);
    _seed = *(__int64 *)(puVar12 + 0x28);
    SVar18 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    Swift::Hasher::init(_seed);
    into.unknown = (undefined *)&local_190;
    Swift::String::hash(into,SVar18);
    uVar6 = Swift::Hasher::_finalize(into);
    _swift_bridgeObjectRelease(SVar18.bridgeObject);
    uVar9 = -1L << ((ulong)(byte)puVar12[0x20] & 0x3f);
    uVar6 = uVar6 & (uVar9 ^ 0xffffffffffffffff);
    uVar14 = uVar6 >> 6;
    uVar11 = -1L << (uVar6 & 0x3f) & (*(ulong *)(puVar12 + uVar14 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar11 == 0) {
      bVar3 = false;
      uVar11 = 0x3f - uVar9 >> 6;
      do {
        uVar6 = uVar14 + 1;
        if ((uVar6 == uVar11) && (bVar3)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100521db4);
          (*pcVar2)();
        }
        uVar14 = 0;
        if (uVar6 != uVar11) {
          uVar14 = uVar6;
        }
        bVar3 = (bool)(uVar6 == uVar11 | bVar3);
      } while (*(ulong *)(puVar12 + uVar14 * 8 + 0x40) == 0xffffffffffffffff);
      uVar11 = ~*(ulong *)(puVar12 + uVar14 * 8 + 0x40);
      uVar11 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar14 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) + uVar14 * 0x40;
    }
    else {
      uVar11 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar14 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) | uVar6 & 0x7fffffffffffffc0;
    }
    uVar11 = uVar14 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(puVar12 + uVar11 + 0x40) =
         1L << (uVar14 & 0x3f) | *(ulong *)(puVar12 + uVar11 + 0x40);
    uVar11 = uVar13 - 1 & uVar13;
    *(long *)(*(long *)(puVar12 + 0x30) + uVar14 * 8) = lVar16;
    FUN_10003c3f8(local_120,*(long *)(puVar12 + 0x38) + uVar14 * 0x20);
    *(long *)(puVar12 + 0x10) = *(long *)(puVar12 + 0x10) + 1;
    lVar16 = lVar15;
  } while( true );
}

