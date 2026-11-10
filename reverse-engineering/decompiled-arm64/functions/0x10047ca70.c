// rea decompile_all
// name: FUN_10047ca70
// address: 0x10047ca70
// body: available
// range: 0x10047ca70-0x10047cd93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047ca70(long param_1,bool param_2)

{
  __int64 capacity;
  code *pcVar1;
  bool bVar2;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var3;
  undefined8 *puVar4;
  ulong uVar5;
  AnyHashable AVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  __RawDictionaryStorage *p_Var10;
  ulong uVar11;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined1 auStack_b0 [32];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_DictionaryStorage *)&DAT_100777c28;
  FUN_1001be828();
  p_Var3 = original;
  Swift::_DictionaryStorage::_resize(this,original,capacity,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_10047cd5c:
    _swift_release(original);
    *unaff_x20 = (long)p_Var3;
    return;
  }
  uVar7 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var10 = original + 0x40;
  uVar12 = 0xffffffffffffffff;
  if ((long)uVar7 < 0x40) {
    uVar12 = ~(-1L << (uVar7 & 0x3f));
  }
  uVar12 = uVar12 & *(ulong *)p_Var10;
  uVar7 = uVar7 + 0x3f >> 6;
  _swift_retain(original);
  lVar13 = 0;
  do {
    if (uVar12 == 0) {
      lVar14 = lVar13 + 1;
      if (SCARRY8(lVar13,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10047cd90);
        (*pcVar1)();
      }
      if ((long)uVar7 <= lVar14) {
LAB_10047cd0c:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar12 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar12 < 0x40) {
            *(long *)p_Var10 = -1L << (uVar12 & 0x3f);
          }
          else {
            _bzero(p_Var10,uVar12 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_10047cd5c;
      }
      uVar12 = *(ulong *)(p_Var10 + lVar14 * 8);
      if (uVar12 == 0) {
        lVar14 = lVar13 + 2;
        if ((long)uVar7 <= lVar14) goto LAB_10047cd0c;
        uVar12 = *(ulong *)(p_Var10 + lVar14 * 8);
        if (uVar12 == 0) {
          lVar14 = lVar13 + 3;
          if ((long)uVar7 <= lVar14) goto LAB_10047cd0c;
          uVar12 = *(ulong *)(p_Var10 + lVar14 * 8);
          if (uVar12 == 0) {
            lVar14 = lVar13 + 4;
            if ((long)uVar7 <= lVar14) goto LAB_10047cd0c;
            uVar12 = *(ulong *)(p_Var10 + lVar14 * 8);
            while (uVar12 == 0) {
              bVar2 = SCARRY8(lVar14,1);
              lVar14 = lVar14 + 1;
              if (bVar2) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x10047cd94);
                (*pcVar1)();
              }
              if ((long)uVar7 <= lVar14) goto LAB_10047cd0c;
              uVar12 = *(ulong *)(p_Var10 + lVar14 * 8);
            }
          }
        }
      }
      uVar8 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar12 = uVar12 - 1 & uVar12;
    }
    else {
      uVar8 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar12 = uVar12 - 1 & uVar12;
      lVar14 = lVar13;
    }
    uVar8 = LZCOUNT(uVar8) | lVar14 << 6;
    puVar4 = (undefined8 *)(*(long *)(original + 0x30) + uVar8 * 0x28);
    if ((param_2 & 1U) == 0) {
      FUN_10047b250(puVar4,&local_90);
      AVar6.unknown = auStack_b0;
      FUN_10000e624(*(long *)(original + 0x38) + uVar8 * 0x20);
    }
    else {
      uStack_88 = puVar4[1];
      local_90 = *puVar4;
      uStack_78 = puVar4[3];
      uStack_80 = puVar4[2];
      local_70 = puVar4[4];
      AVar6.unknown = auStack_b0;
      FUN_10003c3f8(*(long *)(original + 0x38) + uVar8 * 0x20);
    }
    uVar5 = Swift::AnyHashable::_rawHashValue(*(__int64 *)(p_Var3 + 0x28),AVar6);
    uVar11 = -1L << ((ulong)(byte)p_Var3[0x20] & 0x3f);
    uVar5 = uVar5 & (uVar11 ^ 0xffffffffffffffff);
    uVar9 = uVar5 >> 6;
    uVar8 = -1L << (uVar5 & 0x3f) & (*(ulong *)(p_Var3 + uVar9 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar8 == 0) {
      bVar2 = false;
      uVar8 = 0x3f - uVar11 >> 6;
      do {
        uVar5 = uVar9 + 1;
        if ((uVar5 == uVar8) && (bVar2)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10047cd8c);
          (*pcVar1)();
        }
        uVar9 = 0;
        if (uVar5 != uVar8) {
          uVar9 = uVar5;
        }
        bVar2 = (bool)(uVar5 == uVar8 | bVar2);
      } while (*(ulong *)(p_Var3 + uVar9 * 8 + 0x40) == 0xffffffffffffffff);
      uVar8 = ~*(ulong *)(p_Var3 + uVar9 * 8 + 0x40);
      uVar8 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) + uVar9 * 0x40;
    }
    else {
      uVar8 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) | uVar5 & 0x7fffffffffffffc0;
    }
    uVar9 = uVar8 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var3 + uVar9 + 0x40) = 1L << (uVar8 & 0x3f) | *(ulong *)(p_Var3 + uVar9 + 0x40);
    puVar4 = (undefined8 *)(*(long *)(p_Var3 + 0x30) + uVar8 * 0x28);
    puVar4[4] = local_70;
    puVar4[1] = uStack_88;
    *puVar4 = local_90;
    puVar4[3] = uStack_78;
    puVar4[2] = uStack_80;
    FUN_10003c3f8(auStack_b0,*(long *)(p_Var3 + 0x38) + uVar8 * 0x20);
    *(long *)(p_Var3 + 0x10) = *(long *)(p_Var3 + 0x10) + 1;
    lVar13 = lVar14;
  } while( true );
}

