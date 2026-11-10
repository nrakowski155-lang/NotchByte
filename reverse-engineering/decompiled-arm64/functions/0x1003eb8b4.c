// rea decompile_all
// name: FUN_1003eb8b4
// address: 0x1003eb8b4
// body: available
// range: 0x1003eb8b4-0x1003eb983 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003eb8b4(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,char *param_4,
                  void *param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  String SVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_50 = *param_2;
  uStack_48 = param_2[1];
  uVar2 = param_2[2];
  local_40 = 0x28;
  uStack_38 = 0xe100000000000000;
  _swift_bridgeObjectRetain(uStack_48);
  SVar3 = Swift::String::_init(&local_50,PTR___type_metadata_for_Swift_String_100701480);
  SVar5.bridgeObject = param_5;
  SVar5.str = param_4;
  Swift::String::append(SVar3,SVar5);
  _swift_bridgeObjectRelease(SVar3.bridgeObject);
  SVar3.bridgeObject = (void *)0xe200000000000000;
  SVar3.str = (char *)0x203a;
  SVar6.bridgeObject = param_5;
  SVar6.str = param_4;
  Swift::String::append(SVar3,SVar6);
  local_50 = uVar2;
  _swift_errorRetain(uVar2);
  puVar1 = &DAT_100774520;
  FUN_1001be828(&DAT_100774520);
  SVar3 = Swift::String::_init(&local_50,puVar1);
  SVar7.bridgeObject = param_5;
  SVar7.str = param_4;
  Swift::String::append(SVar3,SVar7);
  _swift_bridgeObjectRelease(SVar3.bridgeObject);
  SVar4.bridgeObject = (void *)0xe100000000000000;
  SVar4.str = (char *)0x29;
  SVar8.bridgeObject = param_5;
  SVar8.str = param_4;
  Swift::String::append(SVar4,SVar8);
  *param_1 = local_40;
  param_1[1] = uStack_38;
  return;
}

