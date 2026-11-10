// rea decompile_all
// name: FUN_1002533c4
// address: 0x1002533c4
// body: available
// range: 0x1002533c4-0x1002536a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002533c4(char *param_1)

{
  __int64 *p_Var1;
  String *pSVar2;
  char *pcVar3;
  void *pvVar4;
  String SVar5;
  code *pcVar6;
  bool bVar7;
  _SetStorage *this;
  __RawSetStorage *p_Var8;
  Hasher into;
  ulong uVar9;
  Hasher capacity;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  __RawSetStorage *p_Var13;
  ulong uVar14;
  long *unaff_x20;
  __RawSetStorage *original;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined1 auStack_a8 [72];
  
  original = (__RawSetStorage *)*unaff_x20;
  capacity.unknown = *(char **)(original + 0x18);
  if ((long)*(char **)(original + 0x18) <= (long)param_1) {
    capacity.unknown = param_1;
  }
  this = (_SetStorage *)&DAT_100770a40;
  FUN_1001be828();
  p_Var8 = original;
  Swift::_SetStorage::_resize(this,original,(__int64)capacity.unknown,true);
  if (*(long *)(original + 0x10) == 0) {
LAB_100253670:
    _swift_release(original);
    *unaff_x20 = (long)p_Var8;
    return;
  }
  uVar10 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var13 = original + 0x38;
  uVar15 = 0xffffffffffffffff;
  if ((long)uVar10 < 0x40) {
    uVar15 = ~(-1L << (uVar10 & 0x3f));
  }
  uVar15 = uVar15 & *(ulong *)p_Var13;
  uVar10 = uVar10 + 0x3f >> 6;
  _swift_retain(original);
  lVar16 = 0;
  do {
    if (uVar15 == 0) {
      lVar17 = lVar16 + 1;
      if (SCARRY8(lVar16,1)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1002536a4);
        (*pcVar6)();
      }
      if ((long)uVar10 <= lVar17) {
LAB_100253624:
        _swift_release(original);
        uVar15 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
        if ((long)uVar15 < 0x40) {
          *(long *)p_Var13 = -1L << (uVar15 & 0x3f);
        }
        else {
          _bzero(p_Var13,uVar15 + 0x3f >> 3 & 0x1ffffffffffffff8);
        }
        *(undefined8 *)(original + 0x10) = 0;
        goto LAB_100253670;
      }
      uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
      if (uVar15 == 0) {
        lVar17 = lVar16 + 2;
        if ((long)uVar10 <= lVar17) goto LAB_100253624;
        uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
        if (uVar15 == 0) {
          lVar17 = lVar16 + 3;
          if ((long)uVar10 <= lVar17) goto LAB_100253624;
          uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
          if (uVar15 == 0) {
            lVar17 = lVar16 + 4;
            if ((long)uVar10 <= lVar17) goto LAB_100253624;
            uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
            while (uVar15 == 0) {
              bVar7 = SCARRY8(lVar17,1);
              lVar17 = lVar17 + 1;
              if (bVar7) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x1002536a8);
                (*pcVar6)();
              }
              if ((long)uVar10 <= lVar17) goto LAB_100253624;
              uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
            }
          }
        }
      }
      uVar11 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
      uVar15 = uVar15 - 1 & uVar15;
    }
    else {
      uVar11 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
      uVar15 = uVar15 - 1 & uVar15;
      lVar17 = lVar16;
    }
    pSVar2 = (String *)(*(long *)(original + 0x30) + (LZCOUNT(uVar11) | lVar17 << 6) * 0x10);
    pcVar3 = pSVar2->str;
    pvVar4 = pSVar2->bridgeObject;
    SVar5 = *pSVar2;
    Swift::Hasher::init(*(__int64 *)(p_Var8 + 0x28));
    Swift::Hasher::_combine(0,capacity);
    into.unknown = auStack_a8;
    capacity.unknown = pcVar3;
    Swift::String::hash(into,SVar5);
    uVar9 = Swift::Hasher::_finalize(into);
    uVar14 = -1L << ((ulong)(byte)p_Var8[0x20] & 0x3f);
    uVar9 = uVar9 & (uVar14 ^ 0xffffffffffffffff);
    uVar12 = uVar9 >> 6;
    uVar11 = -1L << (uVar9 & 0x3f) & (*(ulong *)(p_Var8 + uVar12 * 8 + 0x38) ^ 0xffffffffffffffff);
    if (uVar11 == 0) {
      bVar7 = false;
      uVar11 = 0x3f - uVar14 >> 6;
      do {
        uVar9 = uVar12 + 1;
        if ((uVar9 == uVar11) && (bVar7)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1002536a0);
          (*pcVar6)();
        }
        uVar12 = 0;
        if (uVar9 != uVar11) {
          uVar12 = uVar9;
        }
        bVar7 = (bool)(uVar9 == uVar11 | bVar7);
      } while (*(ulong *)(p_Var8 + uVar12 * 8 + 0x38) == 0xffffffffffffffff);
      uVar11 = ~*(ulong *)(p_Var8 + uVar12 * 8 + 0x38);
      uVar11 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) + uVar12 * 0x40;
    }
    else {
      uVar11 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) | uVar9 & 0x7fffffffffffffc0;
    }
    uVar12 = uVar11 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var8 + uVar12 + 0x38) = 1L << (uVar11 & 0x3f) | *(ulong *)(p_Var8 + uVar12 + 0x38);
    p_Var1 = (__int64 *)(*(long *)(p_Var8 + 0x30) + uVar11 * 0x10);
    *p_Var1 = (__int64)pcVar3;
    p_Var1[1] = (__int64)pvVar4;
    *(long *)(p_Var8 + 0x10) = *(long *)(p_Var8 + 0x10) + 1;
    lVar16 = lVar17;
  } while( true );
}

