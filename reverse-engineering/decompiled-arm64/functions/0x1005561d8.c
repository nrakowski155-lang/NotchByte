// rea decompile_all
// name: FUN_1005561d8
// address: 0x1005561d8
// body: available
// range: 0x1005561d8-0x1005563cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1005561d8(long param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined *puVar3;
  code *pcVar4;
  bool bVar5;
  undefined *puVar6;
  _StringGuts _Var7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  _StringGuts _Var12;
  void *pvVar13;
  String SVar14;
  String SVar15;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar8 = *(ulong *)(param_1 + 0x10);
  if (uVar8 == 0) {
    return puVar3;
  }
  uVar10 = 0;
LAB_10055621c:
  puVar9 = (undefined8 *)(param_1 + 0x38 + uVar10 * 0x20);
  uVar11 = uVar10;
  do {
    if (uVar8 <= uVar11) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1005563c8);
      (*pcVar4)();
    }
    uVar10 = uVar11 + 1;
    if (SCARRY8(uVar11,1)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1005563cc);
      (*pcVar4)();
    }
    pcVar1 = ((String *)(puVar9 + -3))->str;
    pvVar13 = (void *)puVar9[-2];
    uVar2 = puVar9[-1];
    _Var12.unknown = (undefined *)*puVar9;
    SVar14 = Swift::String::lowercased(*(String *)(puVar9 + -3));
    _Var7.unknown = SVar14.bridgeObject;
    SVar15.bridgeObject = param_3;
    SVar15.str = param_2;
    SVar15 = Swift::String::lowercased(SVar15);
    if (SVar14 == SVar15) {
      _swift_bridgeObjectRetain(pvVar13);
      _swift_bridgeObjectRelease();
      _Var12.unknown = _Var7.unknown;
      pvVar13 = SVar15.bridgeObject;
    }
    else {
      bVar5 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)SVar14.str,_Var7,(_StringComparisonResult)(__int8)SVar15.str);
      _swift_bridgeObjectRetain(pvVar13);
      _swift_bridgeObjectRetain(_Var12.unknown);
      _swift_bridgeObjectRelease(_Var7.unknown);
      _swift_bridgeObjectRelease(SVar15.bridgeObject);
      if (!bVar5) break;
    }
    _swift_bridgeObjectRelease(_Var12.unknown);
    _swift_bridgeObjectRelease(pvVar13);
    uVar11 = uVar11 + 1;
    puVar9 = puVar9 + 4;
    if (uVar10 == uVar8) {
      return puVar3;
    }
  } while( true );
  puVar6 = puVar3;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((ulong)puVar6 & 1) == 0) {
    FUN_100552d40(0,*(long *)(puVar3 + 0x10) + 1,1);
  }
  uVar11 = *(ulong *)(puVar3 + 0x10);
  if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar11) {
    FUN_100552d40(1 < *(ulong *)(puVar3 + 0x18),uVar11 + 1,1);
  }
  *(ulong *)(puVar3 + 0x10) = uVar11 + 1;
  *(char **)(puVar3 + uVar11 * 0x20 + 0x20) = pcVar1;
  *(void **)(puVar3 + uVar11 * 0x20 + 0x28) = pvVar13;
  *(undefined8 *)(puVar3 + uVar11 * 0x20 + 0x30) = uVar2;
  *(undefined **)(puVar3 + uVar11 * 0x20 + 0x38) = _Var12.unknown;
  if (uVar10 == uVar8) {
    return puVar3;
  }
  goto LAB_10055621c;
}

