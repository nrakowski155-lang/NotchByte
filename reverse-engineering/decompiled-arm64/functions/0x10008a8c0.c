// rea decompile_all
// name: FUN_10008a8c0
// address: 0x10008a8c0
// body: available
// range: 0x10008a8c0-0x10008ab7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10008a8c0(_ArrayBuffer param_1)

{
  long lVar1;
  _CocoaArrayWrapper _Var2;
  long *plVar3;
  code *pcVar4;
  bool bVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  ulong uVar9;
  undefined *puVar10;
  __int64 _Var11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  
  if ((ulong)param_1.unknown >> 0x3e == 0) {
    _Var11 = *(long *)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = param_1.unknown & 0xffffffffffffff8;
    if ((long)param_1.unknown < 0) {
      _Var2.unknown = param_1.unknown;
    }
    _Var11 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (_Var11 == 0) {
    lVar14 = 0;
  }
  else {
    if (_Var11 < 1) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10008ab78);
      (*pcVar4)();
    }
    if (((ulong)param_1.unknown & 0xc000000000000001) == 0) {
      _swift_bridgeObjectRetain(param_1.unknown);
      lVar14 = 0;
      plVar15 = (long *)(puVar6 + 0x20);
      lVar12 = 0;
      do {
        lVar13 = *(long *)(param_1.unknown + lVar12 * 8 + 0x20);
        if (lVar14 == 0) {
          if ((long)((*(ulong *)(puVar6 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x10008ab5c);
            (*pcVar4)();
          }
          uVar9 = *(ulong *)(puVar6 + 0x18) & 0xfffffffffffffffe;
          if ((long)uVar9 < 2) {
            uVar9 = 1;
          }
          puVar7 = &DAT_100762bf0;
          FUN_1000025c4();
          _swift_allocObject();
          puVar8 = puVar7;
          _malloc_size();
          puVar10 = puVar8 + -0x11;
          if (0x1f < (long)puVar8) {
            puVar10 = puVar8 + -0x20;
          }
          *(ulong *)(puVar7 + 0x10) = uVar9;
          *(long *)(puVar7 + 0x18) = ((long)puVar10 >> 4) << 1;
          puVar8 = puVar7 + 0x20;
          uVar9 = *(ulong *)(puVar6 + 0x18) >> 1;
          lVar14 = ((long)puVar10 >> 4 & 0x7fffffffffffffffU) - uVar9;
          if (*(long *)(puVar6 + 0x10) == 0) {
            _swift_retain(lVar13);
          }
          else {
            if (puVar7 != puVar6 || puVar6 + 0x20 + uVar9 * 0x10 <= puVar8) {
              _memmove(puVar8,puVar6 + 0x20,uVar9 << 4);
            }
            _swift_retain(lVar13);
            *(undefined8 *)(puVar6 + 0x10) = 0;
          }
          _swift_release(puVar6);
          plVar3 = (long *)(puVar8 + uVar9 * 0x10);
          puVar6 = puVar7;
        }
        else {
          _swift_retain(lVar13);
          plVar3 = plVar15;
        }
        if (SBORROW8(lVar14,1)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10008ab54);
          (*pcVar4)();
        }
        lVar14 = lVar14 + -1;
        lVar1 = lVar12 + 1;
        plVar15 = plVar3 + 2;
        *plVar3 = lVar12;
        plVar3[1] = lVar13;
        lVar12 = lVar1;
      } while (_Var11 != lVar1);
    }
    else {
      _swift_bridgeObjectRetain(param_1.unknown);
      lVar14 = 0;
      puVar10 = puVar6;
      lVar12 = 0;
      plVar15 = (long *)(puVar6 + 0x20);
      do {
        lVar13 = lVar12;
        Swift::_ArrayBuffer::__getElementSlowPath(lVar12,param_1);
        puVar6 = puVar10;
        if (lVar14 == 0) {
          if ((long)((*(ulong *)(puVar10 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x10008ab58);
            (*pcVar4)();
          }
          uVar9 = *(ulong *)(puVar10 + 0x18) & 0xfffffffffffffffe;
          if ((long)uVar9 < 2) {
            uVar9 = 1;
          }
          puVar6 = &DAT_100762bf0;
          FUN_1000025c4();
          _swift_allocObject();
          puVar8 = puVar6;
          _malloc_size();
          puVar7 = puVar8 + -0x11;
          if (0x1f < (long)puVar8) {
            puVar7 = puVar8 + -0x20;
          }
          *(ulong *)(puVar6 + 0x10) = uVar9;
          *(long *)(puVar6 + 0x18) = ((long)puVar7 >> 4) << 1;
          puVar8 = puVar6 + 0x20;
          uVar9 = *(ulong *)(puVar10 + 0x18) >> 1;
          if (*(long *)(puVar10 + 0x10) != 0) {
            if (puVar6 != puVar10 || puVar10 + 0x20 + uVar9 * 0x10 <= puVar8) {
              _memmove(puVar8,puVar10 + 0x20,uVar9 << 4);
            }
            *(undefined8 *)(puVar10 + 0x10) = 0;
          }
          plVar15 = (long *)(puVar8 + uVar9 * 0x10);
          lVar14 = ((long)puVar7 >> 4 & 0x7fffffffffffffffU) - uVar9;
          _swift_release(puVar10);
        }
        bVar5 = SBORROW8(lVar14,1);
        lVar14 = lVar14 + -1;
        if (bVar5) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10008ab50);
          (*pcVar4)();
        }
        lVar1 = lVar12 + 1;
        *plVar15 = lVar12;
        plVar15[1] = lVar13;
        puVar10 = puVar6;
        lVar12 = lVar1;
        plVar15 = plVar15 + 2;
      } while (_Var11 != lVar1);
    }
    _swift_bridgeObjectRelease(param_1.unknown);
  }
  if (1 < *(ulong *)(puVar6 + 0x18)) {
    uVar9 = *(ulong *)(puVar6 + 0x18) >> 1;
    if (SBORROW8(uVar9,lVar14)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10008ab7c);
      (*pcVar4)();
    }
    *(ulong *)(puVar6 + 0x10) = uVar9 - lVar14;
  }
  return puVar6;
}

