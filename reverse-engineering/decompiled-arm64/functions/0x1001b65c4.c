// rea decompile_all
// name: FUN_1001b65c4
// address: 0x1001b65c4
// body: available
// range: 0x1001b65c4-0x1001b6943 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b65c4(long param_1)

{
  __int64 capacity;
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  _SetStorage *this;
  __RawSetStorage *p_Var4;
  Hasher HVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long *unaff_x20;
  __RawSetStorage *original;
  __RawSetStorage *p_Var13;
  long lVar14;
  long lVar15;
  String SVar16;
  undefined1 *local_b0;
  undefined1 auStack_a8 [72];
  
  original = (__RawSetStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_SetStorage *)&DAT_100763ca0;
  FUN_1000025c4();
  p_Var4 = original;
  Swift::_SetStorage::_resize(this,original,capacity,true);
  if (*(long *)(original + 0x10) == 0) {
LAB_1001b690c:
    _swift_release(original);
    *unaff_x20 = (long)p_Var4;
    return;
  }
  uVar8 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var13 = original + 0x38;
  uVar12 = 0xffffffffffffffff;
  if ((long)uVar8 < 0x40) {
    uVar12 = ~(-1L << (uVar8 & 0x3f));
  }
  uVar12 = uVar12 & *(ulong *)p_Var13;
  uVar8 = uVar8 + 0x3f >> 6;
  local_b0 = (undefined1 *)0x80000001005a1cd0;
  _swift_retain(original);
  lVar14 = 0;
  do {
    if (uVar12 == 0) {
      lVar15 = lVar14 + 1;
      if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1001b6940);
        (*pcVar2)();
      }
      if ((long)uVar8 <= lVar15) {
LAB_1001b68c4:
        _swift_release(original);
        uVar12 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
        if ((long)uVar12 < 0x40) {
          *(long *)p_Var13 = -1L << (uVar12 & 0x3f);
        }
        else {
          _bzero(p_Var13,uVar12 + 0x3f >> 3 & 0x1ffffffffffffff8);
        }
        *(undefined8 *)(original + 0x10) = 0;
        goto LAB_1001b690c;
      }
      uVar12 = *(ulong *)(p_Var13 + lVar15 * 8);
      if (uVar12 == 0) {
        lVar15 = lVar14 + 2;
        if ((long)uVar8 <= lVar15) goto LAB_1001b68c4;
        uVar12 = *(ulong *)(p_Var13 + lVar15 * 8);
        if (uVar12 == 0) {
          lVar15 = lVar14 + 3;
          if ((long)uVar8 <= lVar15) goto LAB_1001b68c4;
          uVar12 = *(ulong *)(p_Var13 + lVar15 * 8);
          if (uVar12 == 0) {
            lVar15 = lVar14 + 4;
            if ((long)uVar8 <= lVar15) goto LAB_1001b68c4;
            uVar12 = *(ulong *)(p_Var13 + lVar15 * 8);
            while (uVar12 == 0) {
              bVar3 = SCARRY8(lVar15,1);
              lVar15 = lVar15 + 1;
              if (bVar3) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x1001b6944);
                (*pcVar2)();
              }
              if ((long)uVar8 <= lVar15) goto LAB_1001b68c4;
              uVar12 = *(ulong *)(p_Var13 + lVar15 * 8);
            }
          }
        }
      }
      uVar9 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = uVar9 >> 0x20 | uVar9 << 0x20;
      uVar12 = uVar12 - 1 & uVar12;
    }
    else {
      uVar9 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = uVar9 >> 0x20 | uVar9 << 0x20;
      uVar12 = uVar12 - 1 & uVar12;
      lVar15 = lVar14;
    }
    bVar1 = *(byte *)(*(long *)(original + 0x30) + (LZCOUNT(uVar9) | lVar15 << 6));
    Swift::Hasher::init(*(__int64 *)(p_Var4 + 0x28));
    if (bVar1 < 3) {
      if (bVar1 == 0) {
        pcVar7 = (char *)0x616964656d;
        HVar5.unknown = &DAT_e500000000000000;
      }
      else if (bVar1 == 1) {
        pcVar7 = (char *)0x79617274;
        HVar5.unknown = (undefined1 *)0xe400000000000000;
      }
      else {
        pcVar7 = (char *)0x7261646e656c6163;
        HVar5.unknown = (undefined1 *)0xe800000000000000;
      }
    }
    else {
      if (bVar1 == 3) {
        pcVar7 = (char *)0x7641657461647075;
        uVar9 = 0x6c62616c6961;
      }
      else {
        if (bVar1 != 4) {
          pcVar7 = (char *)0xd000000000000011;
          HVar5.unknown = local_b0;
          goto LAB_1001b6830;
        }
        pcVar7 = (char *)0x746f6f7465756c62;
        uVar9 = 0x636976654468;
      }
      HVar5.unknown = (undefined1 *)(uVar9 | 0xef65000000000000);
    }
LAB_1001b6830:
    SVar16.bridgeObject = HVar5.unknown;
    SVar16.str = pcVar7;
    Swift::String::hash((Hasher)auStack_a8,SVar16);
    _swift_bridgeObjectRelease();
    uVar6 = Swift::Hasher::_finalize(HVar5);
    uVar11 = -1L << ((ulong)(byte)p_Var4[0x20] & 0x3f);
    uVar6 = uVar6 & (uVar11 ^ 0xffffffffffffffff);
    uVar10 = uVar6 >> 6;
    uVar9 = -1L << (uVar6 & 0x3f) & (*(ulong *)(p_Var4 + uVar10 * 8 + 0x38) ^ 0xffffffffffffffff);
    if (uVar9 == 0) {
      bVar3 = false;
      uVar9 = 0x3f - uVar11 >> 6;
      do {
        uVar6 = uVar10 + 1;
        if ((uVar6 == uVar9) && (bVar3)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1001b693c);
          (*pcVar2)();
        }
        uVar10 = 0;
        if (uVar6 != uVar9) {
          uVar10 = uVar6;
        }
        bVar3 = (bool)(uVar6 == uVar9 | bVar3);
      } while (*(ulong *)(p_Var4 + uVar10 * 8 + 0x38) == 0xffffffffffffffff);
      uVar9 = ~*(ulong *)(p_Var4 + uVar10 * 8 + 0x38);
      uVar9 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) + uVar10 * 0x40;
    }
    else {
      uVar9 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) | uVar6 & 0x7fffffffffffffc0;
    }
    uVar10 = uVar9 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var4 + uVar10 + 0x38) = 1L << (uVar9 & 0x3f) | *(ulong *)(p_Var4 + uVar10 + 0x38);
    *(byte *)(*(long *)(p_Var4 + 0x30) + uVar9) = bVar1;
    *(long *)(p_Var4 + 0x10) = *(long *)(p_Var4 + 0x10) + 1;
    lVar14 = lVar15;
  } while( true );
}

