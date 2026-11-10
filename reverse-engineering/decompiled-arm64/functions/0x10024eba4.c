// rea decompile_all
// name: FUN_10024eba4
// address: 0x10024eba4
// body: available
// range: 0x10024eba4-0x10024ef8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10024eba4(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  String SVar1;
  String SVar2;
  String SVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  undefined1 auVar7 [16];
  long *plVar8;
  char *pcVar9;
  undefined *puVar10;
  _StringGuts _Var11;
  long lVar12;
  byte *unaff_x20;
  long lVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  long local_90;
  long local_88;
  long local_78;
  char *local_68;
  long *local_60;
  char *local_40;
  long *plStack_38;
  
  local_68 = (char *)0x0;
  local_60 = (long *)0xe000000000000000;
  Swift::_StringGuts::grow(0x19,param_2);
  _swift_bridgeObjectRelease(local_60);
  local_68 = (char *)0xd000000000000017;
  local_60 = (long *)0x80000001005a9e90;
  pcVar9 = (char *)(ulong)*unaff_x20;
  thunk_FUN_10024e0f4();
  SVar14.bridgeObject = param_2.unknown;
  SVar14.str = pcVar9;
  SVar16.bridgeObject = param_4;
  SVar16.str = param_3;
  Swift::String::append(SVar14,SVar16);
  _swift_bridgeObjectRelease(param_2.unknown);
  local_40 = local_68;
  plStack_38 = local_60;
  if (*(long *)(unaff_x20 + 0x10) != 0) {
    local_90 = *(long *)(unaff_x20 + 8);
    local_68 = (char *)0x203a656d616e202c;
    local_60 = (long *)0xe800000000000000;
    local_88 = *(long *)(unaff_x20 + 0x10);
    _swift_bridgeObjectRetain();
    SVar14 = Swift::String::_init(&local_90,PTR___type_metadata_for_Swift_String_100701480);
    SVar17.bridgeObject = param_4;
    SVar17.str = param_3;
    Swift::String::append(SVar14,SVar17);
    _swift_bridgeObjectRelease(SVar14.bridgeObject);
    plVar8 = local_60;
    SVar2.bridgeObject = local_60;
    SVar2.str = local_68;
    SVar18.bridgeObject = param_4;
    SVar18.str = param_3;
    Swift::String::append(SVar2,SVar18);
    _swift_bridgeObjectRelease(plVar8);
  }
  pcVar9 = &DAT_10076f8d0;
  _Var11.unknown = (undefined *)&local_90;
  FUN_10023643c(unaff_x20 + 0x50);
  if (local_78 == 0) {
    FUN_100235f74(&local_90);
    lVar12 = *(long *)(unaff_x20 + 0x20);
    lVar13 = local_88;
  }
  else {
    _Var11.unknown = (undefined *)&local_68;
    FUN_10009c110(&local_90);
    local_90 = 0;
    local_88 = -0x2000000000000000;
    Swift::_StringGuts::grow(0x11,_Var11);
    _swift_bridgeObjectRelease(local_88);
    FUN_10009c0cc(&local_68,&local_90);
    puVar10 = &DAT_100770990;
    FUN_1001be828(&DAT_100770990);
    SVar14 = Swift::String::_init(&local_90,puVar10);
    SVar19.bridgeObject = param_4;
    SVar19.str = pcVar9;
    Swift::String::append(SVar14,SVar19);
    _swift_bridgeObjectRelease(SVar14.bridgeObject);
    _Var11.unknown = (undefined *)0xef203a6d69616c43;
    SVar1.bridgeObject = (void *)0xef203a6d69616c43;
    SVar1.str = (char *)0x64656c696166202c;
    SVar20.bridgeObject = param_4;
    SVar20.str = pcVar9;
    Swift::String::append(SVar1,SVar20);
    _swift_bridgeObjectRelease(0xef203a6d69616c43);
    FUN_100009f08(&local_68);
    lVar12 = *(long *)(unaff_x20 + 0x20);
    lVar13 = local_88;
  }
  local_88 = lVar12;
  if (local_88 != 0) {
    local_90 = *(long *)(unaff_x20 + 0x18);
    local_68 = (char *)0x6e6f73616572202c;
    local_60 = (long *)0xea0000000000203a;
    _swift_bridgeObjectRetain();
    SVar14 = Swift::String::_init(&local_90,PTR___type_metadata_for_Swift_String_100701480);
    SVar21.bridgeObject = param_4;
    SVar21.str = pcVar9;
    Swift::String::append(SVar14,SVar21);
    _swift_bridgeObjectRelease(SVar14.bridgeObject);
    plVar8 = local_60;
    SVar3.bridgeObject = local_60;
    SVar3.str = local_68;
    SVar22.bridgeObject = param_4;
    SVar22.str = pcVar9;
    _Var11.unknown = (undefined *)local_60;
    Swift::String::append(SVar3,SVar22);
    _swift_bridgeObjectRelease(plVar8);
    lVar13 = local_88;
  }
  local_88 = lVar13;
  lVar13 = *(long *)(unaff_x20 + 0x28);
  if (lVar13 != 0) {
    local_68 = (char *)0x0;
    local_60 = (long *)0xe000000000000000;
    _swift_errorRetain(lVar13);
    Swift::_StringGuts::grow(0x10,_Var11);
    _swift_bridgeObjectRelease(local_60);
    local_68 = (char *)0x6c7265646e75202c;
    local_60 = (long *)0xee00203a676e6979;
    local_90 = lVar13;
    _swift_errorRetain(lVar13);
    puVar10 = &DAT_10076f9a8;
    FUN_1001be828(&DAT_10076f9a8);
    SVar14 = Swift::String::_init(&local_90,puVar10);
    SVar23.bridgeObject = param_4;
    SVar23.str = pcVar9;
    Swift::String::append(SVar14,SVar23);
    _swift_bridgeObjectRelease(SVar14.bridgeObject);
    plVar8 = local_60;
    SVar4.bridgeObject = local_60;
    SVar4.str = local_68;
    SVar24.bridgeObject = param_4;
    SVar24.str = pcVar9;
    _Var11.unknown = (undefined *)local_60;
    Swift::String::append(SVar4,SVar24);
    _swift_bridgeObjectRelease(plVar8);
    _swift_errorRelease(lVar13);
  }
  if (*(long *)(unaff_x20 + 0x38) != 0) {
    local_90 = *(long *)(unaff_x20 + 0x30);
    local_68 = (char *)0x203a64696b202c;
    local_60 = (long *)0xe700000000000000;
    local_88 = *(long *)(unaff_x20 + 0x38);
    _swift_bridgeObjectRetain();
    SVar14 = Swift::String::_init(&local_90,&DAT_10071dde8);
    SVar25.bridgeObject = param_4;
    SVar25.str = pcVar9;
    Swift::String::append(SVar14,SVar25);
    _swift_bridgeObjectRelease(SVar14.bridgeObject);
    plVar8 = local_60;
    SVar5.bridgeObject = local_60;
    SVar5.str = local_68;
    SVar26.bridgeObject = param_4;
    SVar26.str = pcVar9;
    _Var11.unknown = (undefined *)local_60;
    Swift::String::append(SVar5,SVar26);
    _swift_bridgeObjectRelease(plVar8);
  }
  lVar13 = *(long *)(unaff_x20 + 0x48);
  if (lVar13 != 0) {
    lVar12 = *(long *)(unaff_x20 + 0x40);
    local_68 = (char *)0x0;
    local_60 = (long *)0xe000000000000000;
    _swift_bridgeObjectRetain(lVar13);
    Swift::_StringGuts::grow(0x10,_Var11);
    _swift_bridgeObjectRelease(local_60);
    local_68 = (char *)0x69746e656469202c;
    local_60 = (long *)0xee00203a72656966;
    local_90 = lVar12;
    local_88 = lVar13;
    SVar14 = Swift::String::_init(&local_90,PTR___type_metadata_for_Swift_String_100701480);
    SVar27.bridgeObject = param_4;
    SVar27.str = pcVar9;
    Swift::String::append(SVar14,SVar27);
    _swift_bridgeObjectRelease(SVar14.bridgeObject);
    plVar8 = local_60;
    SVar6.bridgeObject = local_60;
    SVar6.str = local_68;
    SVar28.bridgeObject = param_4;
    SVar28.str = pcVar9;
    Swift::String::append(SVar6,SVar28);
    _swift_bridgeObjectRelease(plVar8);
  }
  SVar15.bridgeObject = (void *)0xe100000000000000;
  SVar15.str = (char *)0x29;
  SVar29.bridgeObject = param_4;
  SVar29.str = pcVar9;
  Swift::String::append(SVar15,SVar29);
  auVar7._8_8_ = plStack_38;
  auVar7._0_8_ = local_40;
  return auVar7;
}

