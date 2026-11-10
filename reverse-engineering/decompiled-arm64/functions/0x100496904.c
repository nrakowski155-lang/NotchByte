// rea decompile_all
// name: FUN_100496904
// address: 0x100496904
// body: available
// range: 0x100496904-0x100496ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_100496904(undefined *param_1)

{
  _CocoaArrayWrapper _Var1;
  undefined8 uVar2;
  ulong uVar3;
  String SVar4;
  undefined *puVar5;
  code *pcVar6;
  bool bVar7;
  _SetStorage *this;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined *capacity;
  long lVar14;
  NSObject *pNVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  NSObject *pNVar19;
  undefined1 auStack_a8 [72];
  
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
  puVar5 = PTR___swiftEmptySetSingleton_1007028f8;
  if (capacity != (undefined *)0x0) {
    this = (_SetStorage *)&DAT_1007794c0;
    FUN_1001be828();
    Swift::_SetStorage::_allocate(this,(__int64)capacity);
    puVar5 = capacity;
  }
  if ((ulong)param_1 >> 0x3e == 0) {
    lVar14 = *(long *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if (((ulong)param_1 & 0x8000000000000000) != 0) {
      _Var1.unknown = param_1;
    }
    lVar14 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar14 != 0) {
    if (((ulong)param_1 & 0xc000000000000001) == 0) {
      lVar16 = 0;
      lVar11 = *(long *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
      do {
        if (lVar16 == lVar11) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100496ce8);
          (*pcVar6)();
        }
        lVar18 = *(long *)(param_1 + lVar16 * 8 + 0x20);
        Swift::Hasher::init(*(__int64 *)(puVar5 + 0x28));
        uVar2 = *(undefined8 *)(lVar18 + 0x18);
        SVar4 = *(String *)(lVar18 + 0x10);
        _swift_retain(lVar18);
        _swift_bridgeObjectRetain(uVar2);
        Swift::String::hash((Hasher)auStack_a8,SVar4);
        _swift_bridgeObjectRelease(uVar2);
        (extension_ObjectiveC)::__C::NSObject::hash((Hasher)auStack_a8);
        uVar8 = Swift::Hasher::_finalize((Hasher)0x0);
        uVar9 = -1L << ((ulong)(byte)puVar5[0x20] & 0x3f);
        uVar8 = uVar8 & (uVar9 ^ 0xffffffffffffffff);
        uVar10 = uVar8 >> 6;
        uVar12 = *(ulong *)(puVar5 + uVar10 * 8 + 0x38);
        uVar13 = 1L << (uVar8 & 0x3f);
        uVar3 = uVar13 & uVar12;
        while (uVar3 != 0) {
          lVar17 = *(long *)(*(long *)(puVar5 + 0x30) + uVar8 * 8);
          if ((*(undefined **)(lVar17 + 0x10) == *(undefined **)(lVar18 + 0x10) &&
               *(undefined **)(lVar17 + 0x18) == *(undefined **)(lVar18 + 0x18)) ||
             (bVar7 = Swift::_stringCompareWithSmolCheck
                                ((_StringGuts)*(undefined **)(lVar17 + 0x10),
                                 (_StringGuts)*(undefined **)(lVar17 + 0x18),
                                 (_StringComparisonResult)(__int8)*(undefined **)(lVar18 + 0x10)),
             bVar7)) {
            FUN_10000f128(0,&DAT_100778db0,&PTR__OBJC_CLASS___NSObject_100746b60);
            pNVar15 = *(NSObject **)(lVar17 + 0x20);
            pNVar19 = *(NSObject **)(lVar18 + 0x20);
            _swift_retain(lVar17);
            bVar7 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar15,pNVar19);
            _swift_release(lVar17);
            if (bVar7) {
              _swift_release(lVar18);
              goto LAB_100496b54;
            }
          }
          uVar8 = uVar8 + 1 & ~uVar9;
          uVar10 = uVar8 >> 6;
          uVar12 = *(ulong *)(puVar5 + uVar10 * 8 + 0x38);
          uVar13 = 1L << (uVar8 & 0x3f);
          uVar3 = uVar12 & uVar13;
        }
        *(ulong *)(puVar5 + uVar10 * 8 + 0x38) = uVar13 | uVar12;
        *(long *)(*(long *)(puVar5 + 0x30) + uVar8 * 8) = lVar18;
        if (SCARRY8(*(long *)(puVar5 + 0x10),1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100496cec);
          (*pcVar6)();
        }
        *(long *)(puVar5 + 0x10) = *(long *)(puVar5 + 0x10) + 1;
LAB_100496b54:
        lVar16 = lVar16 + 1;
      } while (lVar16 != lVar14);
    }
    else {
      lVar16 = 0;
      do {
        lVar11 = lVar16;
        FUN_100493abc(lVar16,param_1);
        bVar7 = SCARRY8(lVar16,1);
        lVar16 = lVar16 + 1;
        if (bVar7) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100496ce0);
          (*pcVar6)();
        }
        Swift::Hasher::init(*(__int64 *)(puVar5 + 0x28));
        uVar2 = *(undefined8 *)(lVar11 + 0x18);
        SVar4 = *(String *)(lVar11 + 0x10);
        _swift_bridgeObjectRetain(uVar2);
        Swift::String::hash((Hasher)auStack_a8,SVar4);
        _swift_bridgeObjectRelease(uVar2);
        (extension_ObjectiveC)::__C::NSObject::hash((Hasher)auStack_a8);
        uVar8 = Swift::Hasher::_finalize((Hasher)0x0);
        uVar9 = -1L << ((ulong)(byte)puVar5[0x20] & 0x3f);
        uVar8 = uVar8 & (uVar9 ^ 0xffffffffffffffff);
        uVar10 = uVar8 >> 6;
        uVar12 = *(ulong *)(puVar5 + uVar10 * 8 + 0x38);
        uVar13 = 1L << (uVar8 & 0x3f);
        uVar3 = uVar13 & uVar12;
        while (uVar3 != 0) {
          lVar18 = *(long *)(*(long *)(puVar5 + 0x30) + uVar8 * 8);
          if ((*(undefined **)(lVar18 + 0x10) == *(undefined **)(lVar11 + 0x10) &&
               *(undefined **)(lVar18 + 0x18) == *(undefined **)(lVar11 + 0x18)) ||
             (bVar7 = Swift::_stringCompareWithSmolCheck
                                ((_StringGuts)*(undefined **)(lVar18 + 0x10),
                                 (_StringGuts)*(undefined **)(lVar18 + 0x18),
                                 (_StringComparisonResult)(__int8)*(undefined **)(lVar11 + 0x10)),
             bVar7)) {
            FUN_10000f128(0,&DAT_100778db0,&PTR__OBJC_CLASS___NSObject_100746b60);
            pNVar19 = *(NSObject **)(lVar18 + 0x20);
            pNVar15 = *(NSObject **)(lVar11 + 0x20);
            _swift_retain(lVar18);
            bVar7 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar19,pNVar15);
            _swift_release(lVar18);
            if (bVar7) {
              _swift_unknownObjectRelease(lVar11);
              goto LAB_1004969cc;
            }
          }
          uVar8 = uVar8 + 1 & ~uVar9;
          uVar10 = uVar8 >> 6;
          uVar12 = *(ulong *)(puVar5 + uVar10 * 8 + 0x38);
          uVar13 = 1L << (uVar8 & 0x3f);
          uVar3 = uVar12 & uVar13;
        }
        *(ulong *)(puVar5 + uVar10 * 8 + 0x38) = uVar13 | uVar12;
        *(long *)(*(long *)(puVar5 + 0x30) + uVar8 * 8) = lVar11;
        if (SCARRY8(*(long *)(puVar5 + 0x10),1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100496ce4);
          (*pcVar6)();
        }
        *(long *)(puVar5 + 0x10) = *(long *)(puVar5 + 0x10) + 1;
LAB_1004969cc:
      } while (lVar16 != lVar14);
    }
  }
  return puVar5;
}

