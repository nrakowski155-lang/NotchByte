// rea decompile_all
// name: FUN_100179000
// address: 0x100179000
// body: available
// range: 0x100179000-0x100179223 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100179000(byte param_1,long param_2)

{
  undefined *puVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  byte bVar6;
  bool bVar7;
  uint uVar8;
  _StringGuts _Var9;
  undefined *puVar10;
  long lVar11;
  _StringGuts _Var12;
  long lVar13;
  undefined1 auVar14 [16];
  
  lVar13 = *(long *)(param_2 + 0x10);
  if (lVar13 == 0) {
    lVar11 = 0;
    uVar8 = 1;
  }
  else {
    lVar11 = 0;
    do {
      bVar6 = *(byte *)(param_2 + 0x20 + lVar11);
      if (bVar6 < 3) {
        puVar10 = (undefined *)0x79617274;
        if (bVar6 != 1) {
          puVar10 = (undefined *)0x7261646e656c6163;
        }
        puVar1 = (undefined *)0xe400000000000000;
        if (bVar6 != 1) {
          puVar1 = (undefined *)0xe800000000000000;
        }
        _Var9.unknown = (undefined *)0x616964656d;
        if (bVar6 != 0) {
          _Var9.unknown = puVar10;
        }
        _Var12.unknown = &DAT_e500000000000000;
        if (bVar6 != 0) {
          _Var12.unknown = puVar1;
        }
      }
      else if (bVar6 == 3) {
        _Var9.unknown = (undefined *)0x7641657461647075;
        _Var12.unknown = (undefined *)0xef656c62616c6961;
      }
      else {
        _Var9.unknown = (undefined *)0x746f6f7465756c62;
        if (bVar6 != 4) {
          _Var9.unknown = (undefined *)0xd000000000000011;
        }
        _Var12.unknown = (undefined *)0xef65636976654468;
        if (bVar6 != 4) {
          _Var12.unknown = (undefined1 *)0x80000001005a1cd0;
        }
      }
      puVar10 = (undefined *)0x746f6f7465756c62;
      if (param_1 != 4) {
        puVar10 = (undefined *)0xd000000000000011;
      }
      puVar2 = (undefined1 *)0xef65636976654468;
      if (param_1 != 4) {
        puVar2 = (undefined1 *)0x80000001005a1cd0;
      }
      puVar1 = (undefined *)0x7641657461647075;
      if (param_1 != 3) {
        puVar1 = puVar10;
      }
      puVar5 = (undefined1 *)0xef656c62616c6961;
      if (param_1 != 3) {
        puVar5 = puVar2;
      }
      puVar10 = (undefined *)0x79617274;
      if (param_1 != 1) {
        puVar10 = (undefined *)0x7261646e656c6163;
      }
      puVar2 = (undefined1 *)0xe400000000000000;
      if (param_1 != 1) {
        puVar2 = (undefined1 *)0xe800000000000000;
      }
      puVar3 = (undefined *)0x616964656d;
      if (param_1 != 0) {
        puVar3 = puVar10;
      }
      puVar4 = &DAT_e500000000000000;
      if (param_1 != 0) {
        puVar4 = puVar2;
      }
      if (param_1 < 3) {
        puVar5 = puVar4;
        puVar1 = puVar3;
      }
      if ((_Var9.unknown == puVar1) && (_Var12.unknown == puVar5)) {
        _swift_bridgeObjectRelease(_Var12.unknown);
        _swift_bridgeObjectRelease(puVar5);
        uVar8 = 0;
        goto LAB_100179200;
      }
      bVar7 = Swift::_stringCompareWithSmolCheck
                        (_Var9,_Var12,(_StringComparisonResult)(__int8)puVar1);
      _swift_bridgeObjectRelease(_Var12.unknown);
      _swift_bridgeObjectRelease(puVar5);
      if (bVar7 != 0) goto LAB_1001791d8;
      lVar11 = lVar11 + 1;
    } while (lVar13 != lVar11);
    lVar11 = 0;
LAB_1001791d8:
    uVar8 = bVar7 ^ 1;
  }
LAB_100179200:
  auVar14._8_4_ = uVar8;
  auVar14._0_8_ = lVar11;
  auVar14._12_4_ = 0;
  return auVar14;
}

