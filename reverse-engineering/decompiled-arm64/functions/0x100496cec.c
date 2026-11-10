// rea decompile_all
// name: FUN_100496cec
// address: 0x100496cec
// body: available
// range: 0x100496cec-0x100497023 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_100496cec(undefined *param_1)

{
  _CocoaArrayWrapper _Var1;
  ulong uVar2;
  undefined *puVar3;
  code *pcVar4;
  bool bVar5;
  _SetStorage *this;
  ulong uVar6;
  NSObject *pNVar7;
  ulong uVar8;
  NSObject *pNVar9;
  ulong uVar10;
  ulong uVar11;
  undefined *capacity;
  ulong uVar12;
  NSObject *pNVar13;
  NSObject *pNVar14;
  
  if ((ulong)param_1 >> 0x3e == 0) {
    capacity = *(undefined **)((undefined *)((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if (((ulong)param_1 & 0x8000000000000000) != 0) {
      _Var1.unknown = param_1;
    }
    capacity = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  puVar3 = PTR___swiftEmptySetSingleton_1007028f8;
  if (capacity != (undefined *)0x0) {
    this = (_SetStorage *)&DAT_1007794b0;
    FUN_1001be828();
    Swift::_SetStorage::_allocate(this,(__int64)capacity);
    puVar3 = capacity;
  }
  if ((ulong)param_1 >> 0x3e == 0) {
    pNVar13 = *(NSObject **)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if (((ulong)param_1 & 0x8000000000000000) != 0) {
      _Var1.unknown = param_1;
    }
    pNVar13 = (NSObject *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (pNVar13 != (NSObject *)0x0) {
    if (((ulong)param_1 & 0xc000000000000001) == 0) {
      pNVar14 = (NSObject *)0x0;
      pNVar9 = *(NSObject **)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
      do {
        if (pNVar14 == pNVar9) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10049701c);
          (*pcVar4)();
        }
        pNVar7 = *(NSObject **)(param_1 + (long)pNVar14 * 8 + 0x20);
        uVar6 = (extension_ObjectiveC)::__C::NSObject::_rawHashValue(*(__int64 *)(puVar3 + 0x28));
        uVar12 = -1L << ((ulong)(byte)puVar3[0x20] & 0x3f);
        uVar6 = uVar6 & (uVar12 ^ 0xffffffffffffffff);
        uVar8 = uVar6 >> 6;
        uVar10 = *(ulong *)(puVar3 + uVar8 * 8 + 0x38);
        uVar11 = 1L << (uVar6 & 0x3f);
        if ((uVar11 & uVar10) == 0) {
LAB_100496fcc:
          *(ulong *)(puVar3 + uVar8 * 8 + 0x38) = uVar11 | uVar10;
          *(NSObject **)(*(long *)(puVar3 + 0x30) + uVar6 * 8) = pNVar7;
          if (SCARRY8(*(long *)(puVar3 + 0x10),1)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100497024);
            (*pcVar4)();
          }
          *(long *)(puVar3 + 0x10) = *(long *)(puVar3 + 0x10) + 1;
        }
        else {
          FUN_1004972b8();
          bVar5 = (extension_ObjectiveC)::__C::NSObject::___infix
                            (*(NSObject **)(*(long *)(puVar3 + 0x30) + uVar6 * 8),pNVar7);
          if (!bVar5) {
            uVar12 = ~uVar12;
            uVar6 = uVar6 + 1 & uVar12;
            uVar8 = uVar6 >> 6;
            uVar10 = *(ulong *)(puVar3 + uVar8 * 8 + 0x38);
            uVar11 = 1L << (uVar6 & 0x3f);
            uVar2 = uVar10 & uVar11;
            while (uVar2 != 0) {
              bVar5 = (extension_ObjectiveC)::__C::NSObject::___infix
                                (*(NSObject **)(*(long *)(puVar3 + 0x30) + uVar6 * 8),pNVar7);
              if (bVar5) goto LAB_100496ed8;
              uVar6 = uVar6 + 1 & uVar12;
              uVar8 = uVar6 >> 6;
              uVar10 = *(ulong *)(puVar3 + uVar8 * 8 + 0x38);
              uVar11 = 1L << (uVar6 & 0x3f);
              uVar2 = uVar10 & uVar11;
            }
            goto LAB_100496fcc;
          }
        }
LAB_100496ed8:
        pNVar14 = pNVar14 + 1;
      } while (pNVar14 != pNVar13);
    }
    else {
      pNVar14 = (NSObject *)0x0;
      do {
        pNVar9 = pNVar14;
        FUN_100493c68(pNVar14,param_1);
        bVar5 = SCARRY8((long)pNVar14,1);
        pNVar14 = pNVar14 + 1;
        if (bVar5) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100497018);
          (*pcVar4)();
        }
        uVar6 = (extension_ObjectiveC)::__C::NSObject::_rawHashValue(*(__int64 *)(puVar3 + 0x28));
        uVar12 = -1L << ((ulong)(byte)puVar3[0x20] & 0x3f);
        uVar6 = uVar6 & (uVar12 ^ 0xffffffffffffffff);
        uVar8 = uVar6 >> 6;
        uVar10 = *(ulong *)(puVar3 + uVar8 * 8 + 0x38);
        uVar11 = 1L << (uVar6 & 0x3f);
        if ((uVar11 & uVar10) == 0) {
LAB_100496e8c:
          *(ulong *)(puVar3 + uVar8 * 8 + 0x38) = uVar11 | uVar10;
          *(NSObject **)(*(long *)(puVar3 + 0x30) + uVar6 * 8) = pNVar9;
          if (SCARRY8(*(long *)(puVar3 + 0x10),1)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100497020);
            (*pcVar4)();
          }
          *(long *)(puVar3 + 0x10) = *(long *)(puVar3 + 0x10) + 1;
        }
        else {
          FUN_1004972b8();
          bVar5 = (extension_ObjectiveC)::__C::NSObject::___infix
                            (*(NSObject **)(*(long *)(puVar3 + 0x30) + uVar6 * 8),pNVar9);
          if (!bVar5) {
            do {
              uVar6 = uVar6 + 1 & ~uVar12;
              uVar8 = uVar6 >> 6;
              uVar10 = *(ulong *)(puVar3 + uVar8 * 8 + 0x38);
              uVar11 = 1L << (uVar6 & 0x3f);
              if ((uVar10 & uVar11) == 0) goto LAB_100496e8c;
              bVar5 = (extension_ObjectiveC)::__C::NSObject::___infix
                                (*(NSObject **)(*(long *)(puVar3 + 0x30) + uVar6 * 8),pNVar9);
            } while (!bVar5);
          }
          _swift_unknownObjectRelease(pNVar9);
        }
      } while (pNVar14 != pNVar13);
    }
  }
  return puVar3;
}

