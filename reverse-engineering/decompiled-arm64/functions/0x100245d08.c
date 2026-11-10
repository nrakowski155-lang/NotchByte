// rea decompile_all
// name: FUN_100245d08
// address: 0x100245d08
// body: available
// range: 0x100245d08-0x100245eef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100245d08(byte param_1,byte param_2)

{
  bool bVar1;
  undefined *puVar2;
  _StringGuts _Var3;
  _StringGuts _Var4;
  undefined *puVar5;
  
  puVar2 = (undefined *)0x79746b;
  if (param_1 < 4) {
    _Var3.unknown = (undefined *)0x64696b;
    if (param_1 != 2) {
      _Var3.unknown = (undefined *)0x6e;
    }
    _Var4.unknown = (undefined *)0xe300000000000000;
    if (param_1 != 2) {
      _Var4.unknown = (undefined *)0xe100000000000000;
    }
    puVar5 = puVar2;
    if (param_1 != 0) {
      puVar5 = (undefined *)0x676c61;
    }
    if (param_1 < 2) {
      _Var4.unknown = (undefined *)0xe300000000000000;
      _Var3.unknown = puVar5;
    }
  }
  else {
    puVar5 = (undefined *)0x78;
    if (param_1 != 7) {
      puVar5 = (undefined *)0x79;
    }
    _Var3.unknown = (undefined *)0x767263;
    if (param_1 != 6) {
      _Var3.unknown = puVar5;
    }
    _Var4.unknown = (undefined *)0xe300000000000000;
    if (param_1 != 6) {
      _Var4.unknown = (undefined *)0xe100000000000000;
    }
    puVar5 = (undefined *)0x65;
    if (param_1 != 4) {
      puVar5 = (undefined *)0x64;
    }
    if (param_1 < 6) {
      _Var4.unknown = (undefined *)0xe100000000000000;
      _Var3.unknown = puVar5;
    }
  }
  if (param_2 < 4) {
    if (param_2 < 2) {
      puVar5 = (undefined *)0xe300000000000000;
      if (param_2 == 0) {
LAB_100245e94:
        if (_Var3.unknown == puVar2) goto LAB_100245e9c;
      }
      else {
        puVar2 = (undefined *)0x676c61;
        if (_Var3.unknown == (undefined *)0x676c61) goto LAB_100245e9c;
      }
    }
    else if (param_2 == 2) {
      puVar5 = (undefined *)0xe300000000000000;
      puVar2 = (undefined *)0x64696b;
      if (_Var3.unknown == (undefined *)0x64696b) goto LAB_100245e9c;
    }
    else {
      puVar5 = (undefined *)0xe100000000000000;
      puVar2 = (undefined *)0x6e;
      if (_Var3.unknown == (undefined *)0x6e) goto LAB_100245e9c;
    }
  }
  else if (param_2 < 6) {
    puVar5 = (undefined *)0xe100000000000000;
    if (param_2 == 4) {
      puVar2 = (undefined *)0x65;
      if (_Var3.unknown == (undefined *)0x65) {
LAB_100245e9c:
        if (_Var4.unknown == puVar5) {
          bVar1 = true;
          goto LAB_100245ecc;
        }
      }
    }
    else {
      puVar2 = (undefined *)0x64;
      if (_Var3.unknown == (undefined *)0x64) goto LAB_100245e9c;
    }
  }
  else if (param_2 == 6) {
    puVar5 = (undefined *)0xe300000000000000;
    puVar2 = (undefined *)0x767263;
    if (_Var3.unknown == (undefined *)0x767263) goto LAB_100245e9c;
  }
  else {
    puVar5 = (undefined *)0xe100000000000000;
    if (param_2 != 7) {
      puVar2 = (undefined *)0x79;
      goto LAB_100245e94;
    }
    puVar2 = (undefined *)0x78;
    if (_Var3.unknown == (undefined *)0x78) goto LAB_100245e9c;
  }
  bVar1 = Swift::_stringCompareWithSmolCheck(_Var3,_Var4,(_StringComparisonResult)(__int8)puVar2);
LAB_100245ecc:
  _swift_bridgeObjectRelease(_Var4.unknown);
  _swift_bridgeObjectRelease(puVar5);
  return bVar1;
}

