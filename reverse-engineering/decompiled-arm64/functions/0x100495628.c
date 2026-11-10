// rea decompile_all
// name: FUN_100495628
// address: 0x100495628
// body: available
// range: 0x100495628-0x1004958bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100495628(long param_1)

{
  __int64 capacity;
  code *pcVar1;
  bool bVar2;
  _SetStorage *this;
  __RawSetStorage *p_Var3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long *unaff_x20;
  undefined8 uVar11;
  __RawSetStorage *original;
  __RawSetStorage *p_Var12;
  ulong uVar13;
  
  original = (__RawSetStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_SetStorage *)&DAT_1007794b0;
  FUN_1001be828();
  p_Var3 = original;
  Swift::_SetStorage::_resize(this,original,capacity,true);
  if (*(long *)(original + 0x10) == 0) {
LAB_100495888:
    _swift_release(original);
    *unaff_x20 = (long)p_Var3;
    return;
  }
  uVar5 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var12 = original + 0x38;
  uVar13 = 0xffffffffffffffff;
  if ((long)uVar5 < 0x40) {
    uVar13 = ~(-1L << (uVar5 & 0x3f));
  }
  uVar13 = uVar13 & *(ulong *)p_Var12;
  uVar5 = uVar5 + 0x3f >> 6;
  _swift_retain(original);
  lVar9 = 0;
  do {
    if (uVar13 == 0) {
      lVar10 = lVar9 + 1;
      if (SCARRY8(lVar9,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004958bc);
        (*pcVar1)();
      }
      if ((long)uVar5 <= lVar10) {
LAB_100495840:
        _swift_release(original);
        uVar13 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
        if ((long)uVar13 < 0x40) {
          *(long *)p_Var12 = -1L << (uVar13 & 0x3f);
        }
        else {
          _bzero(p_Var12,uVar13 + 0x3f >> 3 & 0x1ffffffffffffff8);
        }
        *(undefined8 *)(original + 0x10) = 0;
        goto LAB_100495888;
      }
      uVar13 = *(ulong *)(p_Var12 + lVar10 * 8);
      if (uVar13 == 0) {
        lVar10 = lVar9 + 2;
        if ((long)uVar5 <= lVar10) goto LAB_100495840;
        uVar13 = *(ulong *)(p_Var12 + lVar10 * 8);
        if (uVar13 == 0) {
          lVar10 = lVar9 + 3;
          if ((long)uVar5 <= lVar10) goto LAB_100495840;
          uVar13 = *(ulong *)(p_Var12 + lVar10 * 8);
          if (uVar13 == 0) {
            lVar10 = lVar9 + 4;
            if ((long)uVar5 <= lVar10) goto LAB_100495840;
            uVar13 = *(ulong *)(p_Var12 + lVar10 * 8);
            while (uVar13 == 0) {
              bVar2 = SCARRY8(lVar10,1);
              lVar10 = lVar10 + 1;
              if (bVar2) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x1004958c0);
                (*pcVar1)();
              }
              if ((long)uVar5 <= lVar10) goto LAB_100495840;
              uVar13 = *(ulong *)(p_Var12 + lVar10 * 8);
            }
          }
        }
      }
      uVar6 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = uVar6 >> 0x20 | uVar6 << 0x20;
      uVar13 = uVar13 - 1 & uVar13;
    }
    else {
      uVar6 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = uVar6 >> 0x20 | uVar6 << 0x20;
      uVar13 = uVar13 - 1 & uVar13;
      lVar10 = lVar9;
    }
    uVar11 = *(undefined8 *)(*(long *)(original + 0x30) + (LZCOUNT(uVar6) | lVar10 << 6) * 8);
    uVar4 = (extension_ObjectiveC)::__C::NSObject::_rawHashValue(*(__int64 *)(p_Var3 + 0x28));
    uVar8 = -1L << ((ulong)(byte)p_Var3[0x20] & 0x3f);
    uVar4 = uVar4 & (uVar8 ^ 0xffffffffffffffff);
    uVar7 = uVar4 >> 6;
    uVar6 = -1L << (uVar4 & 0x3f) & (*(ulong *)(p_Var3 + uVar7 * 8 + 0x38) ^ 0xffffffffffffffff);
    if (uVar6 == 0) {
      bVar2 = false;
      uVar6 = 0x3f - uVar8 >> 6;
      do {
        uVar4 = uVar7 + 1;
        if ((uVar4 == uVar6) && (bVar2)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1004958b8);
          (*pcVar1)();
        }
        uVar7 = 0;
        if (uVar4 != uVar6) {
          uVar7 = uVar4;
        }
        bVar2 = (bool)(uVar4 == uVar6 | bVar2);
      } while (*(ulong *)(p_Var3 + uVar7 * 8 + 0x38) == 0xffffffffffffffff);
      uVar6 = ~*(ulong *)(p_Var3 + uVar7 * 8 + 0x38);
      uVar6 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) + uVar7 * 0x40;
    }
    else {
      uVar6 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) | uVar4 & 0x7fffffffffffffc0;
    }
    uVar7 = uVar6 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var3 + uVar7 + 0x38) = 1L << (uVar6 & 0x3f) | *(ulong *)(p_Var3 + uVar7 + 0x38);
    *(undefined8 *)(*(long *)(p_Var3 + 0x30) + uVar6 * 8) = uVar11;
    *(long *)(p_Var3 + 0x10) = *(long *)(p_Var3 + 0x10) + 1;
    lVar9 = lVar10;
  } while( true );
}

