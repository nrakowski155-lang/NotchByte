// rea decompile_all
// name: FUN_1003b7928
// address: 0x1003b7928
// body: available
// range: 0x1003b7928-0x1003b7a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_1003b7928(double param_1,long param_2,_StringGuts param_3,char *param_4,void *param_5)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  char *pcVar3;
  undefined *puVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_b0 = 0;
  uStack_a8 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x5e,param_3);
  local_50 = local_b0;
  uStack_48 = uStack_a8;
  SVar5.bridgeObject = (void *)0x80000001005bfcc0;
  SVar5.str = (char *)0xd00000000000001c;
  SVar8.bridgeObject = param_5;
  SVar8.str = param_4;
  Swift::String::append(SVar5,SVar8);
  pcVar3 = 
  PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
  ;
  uStack_88 = *(undefined8 *)(param_2 + 0x130);
  local_90 = *(undefined8 *)(param_2 + 0x128);
  uStack_78 = *(undefined8 *)(param_2 + 0x140);
  uStack_80 = *(undefined8 *)(param_2 + 0x138);
  uStack_68 = *(undefined8 *)(param_2 + 0x150);
  local_70 = *(undefined8 *)(param_2 + 0x148);
  local_60 = *(undefined8 *)(param_2 + 0x158);
  uStack_a8 = *(undefined8 *)(param_2 + 0x110);
  local_b0 = *(undefined8 *)(param_2 + 0x108);
  uStack_98 = *(undefined8 *)(param_2 + 0x120);
  uStack_a0 = *(undefined8 *)(param_2 + 0x118);
  pcVar2 = "";
  puVar4 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
  Swift::__print_unlocked
            (&local_b0,&local_50,&DAT_10073aa00,
             PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
             PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
            );
  SVar6.bridgeObject = (void *)0x80000001005bfce0;
  SVar6.str = (char *)0xd000000000000014;
  SVar9.bridgeObject = puVar4;
  SVar9.str = pcVar2;
  Swift::String::append(SVar6,SVar9);
  double::_write((undefined *)&local_50,param_1);
  SVar7.bridgeObject = (void *)0x80000001005bfd00;
  SVar7.str = (char *)0xd00000000000002a;
  SVar10.bridgeObject = puVar4;
  SVar10.str = pcVar3;
  Swift::String::append(SVar7,SVar10);
  auVar1._8_8_ = uStack_48;
  auVar1._0_8_ = local_50;
  return auVar1;
}

