// rea decompile_all
// name: FUN_1004b0380
// address: 0x1004b0380
// body: available
// range: 0x1004b0380-0x1004b098f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004b0380(long param_1)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  Component CVar8;
  undefined *puVar9;
  undefined7 extraout_var;
  _DictionaryStorage *this;
  undefined *puVar10;
  long lVar11;
  long extraout_x8;
  long extraout_x8_00;
  long lVar12;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar13;
  ulong uVar14;
  long extraout_x12;
  undefined *puVar15;
  long lVar16;
  __int64 seed;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  long lVar20;
  code *pcVar21;
  ulong local_100;
  ulong local_f8;
  ulong *local_f0;
  long local_e8;
  ulong local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined *local_c0;
  undefined *local_b8;
  long local_b0;
  undefined *local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  ulong local_80;
  long local_78;
  undefined8 local_70 [2];
  
  puVar9 = &DAT_10077a840;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar12 = (long)&local_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_10077a848;
  local_98 = lVar12;
  FUN_1001be828();
  local_c0 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_c8 = lVar12;
  CVar8 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar20 = *(long *)(CONCAT71(extraout_var,CVar8.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  lVar12 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = &DAT_10077a850;
  local_d0 = lVar12 - extraout_x12;
  FUN_1001be828();
  local_a8 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  local_b0 = (lVar12 - extraout_x12) - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar15 = *(undefined **)(param_1 + 0x10);
  puVar9 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  local_90 = param_1;
  if (puVar15 != (undefined *)0x0) {
    this = (_DictionaryStorage *)&DAT_10077a858;
    FUN_1001be828();
    Swift::_DictionaryStorage::_allocate(this,(__int64)puVar15);
    puVar9 = puVar15;
  }
  local_f0 = (ulong *)(local_90 + 0x40);
  local_100 = -1L << ((ulong)*(byte *)(local_90 + 0x20) & 0x3f);
  uVar17 = 0xffffffffffffffff;
  if ((long)-local_100 < 0x40) {
    uVar17 = ~(-1L << (-local_100 & 0x3f));
  }
  uVar17 = uVar17 & *local_f0;
  local_f8 = 0x3f - local_100 >> 6;
  local_a0 = CONCAT71(extraout_var,CVar8.value);
  _swift_bridgeObjectRetain();
  _swift_retain(puVar9);
  lVar5 = local_b0;
  lVar16 = 0;
  puVar15 = puVar9;
  local_d8 = lVar20;
  local_b8 = puVar9;
  do {
    lVar11 = local_90;
    lVar6 = local_a0;
    lVar4 = local_d8;
    uVar13 = uVar17;
    lVar20 = lVar16;
    if (uVar17 == 0) {
      lVar20 = lVar16 + 1;
      if (SCARRY8(lVar16,1)) {
                    /* WARNING: Does not return */
        pcVar21 = (code *)SoftwareBreakpoint(1,0x1004b0954);
        (*pcVar21)();
      }
      if ((long)local_f8 <= lVar20) {
LAB_1004b0904:
        _swift_release(puVar15);
        FUN_10005d544(local_90,local_f0,~local_100,lVar16,0);
        return puVar15;
      }
      uVar13 = local_f0[lVar20];
      if (uVar13 == 0) {
        lVar20 = lVar16 + 2;
        if ((long)local_f8 <= lVar20) goto LAB_1004b0904;
        uVar13 = local_f0[lVar20];
        if (uVar13 == 0) {
          lVar20 = lVar16 + 3;
          if ((long)local_f8 <= lVar20) goto LAB_1004b0904;
          uVar13 = local_f0[lVar20];
          if (uVar13 == 0) {
            lVar20 = lVar16 + 4;
            if ((long)local_f8 <= lVar20) goto LAB_1004b0904;
            uVar13 = local_f0[lVar20];
            if (uVar13 == 0) {
              lVar20 = lVar16 + 5;
              if ((long)local_f8 <= lVar20) goto LAB_1004b0904;
              uVar13 = local_f0[lVar20];
              if (uVar13 == 0) {
                lVar20 = lVar16 + 6;
                if ((long)local_f8 <= lVar20) goto LAB_1004b0904;
                uVar13 = local_f0[lVar20];
                if (uVar13 == 0) {
                  lVar20 = lVar16 + 7;
                  if ((long)local_f8 <= lVar20) goto LAB_1004b0904;
                  uVar13 = local_f0[lVar20];
                  if (uVar13 == 0) {
                    lVar20 = lVar16 + 8;
                    if ((long)local_f8 <= lVar20) goto LAB_1004b0904;
                    uVar13 = local_f0[lVar20];
                    while (uVar13 == 0) {
                      bVar7 = SCARRY8(lVar20,1);
                      lVar20 = lVar20 + 1;
                      if (bVar7) {
                    /* WARNING: Does not return */
                        pcVar21 = (code *)SoftwareBreakpoint(1,0x1004b0990);
                        (*pcVar21)();
                      }
                      if ((long)local_f8 <= lVar20) goto LAB_1004b0904;
                      uVar13 = local_f0[lVar20];
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar18 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
    uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
    uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
    uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
    uVar18 = LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) | lVar20 << 6;
    local_88 = *(long *)(local_d8 + 0x48);
    pcVar21 = *(code **)(local_d8 + 0x10);
    local_e8 = lVar16;
    local_e0 = uVar17;
    local_80 = uVar13;
    local_78 = lVar20;
    (*pcVar21)(lVar5,*(long *)(local_90 + 0x30) + local_88 * uVar18,local_a0);
    uVar19 = *(undefined8 *)(*(long *)(lVar11 + 0x38) + uVar18 * 8);
    *(undefined8 *)(lVar5 + *(int *)(local_a8 + 0x30)) = uVar19;
    puVar15 = &DAT_10077a860;
    FUN_1001be828();
    lVar16 = local_98;
    iVar3 = *(int *)(puVar15 + 0x30);
    (*pcVar21)(local_98,lVar5,lVar6);
    puVar10 = &DAT_10077a868;
    local_70[0] = uVar19;
    FUN_1001be828(&DAT_10077a868);
    _swift_dynamicCast(lVar16 + iVar3,local_70,PTR___type_metadata_for_Swift_Int_100701880,puVar10,7
                      );
    lVar20 = *(long *)(puVar15 + -8);
    (**(code **)(lVar20 + 0x38))(lVar16,0,1,puVar15);
    FUN_10024dacc(lVar5,&DAT_10077a850);
    lVar11 = lVar16;
    (**(code **)(lVar20 + 0x30))(lVar16,1,puVar15);
    puVar10 = local_c0;
    lVar20 = local_c8;
    if ((int)lVar11 == 1) {
      _swift_release_n(local_b8,2);
      FUN_10005d544(local_90,local_f0,~local_100,local_e8,local_e0);
      FUN_10024dacc(lVar16,&DAT_10077a840);
                    /* WARNING: Does not return */
      pcVar21 = (code *)SoftwareBreakpoint(1,0x1004b098c);
      (*pcVar21)();
    }
    iVar3 = *(int *)(puVar15 + 0x30);
    puVar1 = (undefined8 *)(local_c8 + *(int *)(local_c0 + 0x30));
    pcVar21 = *(code **)(lVar4 + 0x20);
    (*pcVar21)(local_c8,lVar16,lVar6);
    lVar4 = local_d0;
    uVar2 = *(undefined1 *)((undefined8 *)(lVar16 + iVar3) + 1);
    *puVar1 = *(undefined8 *)(lVar16 + iVar3);
    *(undefined1 *)(puVar1 + 1) = uVar2;
    puVar1 = (undefined8 *)(lVar20 + *(int *)(puVar10 + 0x30));
    (*pcVar21)(local_d0,lVar20,lVar6);
    uVar19 = *puVar1;
    uVar2 = *(undefined1 *)(puVar1 + 1);
    (*pcVar21)(lVar12,lVar4,lVar6);
    puVar15 = local_b8;
    seed = *(__int64 *)(local_b8 + 0x28);
    FUN_100002a04(&DAT_10077a7e0,PTR_typeMetadataAccessor_1006fdbc8,
                  PTR_Foundation__Foundation__Calendar__Component_>Swift__Hashable_1006fdbd8);
    uVar18 = Swift::Hashable::_rawHashValue(seed);
    uVar14 = -1L << ((ulong)(byte)puVar15[0x20] & 0x3f);
    uVar18 = uVar18 & (uVar14 ^ 0xffffffffffffffff);
    uVar13 = uVar18 >> 6;
    uVar17 = -1L << (uVar18 & 0x3f) & (*(ulong *)(puVar9 + uVar13 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar17 == 0) {
      bVar7 = false;
      uVar17 = 0x3f - uVar14 >> 6;
      do {
        uVar18 = uVar13 + 1;
        if ((uVar18 == uVar17) && (bVar7)) {
                    /* WARNING: Does not return */
          pcVar21 = (code *)SoftwareBreakpoint(1,0x1004b0950);
          (*pcVar21)();
        }
        uVar13 = 0;
        if (uVar18 != uVar17) {
          uVar13 = uVar18;
        }
        bVar7 = (bool)(uVar18 == uVar17 | bVar7);
      } while (*(ulong *)(puVar9 + uVar13 * 8 + 0x40) == 0xffffffffffffffff);
      uVar17 = ~*(ulong *)(puVar9 + uVar13 * 8 + 0x40);
      uVar17 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
      uVar17 = (uVar17 & 0xcccccccccccccccc) >> 2 | (uVar17 & 0x3333333333333333) << 2;
      uVar17 = (uVar17 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar17 = (uVar17 & 0xff00ff00ff00ff00) >> 8 | (uVar17 & 0xff00ff00ff00ff) << 8;
      uVar17 = (uVar17 & 0xffff0000ffff0000) >> 0x10 | (uVar17 & 0xffff0000ffff) << 0x10;
      uVar13 = LZCOUNT(uVar17 >> 0x20 | uVar17 << 0x20) + uVar13 * 0x40;
    }
    else {
      uVar17 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
      uVar17 = (uVar17 & 0xcccccccccccccccc) >> 2 | (uVar17 & 0x3333333333333333) << 2;
      uVar17 = (uVar17 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar17 = (uVar17 & 0xff00ff00ff00ff00) >> 8 | (uVar17 & 0xff00ff00ff00ff) << 8;
      uVar17 = (uVar17 & 0xffff0000ffff0000) >> 0x10 | (uVar17 & 0xffff0000ffff) << 0x10;
      uVar13 = LZCOUNT(uVar17 >> 0x20 | uVar17 << 0x20) | uVar18 & 0x7fffffffffffffc0;
    }
    uVar17 = local_80 - 1 & local_80;
    uVar18 = uVar13 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(puVar9 + uVar18 + 0x40) = 1L << (uVar13 & 0x3f) | *(ulong *)(puVar9 + uVar18 + 0x40);
    (*pcVar21)(*(long *)(puVar15 + 0x30) + uVar13 * local_88,lVar12,lVar6);
    puVar1 = (undefined8 *)(*(long *)(puVar15 + 0x38) + uVar13 * 0x10);
    *puVar1 = uVar19;
    *(undefined1 *)(puVar1 + 1) = uVar2;
    *(long *)(puVar15 + 0x10) = *(long *)(puVar15 + 0x10) + 1;
    lVar16 = local_78;
  } while( true );
}

