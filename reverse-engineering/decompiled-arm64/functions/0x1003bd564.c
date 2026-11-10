// rea decompile_all
// name: FUN_1003bd564
// address: 0x1003bd564
// body: available
// range: 0x1003bd564-0x1003bd797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_1003bd564(char *param_1,undefined *param_2,char *param_3,void *param_4)

{
  char *pcVar1;
  char *pcVar2;
  undefined8 *puVar3;
  _StringGuts _Var4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  char *local_d8;
  byte local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  byte local_a0;
  long local_98;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  _Var4.unknown = param_2;
  FUN_10042f644(&local_d8);
  if (local_98 == 0) {
    Swift::_StringGuts::grow(0x33,_Var4);
    SVar5.bridgeObject = (void *)0x80000001005c00d0;
    SVar5.str = (char *)0xd00000000000001f;
    SVar9.bridgeObject = param_4;
    SVar9.str = param_3;
    Swift::String::append(SVar5,SVar9);
    SVar6.bridgeObject = (void *)0x80000001005c00f0;
    SVar6.str = (char *)0xd000000000000012;
    SVar10.bridgeObject = param_4;
    SVar10.str = param_3;
    Swift::String::append(SVar6,SVar10);
    SVar7.bridgeObject = (void *)0x80000001005c0110;
    SVar7.str = (char *)0xd000000000000010;
    SVar11.bridgeObject = param_4;
    SVar11.str = param_3;
    Swift::String::append(SVar7,SVar11);
    FUN_10043b280();
    SVar8.bridgeObject = param_2;
    SVar8.str = param_1;
    SVar12.bridgeObject = param_4;
    SVar12.str = param_3;
    Swift::String::append(SVar8,SVar12);
    _swift_bridgeObjectRelease(param_2);
    pcVar2 = (char *)0x0;
    puVar3 = (undefined8 *)0xe000000000000000;
    FUN_100457cbc(0,0xe000000000000000,0xd000000000000013,0x80000001005aa230,0x5f);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = pcVar2;
    _swift_willThrow();
  }
  else if (((local_d8 == param_1) && ((uint)local_d0 == ((uint)param_2 & 0xff))) &&
          ((local_a0 & 1) == 0)) {
    local_78 = local_c8;
    uStack_70 = uStack_c0;
    local_68 = local_b8;
    uStack_60 = uStack_b0;
    local_58 = local_a8;
    _swift_unknownObjectRetain(local_c8);
    pcVar2 = (char *)&local_78;
    FUN_1003bc944(pcVar2);
    _swift_unknownObjectRelease(local_c8,uStack_c0,local_b8,uStack_b0,local_a8,0);
    FUN_100266ef4(&local_d8);
  }
  else {
    pcVar2 = local_d8;
    thunk_FUN_100457fcc(local_d8,local_d0,0xd000000000000013,0x80000001005aa230,0x48);
    pcVar1 = pcVar2;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,pcVar1,0,0);
    *(char **)pcVar1 = pcVar2;
    _swift_willThrow();
    FUN_100266ef4(&local_d8);
  }
  return pcVar2;
}

