// rea decompile_all
// name: FUN_1003d0efc
// address: 0x1003d0efc
// body: available
// range: 0x1003d0efc-0x1003d116f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d0efc(undefined8 param_1,_StringGuts param_2,_StringGuts param_3,undefined8 *param_4)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  _StringGuts _Var5;
  long extraout_x8;
  long unaff_x21;
  void *pvVar6;
  char *pcVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  undefined8 local_c0;
  undefined8 *puStack_b8;
  undefined1 auStack_b0 [96];
  
  pvVar6 = (void *)0xeb00000000455441;
  pcVar7 = (char *)0x4349464954524543;
  lVar2 = 0;
  FUN_100344010();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar2 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (((param_2.unknown == (undefined *)0x4349464954524543) &&
      (param_3.unknown == (undefined *)0xeb00000000455441)) ||
     (_Var5.unknown = param_3.unknown,
     bVar1 = Swift::_stringCompareWithSmolCheck(param_2,param_3,(_StringComparisonResult)0x43),
     bVar1)) {
    _swift_bridgeObjectRetain(param_4);
    FUN_100265dec(auStack_b0);
    if (unaff_x21 == 0) {
      puVar4 = param_4;
      _swift_bridgeObjectRelease();
      FUN_10043af40();
      FUN_100343048(lVar2,auStack_b0,*puVar4,*(undefined1 *)(puVar4 + 1));
      FUN_100014e4c(lVar2,param_1,FUN_100344010);
      _swift_bridgeObjectRelease(param_4);
      _swift_bridgeObjectRelease(param_3.unknown);
    }
    else {
      _swift_bridgeObjectRelease(param_3.unknown);
      _swift_bridgeObjectRelease_n(param_4,2);
    }
  }
  else {
    local_c0 = 0;
    puStack_b8 = (undefined8 *)0xe000000000000000;
    Swift::_StringGuts::grow(0x3f,_Var5);
    SVar8.bridgeObject = (void *)0x80000001005a9dc0;
    SVar8.str = (char *)0xd000000000000028;
    SVar13.bridgeObject = pvVar6;
    SVar13.str = pcVar7;
    Swift::String::append(SVar8,SVar13);
    _swift_bridgeObjectRetain(param_3.unknown);
    SVar9.bridgeObject = param_3.unknown;
    SVar9.str = param_2.unknown;
    SVar14.bridgeObject = pvVar6;
    SVar14.str = pcVar7;
    Swift::String::append(SVar9,SVar14);
    _swift_bridgeObjectRelease(param_4);
    _swift_bridgeObjectRelease_n(param_3.unknown,2);
    SVar10.bridgeObject = (void *)0xeb00000000206465;
    SVar10.str = (char *)0x746365707845202e;
    SVar15.bridgeObject = pvVar6;
    SVar15.str = pcVar7;
    Swift::String::append(SVar10,SVar15);
    SVar11.bridgeObject = (void *)0xeb00000000455441;
    SVar11.str = (char *)0x4349464954524543;
    SVar16.bridgeObject = pvVar6;
    SVar16.str = pcVar7;
    Swift::String::append(SVar11,SVar16);
    SVar12.bridgeObject = (void *)0xe800000000000000;
    SVar12.str = (char *)0x64616574736e6920;
    SVar17.bridgeObject = pvVar6;
    SVar17.str = pcVar7;
    Swift::String::append(SVar12,SVar17);
    puVar4 = puStack_b8;
    uVar3 = local_c0;
    FUN_100457d3c(local_c0,puStack_b8,0xd00000000000001b,0x80000001005a9df0,0x58);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
    *puVar4 = uVar3;
    _swift_willThrow();
  }
  return;
}

