// rea decompile_all
// name: FUN_100595824
// address: 0x100595824
// body: available
// range: 0x100595824-0x100595b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100595824(long param_1,bool param_2)

{
  __int64 capacity;
  byte bVar1;
  undefined1 uVar2;
  code *pcVar3;
  bool bVar4;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  __RawDictionaryStorage *p_Var11;
  ulong uVar12;
  ulong uVar13;
  long *unaff_x20;
  Hasher HVar14;
  __RawDictionaryStorage *original;
  long lVar15;
  long lVar16;
  String SVar17;
  undefined1 auStack_a8 [72];
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_DictionaryStorage *)&DAT_100782800;
  FUN_1001be828();
  p_Var5 = original;
  Swift::_DictionaryStorage::_resize(this,original,capacity,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_100595b50:
    _swift_release(original);
    *unaff_x20 = (long)p_Var5;
    return;
  }
  uVar8 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var11 = original + 0x40;
  uVar13 = 0xffffffffffffffff;
  if ((long)uVar8 < 0x40) {
    uVar13 = ~(-1L << (uVar8 & 0x3f));
  }
  uVar13 = uVar13 & *(ulong *)p_Var11;
  uVar8 = uVar8 + 0x3f >> 6;
  _swift_retain(original);
  lVar15 = 0;
  do {
    if (uVar13 == 0) {
      lVar16 = lVar15 + 1;
      if (SCARRY8(lVar15,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100595b84);
        (*pcVar3)();
      }
      if ((long)uVar8 <= lVar16) {
LAB_100595afc:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar13 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar13 < 0x40) {
            *(long *)p_Var11 = -1L << (uVar13 & 0x3f);
          }
          else {
            _bzero(p_Var11,uVar13 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_100595b50;
      }
      uVar13 = *(ulong *)(p_Var11 + lVar16 * 8);
      if (uVar13 == 0) {
        lVar16 = lVar15 + 2;
        if ((long)uVar8 <= lVar16) goto LAB_100595afc;
        uVar13 = *(ulong *)(p_Var11 + lVar16 * 8);
        if (uVar13 == 0) {
          lVar16 = lVar15 + 3;
          if ((long)uVar8 <= lVar16) goto LAB_100595afc;
          uVar13 = *(ulong *)(p_Var11 + lVar16 * 8);
          if (uVar13 == 0) {
            lVar16 = lVar15 + 4;
            if ((long)uVar8 <= lVar16) goto LAB_100595afc;
            uVar13 = *(ulong *)(p_Var11 + lVar16 * 8);
            while (uVar13 == 0) {
              bVar4 = SCARRY8(lVar16,1);
              lVar16 = lVar16 + 1;
              if (bVar4) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1,0x100595b88);
                (*pcVar3)();
              }
              if ((long)uVar8 <= lVar16) goto LAB_100595afc;
              uVar13 = *(ulong *)(p_Var11 + lVar16 * 8);
            }
          }
        }
      }
      uVar10 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
      uVar13 = uVar13 - 1 & uVar13;
    }
    else {
      uVar10 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
      uVar13 = uVar13 - 1 & uVar13;
      lVar16 = lVar15;
    }
    uVar10 = LZCOUNT(uVar10) | lVar16 << 6;
    bVar1 = *(byte *)(*(long *)(original + 0x30) + uVar10);
    uVar2 = *(undefined1 *)(*(long *)(original + 0x38) + uVar10);
    Swift::Hasher::init(*(__int64 *)(p_Var5 + 0x28));
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        HVar14.unknown = (undefined *)0xe400000000000000;
        pcVar7 = (char *)0x646c6f62;
      }
      else {
        HVar14.unknown = (undefined *)0xe600000000000000;
        pcVar7 = (char *)0x63696c617469;
      }
    }
    else if (bVar1 == 2) {
      HVar14.unknown = (undefined *)0xea00000000006465;
      pcVar7 = (char *)0x6e696c7265646e75;
    }
    else {
      pcVar7 = (char *)0x6874656b69727473;
      HVar14.unknown = (undefined *)0xed00006867756f72;
    }
    SVar17.bridgeObject = HVar14.unknown;
    SVar17.str = pcVar7;
    Swift::String::hash((Hasher)auStack_a8,SVar17);
    _swift_bridgeObjectRelease();
    uVar6 = Swift::Hasher::_finalize(HVar14);
    uVar12 = -1L << ((ulong)(byte)p_Var5[0x20] & 0x3f);
    uVar6 = uVar6 & (uVar12 ^ 0xffffffffffffffff);
    uVar9 = uVar6 >> 6;
    uVar10 = -1L << (uVar6 & 0x3f) & (*(ulong *)(p_Var5 + uVar9 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar10 == 0) {
      bVar4 = false;
      uVar10 = 0x3f - uVar12 >> 6;
      do {
        uVar6 = uVar9 + 1;
        if ((uVar6 == uVar10) && (bVar4)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100595b80);
          (*pcVar3)();
        }
        uVar9 = 0;
        if (uVar6 != uVar10) {
          uVar9 = uVar6;
        }
        bVar4 = (bool)(uVar6 == uVar10 | bVar4);
      } while (*(ulong *)(p_Var5 + uVar9 * 8 + 0x40) == 0xffffffffffffffff);
      uVar10 = ~*(ulong *)(p_Var5 + uVar9 * 8 + 0x40);
      uVar10 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) + uVar9 * 0x40;
    }
    else {
      uVar10 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) | uVar6 & 0x7fffffffffffffc0;
    }
    uVar9 = uVar10 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var5 + uVar9 + 0x40) = 1L << (uVar10 & 0x3f) | *(ulong *)(p_Var5 + uVar9 + 0x40);
    *(byte *)(*(long *)(p_Var5 + 0x30) + uVar10) = bVar1;
    *(undefined1 *)(*(long *)(p_Var5 + 0x38) + uVar10) = uVar2;
    *(long *)(p_Var5 + 0x10) = *(long *)(p_Var5 + 0x10) + 1;
    lVar15 = lVar16;
  } while( true );
}

