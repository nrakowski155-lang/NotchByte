// rea decompile_all
// name: FUN_1002593f4
// address: 0x1002593f4
// body: available
// range: 0x1002593f4-0x1002597bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002593f4(long param_1,bool param_2)

{
  String *pSVar1;
  __int64 capacity;
  char *pcVar2;
  undefined *puVar3;
  String SVar4;
  code *pcVar5;
  bool bVar6;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var7;
  undefined8 *puVar8;
  Hasher HVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  __RawDictionaryStorage *p_Var14;
  ulong uVar15;
  ulong uVar16;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  long lVar17;
  long lVar18;
  undefined1 auStack_188 [72];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_DictionaryStorage *)&DAT_10076f9c0;
  FUN_1001be828();
  p_Var7 = original;
  Swift::_DictionaryStorage::_resize(this,original,capacity,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_100259788:
    _swift_release(original);
    *unaff_x20 = (long)p_Var7;
    return;
  }
  uVar11 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var14 = original + 0x40;
  uVar16 = 0xffffffffffffffff;
  if ((long)uVar11 < 0x40) {
    uVar16 = ~(-1L << (uVar11 & 0x3f));
  }
  uVar16 = uVar16 & *(ulong *)p_Var14;
  uVar11 = uVar11 + 0x3f >> 6;
  _swift_retain(original);
  lVar17 = 0;
  do {
    if (uVar16 == 0) {
      lVar18 = lVar17 + 1;
      if (SCARRY8(lVar17,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1002597bc);
        (*pcVar5)();
      }
      if ((long)uVar11 <= lVar18) {
LAB_100259734:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar16 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar16 < 0x40) {
            *(long *)p_Var14 = -1L << (uVar16 & 0x3f);
          }
          else {
            _bzero(p_Var14,uVar16 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_100259788;
      }
      uVar16 = *(ulong *)(p_Var14 + lVar18 * 8);
      if (uVar16 == 0) {
        lVar18 = lVar17 + 2;
        if ((long)uVar11 <= lVar18) goto LAB_100259734;
        uVar16 = *(ulong *)(p_Var14 + lVar18 * 8);
        if (uVar16 == 0) {
          lVar18 = lVar17 + 3;
          if ((long)uVar11 <= lVar18) goto LAB_100259734;
          uVar16 = *(ulong *)(p_Var14 + lVar18 * 8);
          if (uVar16 == 0) {
            lVar18 = lVar17 + 4;
            if ((long)uVar11 <= lVar18) goto LAB_100259734;
            uVar16 = *(ulong *)(p_Var14 + lVar18 * 8);
            while (uVar16 == 0) {
              bVar6 = SCARRY8(lVar18,1);
              lVar18 = lVar18 + 1;
              if (bVar6) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x1002597c0);
                (*pcVar5)();
              }
              if ((long)uVar11 <= lVar18) goto LAB_100259734;
              uVar16 = *(ulong *)(p_Var14 + lVar18 * 8);
            }
          }
        }
      }
      uVar12 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
      uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
      uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
      uVar12 = uVar12 >> 0x20 | uVar12 << 0x20;
      uVar16 = uVar16 - 1 & uVar16;
    }
    else {
      uVar12 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
      uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
      uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
      uVar12 = uVar12 >> 0x20 | uVar12 << 0x20;
      uVar16 = uVar16 - 1 & uVar16;
      lVar18 = lVar17;
    }
    uVar12 = LZCOUNT(uVar12) | lVar18 << 6;
    pSVar1 = (String *)(*(long *)(original + 0x30) + uVar12 * 0x10);
    pcVar2 = pSVar1->str;
    puVar3 = pSVar1->bridgeObject;
    SVar4 = *pSVar1;
    puVar8 = (undefined8 *)(*(long *)(original + 0x38) + uVar12 * 200);
    if ((param_2 & 1U) == 0) {
      FUN_100251d6c(puVar8,&local_140);
      _swift_bridgeObjectRetain(puVar3);
    }
    else {
      uStack_138 = puVar8[1];
      local_140 = *puVar8;
      uStack_128 = puVar8[3];
      local_130 = puVar8[2];
      uStack_118 = puVar8[5];
      local_120 = puVar8[4];
      uStack_108 = puVar8[7];
      local_110 = puVar8[6];
      uStack_f8 = puVar8[9];
      local_100 = puVar8[8];
      uStack_e8 = puVar8[0xb];
      local_f0 = puVar8[10];
      uStack_d8 = puVar8[0xd];
      uStack_e0 = puVar8[0xc];
      uStack_c8 = puVar8[0xf];
      local_d0 = puVar8[0xe];
      uStack_b8 = puVar8[0x11];
      uStack_c0 = puVar8[0x10];
      uStack_a8 = puVar8[0x13];
      local_b0 = puVar8[0x12];
      uStack_98 = puVar8[0x15];
      local_a0 = puVar8[0x14];
      uStack_88 = puVar8[0x17];
      local_90 = puVar8[0x16];
      local_80 = *(undefined1 *)(puVar8 + 0x18);
    }
    Swift::Hasher::init(*(__int64 *)(p_Var7 + 0x28));
    _swift_bridgeObjectRetain(puVar3);
    Swift::String::hash((Hasher)auStack_188,SVar4);
    HVar9.unknown = puVar3;
    _swift_bridgeObjectRelease();
    uVar10 = Swift::Hasher::_finalize(HVar9);
    uVar15 = -1L << ((ulong)(byte)p_Var7[0x20] & 0x3f);
    uVar10 = uVar10 & (uVar15 ^ 0xffffffffffffffff);
    uVar13 = uVar10 >> 6;
    uVar12 = -1L << (uVar10 & 0x3f) & (*(ulong *)(p_Var7 + uVar13 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar12 == 0) {
      bVar6 = false;
      uVar12 = 0x3f - uVar15 >> 6;
      do {
        uVar10 = uVar13 + 1;
        if ((uVar10 == uVar12) && (bVar6)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1002597b8);
          (*pcVar5)();
        }
        uVar13 = 0;
        if (uVar10 != uVar12) {
          uVar13 = uVar10;
        }
        bVar6 = (bool)(uVar10 == uVar12 | bVar6);
      } while (*(ulong *)(p_Var7 + uVar13 * 8 + 0x40) == 0xffffffffffffffff);
      uVar12 = ~*(ulong *)(p_Var7 + uVar13 * 8 + 0x40);
      uVar12 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
      uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
      uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) + uVar13 * 0x40;
    }
    else {
      uVar12 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
      uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
      uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) | uVar10 & 0x7fffffffffffffc0;
    }
    uVar13 = uVar12 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var7 + uVar13 + 0x40) = 1L << (uVar12 & 0x3f) | *(ulong *)(p_Var7 + uVar13 + 0x40);
    puVar8 = (undefined8 *)(*(long *)(p_Var7 + 0x30) + uVar12 * 0x10);
    *puVar8 = pcVar2;
    puVar8[1] = puVar3;
    puVar8 = (undefined8 *)(*(long *)(p_Var7 + 0x38) + uVar12 * 200);
    puVar8[1] = uStack_138;
    *puVar8 = local_140;
    puVar8[7] = uStack_108;
    puVar8[6] = local_110;
    puVar8[9] = uStack_f8;
    puVar8[8] = local_100;
    puVar8[3] = uStack_128;
    puVar8[2] = local_130;
    puVar8[5] = uStack_118;
    puVar8[4] = local_120;
    puVar8[0xf] = uStack_c8;
    puVar8[0xe] = local_d0;
    puVar8[0x11] = uStack_b8;
    puVar8[0x10] = uStack_c0;
    puVar8[0xb] = uStack_e8;
    puVar8[10] = local_f0;
    puVar8[0xd] = uStack_d8;
    puVar8[0xc] = uStack_e0;
    *(undefined1 *)(puVar8 + 0x18) = local_80;
    puVar8[0x15] = uStack_98;
    puVar8[0x14] = local_a0;
    puVar8[0x17] = uStack_88;
    puVar8[0x16] = local_90;
    puVar8[0x13] = uStack_a8;
    puVar8[0x12] = local_b0;
    *(long *)(p_Var7 + 0x10) = *(long *)(p_Var7 + 0x10) + 1;
    lVar17 = lVar18;
  } while( true );
}

