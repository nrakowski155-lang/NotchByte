// rea decompile_all
// name: FUN_1003d1348
// address: 0x1003d1348
// body: available
// range: 0x1003d1348-0x1003d15bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d1348(undefined8 *param_1,_StringGuts param_2,_StringGuts param_3,undefined8 *param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  _StringGuts _Var4;
  long unaff_x21;
  void *pvVar5;
  char *pcVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  undefined1 auStack_138 [96];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  pvVar5 = (void *)0xee0059454b204554;
  pcVar6 = (char *)0x4156495250204345;
  if ((param_2.unknown == (undefined *)0x4156495250204345 &&
       param_3.unknown == (undefined *)0xee0059454b204554) ||
     (_Var4.unknown = param_3.unknown,
     bVar1 = Swift::_stringCompareWithSmolCheck(param_2,param_3,(_StringComparisonResult)0x45),
     bVar1)) {
    _swift_bridgeObjectRetain(param_4);
    FUN_100265dec(auStack_138);
    if (unaff_x21 == 0) {
      puVar3 = param_4;
      _swift_bridgeObjectRelease();
      FUN_10043af40();
      FUN_1003d3c00(&local_d8,auStack_138,*puVar3,*(undefined1 *)(puVar3 + 1));
      _swift_bridgeObjectRelease(param_4);
      _swift_bridgeObjectRelease(param_3.unknown);
      param_1[0xd] = uStack_70;
      param_1[0xc] = local_78;
      param_1[0xf] = uStack_60;
      param_1[0xe] = local_68;
      param_1[0x10] = local_58;
      param_1[5] = uStack_b0;
      param_1[4] = local_b8;
      param_1[7] = uStack_a0;
      param_1[6] = local_a8;
      param_1[9] = uStack_90;
      param_1[8] = local_98;
      param_1[0xb] = uStack_80;
      param_1[10] = local_88;
      param_1[1] = uStack_d0;
      *param_1 = local_d8;
      param_1[3] = uStack_c0;
      param_1[2] = local_c8;
    }
    else {
      _swift_bridgeObjectRelease(param_3.unknown);
      _swift_bridgeObjectRelease_n(param_4,2);
    }
  }
  else {
    Swift::_StringGuts::grow(0x3f,_Var4);
    SVar7.bridgeObject = (void *)0x80000001005a9dc0;
    SVar7.str = (char *)0xd000000000000028;
    SVar12.bridgeObject = pvVar5;
    SVar12.str = pcVar6;
    Swift::String::append(SVar7,SVar12);
    _swift_bridgeObjectRetain(param_3.unknown);
    SVar8.bridgeObject = param_3.unknown;
    SVar8.str = param_2.unknown;
    SVar13.bridgeObject = pvVar5;
    SVar13.str = pcVar6;
    Swift::String::append(SVar8,SVar13);
    _swift_bridgeObjectRelease(param_4);
    _swift_bridgeObjectRelease_n(param_3.unknown,2);
    SVar9.bridgeObject = (void *)0xeb00000000206465;
    SVar9.str = (char *)0x746365707845202e;
    SVar14.bridgeObject = pvVar5;
    SVar14.str = pcVar6;
    Swift::String::append(SVar9,SVar14);
    SVar10.bridgeObject = (void *)0xee0059454b204554;
    SVar10.str = (char *)0x4156495250204345;
    SVar15.bridgeObject = pvVar5;
    SVar15.str = pcVar6;
    Swift::String::append(SVar10,SVar15);
    SVar11.bridgeObject = (void *)0xe800000000000000;
    SVar11.str = (char *)0x64616574736e6920;
    SVar16.bridgeObject = pvVar5;
    SVar16.str = pcVar6;
    Swift::String::append(SVar11,SVar16);
    uVar2 = 0;
    puVar3 = (undefined8 *)0xe000000000000000;
    FUN_100457d3c(0,0xe000000000000000,0xd00000000000001b,0x80000001005a9df0,0x58);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = uVar2;
    _swift_willThrow();
  }
  return;
}

