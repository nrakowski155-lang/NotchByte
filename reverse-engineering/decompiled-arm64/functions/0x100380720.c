// rea decompile_all
// name: FUN_100380720
// address: 0x100380720
// body: available
// range: 0x100380720-0x10038086f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100380720(uint param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  undefined *local_50;
  undefined1 local_48;
  undefined8 local_40;
  undefined8 *local_38;
  
  if ((((ulong)param_3 & 1) == 0) && ((param_1 & 1) == 0)) {
    local_40 = 0;
    local_38 = (undefined8 *)0xe000000000000000;
    Swift::_StringGuts::grow(0x3f,param_2);
    SVar7.bridgeObject = (void *)0x80000001005bf3b0;
    SVar7.str = (char *)0xd00000000000001d;
    SVar8.bridgeObject = param_4;
    SVar8.str = param_3;
    Swift::String::append(SVar7,SVar8);
    SVar5.bridgeObject = &DAT_e500000000000000;
    SVar5.str = (char *)0x65736c6166;
    SVar9.bridgeObject = param_4;
    SVar9.str = param_3;
    Swift::String::append(SVar5,SVar9);
    SVar6.bridgeObject = (void *)0x80000001005bf3d0;
    SVar6.str = (char *)0xd00000000000001e;
    SVar10.bridgeObject = param_4;
    SVar10.str = param_3;
    Swift::String::append(SVar6,SVar10);
    local_48 = 0;
    puVar2 = &DAT_100774b78;
    local_50 = param_2.unknown;
    FUN_1001be828(&DAT_100774b78);
    SVar7 = Swift::String::_init(&local_50,puVar2);
    SVar11.bridgeObject = param_4;
    SVar11.str = param_3;
    Swift::String::append(SVar7,SVar11);
    _swift_bridgeObjectRelease(SVar7.bridgeObject);
    puVar4 = local_38;
    uVar3 = local_40;
    FUN_100457cbc(local_40,local_38,0xd00000000000001b,0x80000001005bf3f0,0x78);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    uVar1 = 0;
    _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
    *puVar4 = uVar3;
    _swift_willThrow();
    return uVar1 & 1;
  }
  return param_1 & 1;
}

