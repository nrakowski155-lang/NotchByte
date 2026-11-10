// rea decompile_all
// name: FUN_10047c758
// address: 0x10047c758
// body: available
// range: 0x10047c758-0x10047ca6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047c758(undefined *param_1,bool param_2)

{
  code *pcVar1;
  bool bVar2;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var3;
  undefined8 *puVar4;
  ulong uVar5;
  AnyHashable capacity;
  ulong uVar6;
  ulong uVar7;
  __RawDictionaryStorage *p_Var8;
  ulong uVar9;
  long *unaff_x20;
  ulong uVar10;
  __RawDictionaryStorage *original;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  capacity.unknown = *(undefined **)(original + 0x18);
  if ((long)*(undefined **)(original + 0x18) <= (long)param_1) {
    capacity.unknown = param_1;
  }
  this = (_DictionaryStorage *)&DAT_100777ca0;
  FUN_1001be828();
  p_Var3 = original;
  Swift::_DictionaryStorage::_resize(this,original,(__int64)capacity.unknown,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_10047ca38:
    _swift_release(original);
    *unaff_x20 = (long)p_Var3;
    return;
  }
  uVar6 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var8 = original + 0x40;
  uVar11 = 0xffffffffffffffff;
  if ((long)uVar6 < 0x40) {
    uVar11 = ~(-1L << (uVar6 & 0x3f));
  }
  uVar11 = uVar11 & *(ulong *)p_Var8;
  uVar6 = uVar6 + 0x3f >> 6;
  _swift_retain(original);
  lVar12 = 0;
  do {
    if (uVar11 == 0) {
      lVar13 = lVar12 + 1;
      if (SCARRY8(lVar12,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10047ca6c);
        (*pcVar1)();
      }
      if ((long)uVar6 <= lVar13) {
        _swift_release(original);
joined_r0x00010047c9f8:
        if ((param_2 & 1U) != 0) {
          uVar11 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar11 < 0x40) {
            *(long *)p_Var8 = -1L << (uVar11 & 0x3f);
          }
          else {
            _bzero(p_Var8,uVar11 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_10047ca38;
      }
      uVar11 = *(ulong *)(p_Var8 + lVar13 * 8);
      if (uVar11 == 0) {
        lVar13 = lVar12 + 2;
        if ((long)uVar6 <= lVar13) {
LAB_10047c9d4:
          _swift_release(original);
          goto joined_r0x00010047c9f8;
        }
        uVar11 = *(ulong *)(p_Var8 + lVar13 * 8);
        if (uVar11 == 0) {
          lVar13 = lVar12 + 3;
          if ((long)uVar6 <= lVar13) goto LAB_10047c9d4;
          uVar11 = *(ulong *)(p_Var8 + lVar13 * 8);
          while (uVar11 == 0) {
            bVar2 = SCARRY8(lVar13,1);
            lVar13 = lVar13 + 1;
            if (bVar2) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1,0x10047ca70);
              (*pcVar1)();
            }
            if ((long)uVar6 <= lVar13) goto LAB_10047c9d4;
            uVar11 = *(ulong *)(p_Var8 + lVar13 * 8);
          }
        }
      }
      uVar10 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar11 = uVar11 - 1 & uVar11;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) | lVar13 << 6;
    }
    else {
      uVar10 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar11 = uVar11 - 1 & uVar11;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) | lVar12 << 6;
      lVar13 = lVar12;
    }
    puVar4 = (undefined8 *)(*(long *)(original + 0x30) + uVar10 * 0x28);
    if ((param_2 & 1U) == 0) {
      FUN_10047b250(puVar4,&local_90);
      capacity.unknown = (undefined *)&local_b0;
      FUN_10000e624(*(long *)(original + 0x38) + uVar10 * 0x20);
    }
    else {
      uStack_88 = puVar4[1];
      local_90 = *puVar4;
      uStack_78 = puVar4[3];
      uStack_80 = puVar4[2];
      local_70 = puVar4[4];
      puVar4 = (undefined8 *)(*(long *)(original + 0x38) + uVar10 * 0x20);
      uStack_a8 = puVar4[1];
      local_b0 = *puVar4;
      uStack_98 = puVar4[3];
      uStack_a0 = puVar4[2];
    }
    uVar5 = Swift::AnyHashable::_rawHashValue(*(__int64 *)(p_Var3 + 0x28),capacity);
    uVar9 = -1L << ((ulong)(byte)p_Var3[0x20] & 0x3f);
    uVar5 = uVar5 & (uVar9 ^ 0xffffffffffffffff);
    uVar7 = uVar5 >> 6;
    uVar10 = -1L << (uVar5 & 0x3f) & (*(ulong *)(p_Var3 + uVar7 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar10 == 0) {
      bVar2 = false;
      uVar10 = 0x3f - uVar9 >> 6;
      do {
        uVar5 = uVar7 + 1;
        if ((uVar5 == uVar10) && (bVar2)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10047ca68);
          (*pcVar1)();
        }
        uVar7 = 0;
        if (uVar5 != uVar10) {
          uVar7 = uVar5;
        }
        bVar2 = (bool)(uVar5 == uVar10 | bVar2);
      } while (*(ulong *)(p_Var3 + uVar7 * 8 + 0x40) == 0xffffffffffffffff);
      uVar10 = ~*(ulong *)(p_Var3 + uVar7 * 8 + 0x40);
      uVar10 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) + uVar7 * 0x40;
    }
    else {
      uVar10 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) | uVar5 & 0x7fffffffffffffc0;
    }
    uVar7 = uVar10 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var3 + uVar7 + 0x40) = 1L << (uVar10 & 0x3f) | *(ulong *)(p_Var3 + uVar7 + 0x40);
    puVar4 = (undefined8 *)(*(long *)(p_Var3 + 0x30) + uVar10 * 0x28);
    puVar4[4] = local_70;
    puVar4[1] = uStack_88;
    *puVar4 = local_90;
    puVar4[3] = uStack_78;
    puVar4[2] = uStack_80;
    puVar4 = (undefined8 *)(*(long *)(p_Var3 + 0x38) + uVar10 * 0x20);
    puVar4[1] = uStack_a8;
    *puVar4 = local_b0;
    puVar4[3] = uStack_98;
    puVar4[2] = uStack_a0;
    *(long *)(p_Var3 + 0x10) = *(long *)(p_Var3 + 0x10) + 1;
    lVar12 = lVar13;
  } while( true );
}

