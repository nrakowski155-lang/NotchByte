// rea decompile_all
// name: FUN_10054ac58
// address: 0x10054ac58
// body: available
// range: 0x10054ac58-0x10054af17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10054ac58(byte param_1,ulong param_2,undefined *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  _StringGuts _Var3;
  undefined *puVar4;
  undefined *puVar5;
  byte bVar6;
  _StringGuts _Var7;
  bool bVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  
  lVar10 = *(long *)(param_3 + 0x10);
  if ((param_2 & 1) == 0) {
    if (lVar10 != 0) {
      _swift_bridgeObjectRetain(param_3);
      lVar11 = 0x20;
      do {
        bVar6 = param_3[lVar11];
        _Var3.unknown = (undefined *)0xea00000000006465;
        _Var7.unknown = (undefined *)0x6e696c7265646e75;
        if (bVar6 != 2) {
          _Var3.unknown = (undefined *)0xed00006867756f72;
          _Var7.unknown = (undefined *)0x6874656b69727473;
        }
        puVar5 = (undefined *)0x646c6f62;
        if (bVar6 != 0) {
          puVar5 = (undefined *)0x63696c617469;
        }
        puVar1 = (undefined *)0xe400000000000000;
        if (bVar6 != 0) {
          puVar1 = (undefined *)0xe600000000000000;
        }
        if (bVar6 < 2) {
          _Var3.unknown = puVar1;
          _Var7.unknown = puVar5;
        }
        puVar5 = (undefined *)0xea00000000006465;
        puVar1 = (undefined *)0x6e696c7265646e75;
        if (param_1 != 2) {
          puVar5 = (undefined *)0xed00006867756f72;
          puVar1 = (undefined *)0x6874656b69727473;
        }
        puVar4 = (undefined *)0x646c6f62;
        if (param_1 != 0) {
          puVar4 = (undefined *)0x63696c617469;
        }
        puVar2 = (undefined *)0xe400000000000000;
        if (param_1 != 0) {
          puVar2 = (undefined *)0xe600000000000000;
        }
        if (param_1 < 2) {
          puVar5 = puVar2;
          puVar1 = puVar4;
        }
        if ((_Var7.unknown == puVar1) && (_Var3.unknown == puVar5)) {
          _swift_bridgeObjectRelease(param_3);
          _swift_bridgeObjectRelease(_Var3.unknown);
          param_3 = puVar5;
          goto LAB_10054aef0;
        }
        bVar8 = Swift::_stringCompareWithSmolCheck
                          (_Var7,_Var3,(_StringComparisonResult)(__int8)puVar1);
        _swift_bridgeObjectRelease(_Var3.unknown);
        _swift_bridgeObjectRelease(puVar5);
        if (bVar8) goto LAB_10054aef0;
        lVar11 = lVar11 + 1;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
LAB_10054aed0:
      _swift_bridgeObjectRelease(param_3);
    }
    uVar9 = 0;
  }
  else {
    if (lVar10 != 0) {
      _swift_bridgeObjectRetain(param_3);
      lVar11 = 0x20;
      do {
        bVar6 = param_3[lVar11];
        _Var3.unknown = (undefined *)0xea00000000006465;
        _Var7.unknown = (undefined *)0x6e696c7265646e75;
        if (bVar6 != 2) {
          _Var3.unknown = (undefined *)0xed00006867756f72;
          _Var7.unknown = (undefined *)0x6874656b69727473;
        }
        puVar5 = (undefined *)0x646c6f62;
        if (bVar6 != 0) {
          puVar5 = (undefined *)0x63696c617469;
        }
        puVar1 = (undefined *)0xe400000000000000;
        if (bVar6 != 0) {
          puVar1 = (undefined *)0xe600000000000000;
        }
        if (bVar6 < 2) {
          _Var3.unknown = puVar1;
          _Var7.unknown = puVar5;
        }
        puVar5 = (undefined *)0xea00000000006465;
        puVar1 = (undefined *)0x6e696c7265646e75;
        if (param_1 != 2) {
          puVar5 = (undefined *)0xed00006867756f72;
          puVar1 = (undefined *)0x6874656b69727473;
        }
        puVar4 = (undefined *)0x646c6f62;
        if (param_1 != 0) {
          puVar4 = (undefined *)0x63696c617469;
        }
        puVar2 = (undefined *)0xe400000000000000;
        if (param_1 != 0) {
          puVar2 = (undefined *)0xe600000000000000;
        }
        if (param_1 < 2) {
          puVar5 = puVar2;
          puVar1 = puVar4;
        }
        if ((_Var7.unknown == puVar1) && (_Var3.unknown == puVar5)) {
          _swift_bridgeObjectRelease(param_3);
          _swift_bridgeObjectRelease(_Var3.unknown);
          param_3 = puVar5;
          goto LAB_10054aed0;
        }
        bVar8 = Swift::_stringCompareWithSmolCheck
                          (_Var7,_Var3,(_StringComparisonResult)(__int8)puVar1);
        _swift_bridgeObjectRelease(_Var3.unknown);
        _swift_bridgeObjectRelease(puVar5);
        if (bVar8) goto LAB_10054aed0;
        lVar11 = lVar11 + 1;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
LAB_10054aef0:
      _swift_bridgeObjectRelease(param_3);
    }
    uVar9 = 1;
  }
  return uVar9;
}

