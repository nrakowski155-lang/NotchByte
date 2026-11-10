// rea decompile_all
// name: FUN_1003e2998
// address: 0x1003e2998
// body: available
// range: 0x1003e2998-0x1003e2aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003e2998(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  void *pvVar3;
  char *pcVar4;
  undefined *puVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  undefined8 local_80;
  undefined *puStack_78;
  char *local_70;
  void *pvStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  local_80 = 0;
  puStack_78 = (undefined *)0xe000000000000000;
  pcVar4 = param_3;
  pvVar3 = param_4;
  Swift::_StringGuts::grow(0x41,param_2);
  local_60 = local_80;
  uStack_58 = puStack_78;
  SVar6.bridgeObject = (void *)0x80000001005c07e0;
  SVar6.str = (char *)0xd000000000000019;
  SVar10.bridgeObject = pvVar3;
  SVar10.str = pcVar4;
  Swift::String::append(SVar6,SVar10);
  pcVar4 = "";
  puVar5 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
  local_80 = param_1;
  puStack_78 = param_2.unknown;
  local_70 = param_3;
  pvStack_68 = param_4;
  Swift::__print_unlocked
            (&local_80,&local_60,&DAT_10073a008,
             PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
             PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
            );
  pvVar3 = (void *)0x80000001005c0780;
  pcVar2 = (char *)0xd000000000000010;
  SVar7.bridgeObject = (void *)0x80000001005c0780;
  SVar7.str = (char *)0xd000000000000010;
  SVar11.bridgeObject = puVar5;
  SVar11.str = pcVar4;
  Swift::String::append(SVar7,SVar11);
  FUN_10039cfac();
  SVar8.bridgeObject = pvVar3;
  SVar8.str = pcVar2;
  SVar12.bridgeObject = puVar5;
  SVar12.str = pcVar4;
  Swift::String::append(SVar8,SVar12);
  _swift_bridgeObjectRelease(pvVar3);
  SVar9.bridgeObject = (void *)0x80000001005c07a0;
  SVar9.str = (char *)0xd000000000000014;
  SVar13.bridgeObject = puVar5;
  SVar13.str = pcVar4;
  Swift::String::append(SVar9,SVar13);
  auVar1._8_8_ = uStack_58;
  auVar1._0_8_ = local_60;
  return auVar1;
}

