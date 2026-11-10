// rea decompile_all
// name: FUN_10009d244
// address: 0x10009d244
// body: available
// range: 0x10009d244-0x10009d4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009d244(undefined8 param_1,undefined8 param_2,undefined8 param_3,void *param_4)

{
  URL UVar1;
  undefined *puVar2;
  char *pcVar3;
  _StringGuts _Var4;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String separator;
  String SVar12;
  String separator_00;
  char local_80 [24];
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  
  UVar1 = Foundation::URL::typeMetadataAccessor();
  lVar8 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  pcVar7 = local_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100763370;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  pcVar6 = pcVar7 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_100009848(param_1,pcVar6,&DAT_100763370);
  pcVar3 = pcVar6;
  _swift_getEnumCaseMultiPayload(pcVar6,puVar2);
  if ((int)pcVar3 == 1) {
    uVar5 = *(undefined8 *)pcVar6;
    pcVar3 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var4.unknown = (undefined *)0x40;
    _swift_allocObject();
    pcVar3[0x18] = '\x02';
    pcVar3[0x19] = '\0';
    pcVar3[0x1a] = '\0';
    pcVar3[0x1b] = '\0';
    pcVar3[0x1c] = '\0';
    pcVar3[0x1d] = '\0';
    pcVar3[0x1e] = '\0';
    pcVar3[0x1f] = '\0';
    pcVar3[0x10] = '\x01';
    pcVar3[0x11] = '\0';
    pcVar3[0x12] = '\0';
    pcVar3[0x13] = '\0';
    pcVar3[0x14] = '\0';
    pcVar3[0x15] = '\0';
    pcVar3[0x16] = '\0';
    pcVar3[0x17] = '\0';
    local_60 = 0;
    local_58 = 0xe000000000000000;
    Swift::_StringGuts::grow(0x19,_Var4);
    _swift_bridgeObjectRelease(local_58);
    local_60 = 0xd000000000000017;
    local_58 = 0x80000001005a4d50;
    pcVar6 = local_80;
    _swift_getErrorValue(uVar5,auStack_68);
    SVar9 = (extension_Foundation)::Swift::Error::get_localizedDescription();
    SVar11.bridgeObject = param_4;
    SVar11.str = pcVar6;
    Swift::String::append(SVar9,SVar11);
    _swift_bridgeObjectRelease(SVar9.bridgeObject);
    *(undefined **)(pcVar3 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    *(undefined8 *)(pcVar3 + 0x20) = local_60;
    *(undefined8 *)(pcVar3 + 0x28) = local_58;
    SVar10.bridgeObject = (void *)0x20;
    SVar10.str = pcVar3;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar10,separator);
    _swift_bridgeObjectRelease(pcVar3);
    _swift_errorRelease(uVar5);
  }
  else {
    (**(code **)(lVar8 + 0x20))(pcVar7,pcVar6,UVar1.unknown);
    pcVar3 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var4.unknown = (undefined *)0x40;
    _swift_allocObject();
    pcVar3[0x18] = '\x02';
    pcVar3[0x19] = '\0';
    pcVar3[0x1a] = '\0';
    pcVar3[0x1b] = '\0';
    pcVar3[0x1c] = '\0';
    pcVar3[0x1d] = '\0';
    pcVar3[0x1e] = '\0';
    pcVar3[0x1f] = '\0';
    pcVar3[0x10] = '\x01';
    pcVar3[0x11] = '\0';
    pcVar3[0x12] = '\0';
    pcVar3[0x13] = '\0';
    pcVar3[0x14] = '\0';
    pcVar3[0x15] = '\0';
    pcVar3[0x16] = '\0';
    pcVar3[0x17] = '\0';
    local_60 = 0;
    local_58 = 0xe000000000000000;
    Swift::_StringGuts::grow(0x20,_Var4);
    _swift_bridgeObjectRelease(local_58);
    local_60 = 0xd00000000000001e;
    local_58 = 0x80000001005a4d70;
    pcVar6 = PTR_Foundation__Foundation__URL_>Swift__CustomStringConvertible_1006fd660;
    FUN_100002a04(&DAT_100763378,PTR_typeMetadataAccessor_1006fd630);
    SVar9 = Swift::CustomStringConvertible::get_description();
    SVar12.bridgeObject = param_4;
    SVar12.str = pcVar6;
    Swift::String::append(SVar9,SVar12);
    _swift_bridgeObjectRelease(SVar9.bridgeObject);
    *(undefined **)(pcVar3 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    *(undefined8 *)(pcVar3 + 0x20) = local_60;
    *(undefined8 *)(pcVar3 + 0x28) = local_58;
    SVar9.bridgeObject = (void *)0x20;
    SVar9.str = pcVar3;
    separator_00.bridgeObject = (void *)0xa;
    separator_00.str = (char *)0xe100000000000000;
    Swift::_print(SVar9,separator_00);
    _swift_bridgeObjectRelease(pcVar3);
    (**(code **)(lVar8 + 8))(pcVar7,UVar1.unknown);
  }
  return;
}

