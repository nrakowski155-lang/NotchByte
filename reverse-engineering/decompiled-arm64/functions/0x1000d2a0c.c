// rea decompile_all
// name: FUN_1000d2a0c
// address: 0x1000d2a0c
// body: available
// range: 0x1000d2a0c-0x1000d2bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1000d2a0c(byte param_1,byte param_2)

{
  undefined *puVar1;
  undefined1 *puVar2;
  _StringGuts _Var3;
  _StringGuts _Var4;
  bool bVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  
  puVar6 = (undefined *)0x616964656d;
  puVar7 = (undefined *)0x746f6f7465756c62;
  puVar1 = (undefined *)0xef65636976654468;
  if (param_1 != 4) {
    puVar7 = (undefined *)0xd000000000000011;
    puVar1 = (undefined *)0x80000001005a1cd0;
  }
  _Var3.unknown = (undefined *)0xef656c62616c6961;
  _Var4.unknown = (undefined *)0x7641657461647075;
  if (param_1 != 3) {
    _Var3.unknown = puVar1;
    _Var4.unknown = puVar7;
  }
  puVar7 = (undefined *)0x79617274;
  if (param_1 != 1) {
    puVar7 = (undefined *)0x7261646e656c6163;
  }
  puVar8 = (undefined1 *)0xe400000000000000;
  if (param_1 != 1) {
    puVar8 = (undefined1 *)0xe800000000000000;
  }
  puVar1 = puVar6;
  if (param_1 != 0) {
    puVar1 = puVar7;
  }
  puVar2 = &DAT_e500000000000000;
  if (param_1 != 0) {
    puVar2 = puVar8;
  }
  if (param_1 < 3) {
    _Var3.unknown = puVar2;
    _Var4.unknown = puVar1;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
      puVar8 = &DAT_e500000000000000;
      if (_Var4.unknown == (undefined *)0x616964656d) goto LAB_1000d2bb4;
    }
    else if (param_2 == 1) {
      puVar8 = (undefined1 *)0xe400000000000000;
      puVar6 = (undefined *)0x79617274;
      if (_Var4.unknown == (undefined *)0x79617274) {
LAB_1000d2bb4:
        if (_Var3.unknown == puVar8) {
          bVar5 = true;
          goto LAB_1000d2bd8;
        }
      }
    }
    else {
      puVar8 = (undefined1 *)0xe800000000000000;
      puVar6 = (undefined *)0x7261646e656c6163;
      if (_Var4.unknown == (undefined *)0x7261646e656c6163) goto LAB_1000d2bb4;
    }
  }
  else {
    if (param_2 == 3) {
      puVar6 = (undefined *)0x7641657461647075;
      uVar9 = 0x6c62616c6961;
    }
    else {
      if (param_2 != 4) {
        puVar6 = (undefined *)0xd000000000000011;
        puVar8 = (undefined1 *)0x80000001005a1cd0;
        if (_Var4.unknown == (undefined *)0xd000000000000011) goto LAB_1000d2bb4;
        goto LAB_1000d2bc4;
      }
      puVar6 = (undefined *)0x746f6f7465756c62;
      uVar9 = 0x636976654468;
    }
    puVar8 = (undefined1 *)(uVar9 | 0xef65000000000000);
    if (_Var4.unknown == puVar6) goto LAB_1000d2bb4;
  }
LAB_1000d2bc4:
  bVar5 = Swift::_stringCompareWithSmolCheck(_Var4,_Var3,(_StringComparisonResult)(__int8)puVar6);
LAB_1000d2bd8:
  _swift_bridgeObjectRelease(_Var3.unknown);
  _swift_bridgeObjectRelease(puVar8);
  return bVar5;
}

