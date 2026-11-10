// rea decompile_all
// name: FUN_1002371ec
// address: 0x1002371ec
// body: available
// range: 0x1002371ec-0x10023731b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002371ec(char *param_1,undefined *param_2,_StringGuts param_3,_StringGuts param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined7 extraout_var;
  undefined1 *puVar4;
  String SVar5;
  String SVar6;
  undefined *local_80;
  undefined *puStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined *local_58;
  undefined *puStack_50;
  undefined *local_40;
  undefined8 local_38;
  
  if ((param_3.unknown != param_1) || (param_4.unknown != param_2)) {
    bVar3 = Swift::_stringCompareWithSmolCheck
                      (param_3,param_4,(_StringComparisonResult)(__int8)param_1);
    local_38 = CONCAT71(extraout_var,bVar3);
    if (!bVar3) {
      local_40 = &DAT_10071c078;
      FUN_10023731c();
      local_80 = param_3.unknown;
      puStack_78 = param_4.unknown;
      local_58 = param_3.unknown;
      puStack_50 = param_4.unknown;
      _swift_bridgeObjectRetain_n(param_4.unknown,2);
      puVar4 = (undefined1 *)0x61766e6920736920;
      SVar5.bridgeObject = (void *)0xeb0000000064696c;
      SVar5.str = (char *)0x61766e6920736920;
      SVar6.bridgeObject = param_2;
      SVar6.str = param_1;
      Swift::String::append(SVar5,SVar6);
      puVar2 = puStack_78;
      puVar1 = local_80;
      FUN_100235eec();
      _swift_allocError(&DAT_10071e1c0,puVar4,0,0);
      FUN_100236d30(&local_58,puVar4 + 0x50);
      local_60 = 0;
      puStack_78 = (undefined *)0x0;
      local_80 = (undefined *)0x0;
      uStack_68 = 0;
      uStack_70 = 0;
      *puVar4 = 0;
      *(undefined8 *)(puVar4 + 8) = 0;
      *(undefined8 *)(puVar4 + 0x10) = 0;
      *(undefined8 *)(puVar4 + 0x90) = 0;
      *(undefined8 *)(puVar4 + 0x88) = 0;
      *(undefined8 *)(puVar4 + 0x80) = 0;
      *(undefined8 *)(puVar4 + 0x78) = 0;
      *(undefined8 *)(puVar4 + 0x98) = 0;
      *(undefined **)(puVar4 + 0x18) = puVar1;
      *(undefined **)(puVar4 + 0x20) = puVar2;
      *(undefined8 *)(puVar4 + 0x30) = 0;
      *(undefined8 *)(puVar4 + 0x28) = 0;
      *(undefined8 *)(puVar4 + 0x40) = 0;
      *(undefined8 *)(puVar4 + 0x38) = 0;
      *(undefined8 *)(puVar4 + 0x48) = 0;
      FUN_100235f2c(&local_80);
      FUN_100235f74(&local_58);
      _swift_willThrow();
    }
  }
  return;
}

