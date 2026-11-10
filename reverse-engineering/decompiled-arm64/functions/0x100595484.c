// rea decompile_all
// name: FUN_100595484
// address: 0x100595484
// body: available
// range: 0x100595484-0x100595823 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100595484(long param_1,bool param_2)

{
  __int64 capacity;
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  __RawDictionaryStorage *p_Var10;
  ulong uVar11;
  long *unaff_x20;
  Hasher HVar12;
  __RawDictionaryStorage *original;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  String SVar17;
  undefined1 auStack_a8 [72];
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_DictionaryStorage *)&DAT_1007827f8;
  FUN_1001be828();
  p_Var4 = original;
  Swift::_DictionaryStorage::_resize(this,original,capacity,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_1005957ec:
    _swift_release(original);
    *unaff_x20 = (long)p_Var4;
    return;
  }
  uVar7 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var10 = original + 0x40;
  uVar13 = 0xffffffffffffffff;
  if ((long)uVar7 < 0x40) {
    uVar13 = ~(-1L << (uVar7 & 0x3f));
  }
  uVar13 = uVar13 & *(ulong *)p_Var10;
  uVar7 = uVar7 + 0x3f >> 6;
  _swift_retain(original);
  lVar15 = 0;
  do {
    if (uVar13 == 0) {
      lVar16 = lVar15 + 1;
      if (SCARRY8(lVar15,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100595820);
        (*pcVar2)();
      }
      if ((long)uVar7 <= lVar16) {
LAB_10059579c:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar13 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar13 < 0x40) {
            *(long *)p_Var10 = -1L << (uVar13 & 0x3f);
          }
          else {
            _bzero(p_Var10,uVar13 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_1005957ec;
      }
      uVar13 = *(ulong *)(p_Var10 + lVar16 * 8);
      if (uVar13 == 0) {
        lVar16 = lVar15 + 2;
        if ((long)uVar7 <= lVar16) goto LAB_10059579c;
        uVar13 = *(ulong *)(p_Var10 + lVar16 * 8);
        if (uVar13 == 0) {
          lVar16 = lVar15 + 3;
          if ((long)uVar7 <= lVar16) goto LAB_10059579c;
          uVar13 = *(ulong *)(p_Var10 + lVar16 * 8);
          if (uVar13 == 0) {
            lVar16 = lVar15 + 4;
            if ((long)uVar7 <= lVar16) goto LAB_10059579c;
            uVar13 = *(ulong *)(p_Var10 + lVar16 * 8);
            while (uVar13 == 0) {
              bVar3 = SCARRY8(lVar16,1);
              lVar16 = lVar16 + 1;
              if (bVar3) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x100595824);
                (*pcVar2)();
              }
              if ((long)uVar7 <= lVar16) goto LAB_10059579c;
              uVar13 = *(ulong *)(p_Var10 + lVar16 * 8);
            }
          }
        }
      }
      uVar8 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar13 = uVar13 - 1 & uVar13;
    }
    else {
      uVar8 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar13 = uVar13 - 1 & uVar13;
      lVar16 = lVar15;
    }
    uVar8 = LZCOUNT(uVar8) | lVar16 << 6;
    bVar1 = *(byte *)(*(long *)(original + 0x30) + uVar8);
    uVar14 = *(undefined8 *)(*(long *)(original + 0x38) + uVar8 * 8);
    Swift::Hasher::init(*(__int64 *)(p_Var4 + 0x28));
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        uVar8 = 0x65726f66;
      }
      else {
        uVar8 = 0x6b636162;
      }
      pcVar6 = (char *)(uVar8 | 0x756f726700000000);
      HVar12.unknown = (undefined *)0xea0000000000646e;
    }
    else if (bVar1 == 2) {
      pcVar6 = (char *)0x6874656b69727473;
      HVar12.unknown = (undefined *)0xed00006867756f72;
    }
    else if (bVar1 == 3) {
      HVar12.unknown = (undefined *)0xe600000000000000;
      pcVar6 = (char *)0x656b6f727473;
    }
    else {
      HVar12.unknown = (undefined *)0xe900000000000065;
      pcVar6 = (char *)0x6e696c7265646e75;
    }
    SVar17.bridgeObject = HVar12.unknown;
    SVar17.str = pcVar6;
    Swift::String::hash((Hasher)auStack_a8,SVar17);
    _swift_bridgeObjectRelease();
    uVar5 = Swift::Hasher::_finalize(HVar12);
    uVar11 = -1L << ((ulong)(byte)p_Var4[0x20] & 0x3f);
    uVar5 = uVar5 & (uVar11 ^ 0xffffffffffffffff);
    uVar9 = uVar5 >> 6;
    uVar8 = -1L << (uVar5 & 0x3f) & (*(ulong *)(p_Var4 + uVar9 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar8 == 0) {
      bVar3 = false;
      uVar8 = 0x3f - uVar11 >> 6;
      do {
        uVar5 = uVar9 + 1;
        if ((uVar5 == uVar8) && (bVar3)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10059581c);
          (*pcVar2)();
        }
        uVar9 = 0;
        if (uVar5 != uVar8) {
          uVar9 = uVar5;
        }
        bVar3 = (bool)(uVar5 == uVar8 | bVar3);
      } while (*(ulong *)(p_Var4 + uVar9 * 8 + 0x40) == 0xffffffffffffffff);
      uVar8 = ~*(ulong *)(p_Var4 + uVar9 * 8 + 0x40);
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
    *(ulong *)(p_Var4 + uVar9 + 0x40) = 1L << (uVar8 & 0x3f) | *(ulong *)(p_Var4 + uVar9 + 0x40);
    *(byte *)(*(long *)(p_Var4 + 0x30) + uVar8) = bVar1;
    *(undefined8 *)(*(long *)(p_Var4 + 0x38) + uVar8 * 8) = uVar14;
    *(long *)(p_Var4 + 0x10) = *(long *)(p_Var4 + 0x10) + 1;
    lVar15 = lVar16;
  } while( true );
}

