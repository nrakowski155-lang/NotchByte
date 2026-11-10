// rea decompile_all
// name: FUN_1000ae1e0
// address: 0x1000ae1e0
// body: available
// range: 0x1000ae1e0-0x1000ae413 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1000ae1e0(_StringGuts param_1,_StringGuts param_2,undefined *param_3,undefined *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined *puVar6;
  code *pcVar7;
  bool bVar8;
  long lVar9;
  long lVar10;
  _StringGuts _Var11;
  _StringGuts _Var12;
  Range<__int64> RVar13;
  Range<__int64> RVar14;
  undefined1 auStack_b0 [16];
  undefined8 *local_a0;
  undefined1 auStack_90 [16];
  undefined8 *local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  
  local_70 = 0x2e;
  uStack_68 = 0xe100000000000000;
  local_80 = &local_70;
  _swift_bridgeObjectRetain(param_2.unknown);
  lVar9 = 0x7fffffffffffffff;
  FUN_1000adcbc(0x7fffffffffffffff,1,FUN_1000ae414,auStack_90,param_1.unknown,param_2.unknown);
  local_70 = 0x2e;
  uStack_68 = 0xe100000000000000;
  local_a0 = &local_70;
  _swift_bridgeObjectRetain(param_4);
  lVar10 = 0x7fffffffffffffff;
  FUN_1000adcbc(0x7fffffffffffffff,1,FUN_1000ae460,auStack_b0,param_3,param_4);
  if ((*(ulong *)(lVar9 + 0x10) < 2) || (*(ulong *)(lVar10 + 0x10) < 2)) {
    _swift_bridgeObjectRelease(lVar9);
    _swift_bridgeObjectRelease(lVar10);
    if ((param_1.unknown != param_3) || (param_2.unknown != param_4)) {
      bVar8 = Swift::_stringCompareWithSmolCheck
                        (param_1,param_2,(_StringComparisonResult)(__int8)param_3);
      return !bVar8;
    }
  }
  else {
    _Var11.unknown = (undefined *)(*(ulong *)(lVar9 + 0x40) >> 0x10);
    RVar13.unknown = (undefined *)(*(ulong *)(lVar9 + 0x48) >> 0x10);
    if ((((*(undefined **)(lVar9 + 0x50) != *(undefined **)(lVar10 + 0x50) ||
          *(undefined **)(lVar9 + 0x58) != *(undefined **)(lVar10 + 0x58)) ||
         _Var11.unknown != (undefined *)(*(ulong *)(lVar10 + 0x40) >> 0x10)) ||
         RVar13.unknown != (undefined *)(*(ulong *)(lVar10 + 0x48) >> 0x10)) &&
       (bVar8 = Swift::_stringCompareInternal
                          ((_StringGuts)*(undefined **)(lVar9 + 0x50),
                           (Range<__int64>)*(undefined **)(lVar9 + 0x58),_Var11,RVar13,
                           (_StringComparisonResult)(__int8)*(undefined **)(lVar10 + 0x50)), !bVar8)
       ) {
      _swift_bridgeObjectRelease(lVar9);
      _swift_bridgeObjectRelease(lVar10);
      return true;
    }
    uVar1 = *(ulong *)(lVar9 + 0x20);
    uVar4 = *(ulong *)(lVar9 + 0x28);
    _Var11.unknown = *(undefined **)(lVar9 + 0x30);
    RVar13.unknown = *(undefined **)(lVar9 + 0x38);
    _swift_bridgeObjectRetain(RVar13.unknown);
    _swift_bridgeObjectRelease(lVar9);
    if (*(long *)(lVar10 + 0x10) == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x1000ae414);
      (*pcVar7)();
    }
    uVar2 = *(ulong *)(lVar10 + 0x20);
    uVar5 = *(ulong *)(lVar10 + 0x28);
    puVar3 = *(undefined **)(lVar10 + 0x30);
    puVar6 = *(undefined **)(lVar10 + 0x38);
    _swift_bridgeObjectRetain(puVar6);
    _swift_bridgeObjectRelease(lVar10);
    _Var12.unknown = (undefined *)(uVar1 >> 0x10);
    RVar14.unknown = (undefined *)(uVar4 >> 0x10);
    if ((((_Var11.unknown == puVar3) && (RVar13.unknown == puVar6)) &&
        (_Var12.unknown == (undefined *)(uVar2 >> 0x10))) &&
       (RVar14.unknown == (undefined *)(uVar5 >> 0x10))) {
      _swift_bridgeObjectRelease(puVar6);
      _swift_bridgeObjectRelease(RVar13.unknown);
    }
    else {
      bVar8 = Swift::_stringCompareInternal
                        (_Var11,RVar13,_Var12,RVar14,(_StringComparisonResult)(__int8)puVar3);
      _swift_bridgeObjectRelease(puVar6);
      _swift_bridgeObjectRelease(RVar13.unknown);
      if (!bVar8) {
        return true;
      }
    }
  }
  return false;
}

