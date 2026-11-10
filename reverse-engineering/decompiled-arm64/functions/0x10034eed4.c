// rea decompile_all
// name: FUN_10034eed4
// address: 0x10034eed4
// body: available
// range: 0x10034eed4-0x10034f077 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10034eed4(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  code *pcVar3;
  code *pcVar4;
  bool bVar5;
  _StringGuts _Var6;
  _StringGuts _Var7;
  _StringGuts _Var8;
  _StringGuts _Var9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  lVar10 = *(long *)(param_1 + 0x10);
  if (lVar10 == *(long *)(param_2 + 0x10)) {
    if ((lVar10 != 0) && (param_1 != param_2)) {
      puVar13 = (undefined8 *)(param_1 + 0x30);
      puVar14 = (undefined8 *)(param_2 + 0x30);
      do {
        if (lVar10 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10034f078);
          (*pcVar4)();
        }
        puVar1 = (undefined *)puVar13[-2];
        pcVar4 = (code *)puVar13[-1];
        uVar12 = *puVar13;
        puVar2 = (undefined *)puVar14[-2];
        pcVar3 = (code *)puVar14[-1];
        uVar11 = *puVar14;
        _swift_bridgeObjectRetain(puVar1);
        _swift_retain(uVar12);
        _swift_bridgeObjectRetain(puVar2);
        _swift_retain(uVar11);
        _Var6.unknown = puVar1;
        _Var8.unknown = puVar2;
        FUN_10034f078();
        if (((ulong)_Var6.unknown & 1) == 0) {
          _swift_release(uVar12);
          _swift_bridgeObjectRelease(puVar1);
          _swift_release(uVar11);
          _swift_bridgeObjectRelease(puVar2);
          goto LAB_10034f050;
        }
        (*pcVar4)();
        _Var7.unknown = _Var6.unknown;
        _Var9.unknown = _Var8.unknown;
        (*pcVar3)();
        if ((_Var6.unknown == _Var7.unknown) && (_Var8.unknown == _Var9.unknown)) {
          _swift_release(uVar12);
          _swift_bridgeObjectRelease(puVar1);
          _swift_release(uVar11);
          _swift_bridgeObjectRelease(puVar2);
          _swift_bridgeObjectRelease(_Var8.unknown);
          _swift_bridgeObjectRelease(_Var9.unknown);
        }
        else {
          bVar5 = Swift::_stringCompareWithSmolCheck
                            (_Var6,_Var8,(_StringComparisonResult)(__int8)_Var7.unknown);
          _swift_release(uVar12);
          _swift_bridgeObjectRelease(puVar1);
          _swift_release(uVar11);
          _swift_bridgeObjectRelease(puVar2);
          _swift_bridgeObjectRelease(_Var8.unknown);
          _swift_bridgeObjectRelease(_Var9.unknown);
          if (!bVar5) goto LAB_10034f050;
        }
        puVar13 = puVar13 + 3;
        puVar14 = puVar14 + 3;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    uVar11 = 1;
  }
  else {
LAB_10034f050:
    uVar11 = 0;
  }
  return uVar11;
}

