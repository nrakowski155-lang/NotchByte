// rea decompile_all
// name: FUN_10048e1f8
// address: 0x10048e1f8
// body: available
// range: 0x10048e1f8-0x10048e55f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10048e1f8(long param_1,long param_2,undefined *param_3,code *param_4)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  undefined *puVar3;
  code *pcVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined *puVar10;
  ulong uVar11;
  long lVar12;
  
  if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10048e540);
    (*pcVar4)();
  }
  uVar9 = (ulong)param_3 >> 0x3e;
  if (uVar9 == 0) {
    uVar5 = *(ulong *)(((ulong)param_3 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_3 & 0xffffffffffffff8);
    if (((ulong)param_3 & 0x8000000000000000) != 0) {
      _Var1.unknown = param_3;
    }
    uVar5 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (param_2 - param_1 <= (long)uVar5) {
    uVar5 = param_2 - param_1;
  }
  FUN_10048fb6c(0,uVar5 & ((long)uVar5 >> 0x3f ^ 0xffffffffffffffffU),0);
  if ((long)uVar5 < 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10048e558);
    (*pcVar4)();
  }
  if (uVar5 == 0) {
    _swift_bridgeObjectRetain(param_3);
    lVar7 = param_1;
  }
  else {
    _swift_bridgeObjectRetain(param_3);
    if (param_2 < param_1) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10048e55c);
      (*pcVar4)();
    }
    uVar11 = 0;
    puVar10 = (undefined *)((ulong)param_3 & 0xffffffffffffff8);
    _Var1.unknown = puVar10;
    if (((ulong)param_3 & 0x8000000000000000) != 0) {
      _Var1.unknown = param_3;
    }
    do {
      if ((param_1 - param_2) + uVar11 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10048e520);
        (*pcVar4)();
      }
      lVar7 = param_1 + uVar11;
      if (param_2 <= lVar7) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10048e524);
        (*pcVar4)();
      }
      if (uVar9 == 0) {
        uVar6 = *(ulong *)(puVar10 + 0x10);
      }
      else {
        uVar6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
      }
      if (uVar11 == uVar6) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10048e528);
        (*pcVar4)();
      }
      if (((ulong)param_3 & 0xc000000000000001) == 0) {
        if (*(ulong *)(puVar10 + 0x10) <= uVar11) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10048e53c);
          (*pcVar4)();
        }
        uVar6 = *(ulong *)(param_3 + uVar11 * 8 + 0x20);
        _swift_retain(uVar6);
      }
      else {
        uVar6 = uVar11;
        FUN_100493abc(uVar11,param_3);
      }
      (*param_4)(lVar7,uVar6);
      _swift_release(uVar6);
      uVar6 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar6) {
        FUN_10048fb6c(1 < *(ulong *)(puVar3 + 0x18),uVar6 + 1,1);
      }
      uVar11 = uVar11 + 1;
      *(ulong *)(puVar3 + 0x10) = uVar6 + 1;
      *(long *)(puVar3 + uVar6 * 8 + 0x20) = lVar7;
    } while (uVar5 != uVar11);
    lVar7 = param_1 + uVar11;
  }
  if (lVar7 != param_2) {
    puVar10 = (undefined *)((ulong)param_3 & 0xffffffffffffff8);
    _Var1.unknown = puVar10;
    if (((ulong)param_3 & 0x8000000000000000) != 0) {
      _Var1.unknown = param_3;
    }
    if (param_2 < param_1) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10048e560);
      (*pcVar4)();
    }
    lVar12 = lVar7;
    lVar2 = lVar7;
    if (lVar7 <= param_2) {
      lVar2 = param_2;
    }
    do {
      if (lVar7 < param_1) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10048e52c);
        (*pcVar4)();
      }
      if (lVar2 == lVar12) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10048e530);
        (*pcVar4)();
      }
      if (uVar9 == 0) {
        uVar11 = *(ulong *)(puVar10 + 0x10);
      }
      else {
        uVar11 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
      }
      if (uVar5 == uVar11) break;
      if (((ulong)param_3 & 0xc000000000000001) == 0) {
        if (*(ulong *)(puVar10 + 0x10) <= uVar5) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10048e538);
          (*pcVar4)();
        }
        uVar11 = *(ulong *)(param_3 + uVar5 * 8 + 0x20);
        _swift_retain(uVar11);
      }
      else {
        uVar11 = uVar5;
        FUN_100493abc(uVar5,param_3);
      }
      if (SCARRY8(uVar5,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10048e534);
        (*pcVar4)();
      }
      lVar8 = lVar12;
      (*param_4)(lVar12,uVar11);
      _swift_release(uVar11);
      uVar11 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar11) {
        FUN_10048fb6c(1 < *(ulong *)(puVar3 + 0x18),uVar11 + 1,1);
      }
      lVar12 = lVar12 + 1;
      *(ulong *)(puVar3 + 0x10) = uVar11 + 1;
      *(long *)(puVar3 + uVar11 * 8 + 0x20) = lVar8;
      uVar5 = uVar5 + 1;
    } while (param_2 != lVar12);
  }
  _swift_bridgeObjectRelease(param_3);
  return puVar3;
}

