// rea decompile_all
// name: FUN_10044b274
// address: 0x10044b274
// body: available
// range: 0x10044b274-0x10044b49b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044b274(undefined8 param_1,_StringGuts param_2,_StringGuts param_3,undefined8 param_4,
                  char *param_5,undefined *param_6)

{
  bool bVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  _StringGuts _Var6;
  undefined *puVar7;
  code *pcVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  
  pcVar8 = *(code **)(param_6 + 0x10);
  pcVar2 = param_5;
  puVar5 = param_6;
  (*pcVar8)();
  if (pcVar2 == param_2.unknown && puVar5 == param_3.unknown) {
    _swift_bridgeObjectRelease(puVar5);
  }
  else {
    _Var6.unknown = param_3.unknown;
    puVar7 = puVar5;
    bVar1 = Swift::_stringCompareWithSmolCheck
                      (param_2,param_3,(_StringComparisonResult)(__int8)pcVar2);
    _swift_bridgeObjectRelease(puVar5);
    if (!bVar1) {
      Swift::_StringGuts::grow(0x3f,_Var6);
      SVar9.bridgeObject = (void *)0x80000001005a9dc0;
      SVar9.str = (char *)0xd000000000000028;
      SVar14.bridgeObject = puVar7;
      SVar14.str = pcVar2;
      Swift::String::append(SVar9,SVar14);
      _swift_bridgeObjectRetain(param_3.unknown);
      SVar10.bridgeObject = param_3.unknown;
      SVar10.str = param_2.unknown;
      SVar15.bridgeObject = puVar7;
      SVar15.str = pcVar2;
      Swift::String::append(SVar10,SVar15);
      _swift_bridgeObjectRelease(param_4);
      _swift_bridgeObjectRelease_n(param_3.unknown,2);
      SVar11.bridgeObject = (void *)0xeb00000000206465;
      SVar11.str = (char *)0x746365707845202e;
      SVar16.bridgeObject = puVar7;
      SVar16.str = pcVar2;
      Swift::String::append(SVar11,SVar16);
      (*pcVar8)();
      SVar12.bridgeObject = param_6;
      SVar12.str = param_5;
      SVar17.bridgeObject = puVar7;
      SVar17.str = pcVar2;
      Swift::String::append(SVar12,SVar17);
      _swift_bridgeObjectRelease(param_6);
      SVar13.bridgeObject = (void *)0xe800000000000000;
      SVar13.str = (char *)0x64616574736e6920;
      SVar18.bridgeObject = puVar7;
      SVar18.str = pcVar2;
      Swift::String::append(SVar13,SVar18);
      uVar3 = 0;
      puVar4 = (undefined8 *)0xe000000000000000;
      FUN_100458054(0,0xe000000000000000,0xd00000000000001b,0x80000001005a9df0,0x58);
      _swift_bridgeObjectRelease();
      FUN_100431cf4();
      _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
      *puVar4 = uVar3;
      _swift_willThrow();
      return;
    }
  }
  _swift_bridgeObjectRetain(param_4);
  FUN_100452f08(param_1);
  _swift_bridgeObjectRelease(param_4);
  _swift_bridgeObjectRelease(param_3.unknown);
  return;
}

