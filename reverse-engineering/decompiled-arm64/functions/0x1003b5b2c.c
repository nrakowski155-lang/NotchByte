// rea decompile_all
// name: FUN_1003b5b2c
// address: 0x1003b5b2c
// body: available
// range: 0x1003b5b2c-0x1003b5c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003b5b2c(undefined8 *param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined *puVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_e0 = 0;
  uStack_d8 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x58,param_2);
  local_40 = local_e0;
  uStack_38 = uStack_d8;
  SVar5.bridgeObject = (void *)0x80000001005bfe90;
  SVar5.str = (char *)0xd000000000000046;
  SVar6.bridgeObject = param_4;
  SVar6.str = param_3;
  Swift::String::append(SVar5,SVar6);
  uStack_78 = param_1[0xd];
  local_80 = param_1[0xc];
  uStack_68 = param_1[0xf];
  uStack_70 = param_1[0xe];
  uStack_58 = param_1[0x11];
  local_60 = param_1[0x10];
  uStack_48 = param_1[0x13];
  uStack_50 = param_1[0x12];
  uStack_b8 = param_1[5];
  local_c0 = param_1[4];
  uStack_a8 = param_1[7];
  uStack_b0 = param_1[6];
  uStack_98 = param_1[9];
  local_a0 = param_1[8];
  uStack_88 = param_1[0xb];
  uStack_90 = param_1[10];
  uStack_d8 = param_1[1];
  local_e0 = *param_1;
  uStack_c8 = param_1[3];
  uStack_d0 = param_1[2];
  pcVar2 = "";
  puVar3 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
  Swift::__print_unlocked
            (&local_e0,&local_40,&DAT_100734140,
             PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
             PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
            );
  SVar4.bridgeObject = (void *)0xee00203a7365736e;
  SVar4.str = (char *)0x6f70736572202d20;
  SVar7.bridgeObject = puVar3;
  SVar7.str = pcVar2;
  Swift::String::append(SVar4,SVar7);
  SVar5 = Swift::Array<undefined>::get_description
                    (*(undefined8 *)(param_2.unknown + 0x88),&DAT_100735320);
  SVar8.bridgeObject = puVar3;
  SVar8.str = pcVar2;
  Swift::String::append(SVar5,SVar8);
  _swift_bridgeObjectRelease(SVar5.bridgeObject);
  SVar9.bridgeObject = puVar3;
  SVar9.str = pcVar2;
  Swift::String::append((String)(ZEXT816(0xe000000000000000) << 0x40),SVar9);
  auVar1._8_8_ = uStack_38;
  auVar1._0_8_ = local_40;
  return auVar1;
}

