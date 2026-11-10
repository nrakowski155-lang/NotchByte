// rea decompile_all
// name: FUN_1003b4e98
// address: 0x1003b4e98
// body: available
// range: 0x1003b4e98-0x1003b4f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003b4e98(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined *puVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_30 = 0;
  uStack_28 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x1e,param_2);
  SVar4.bridgeObject = (void *)0x80000001005bfee0;
  SVar4.str = (char *)0xd00000000000001c;
  SVar5.bridgeObject = param_4;
  SVar5.str = param_3;
  Swift::String::append(SVar4,SVar5);
  pcVar2 = &DAT_100774520;
  local_38 = param_1;
  FUN_1001be828();
  puVar3 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
  Swift::__print_unlocked
            (&local_38,&local_30,pcVar2,
             PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
             PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
            );
  SVar6.bridgeObject = puVar3;
  SVar6.str = pcVar2;
  Swift::String::append((String)(ZEXT816(0xe000000000000000) << 0x40),SVar6);
  auVar1._8_8_ = uStack_28;
  auVar1._0_8_ = local_30;
  return auVar1;
}

