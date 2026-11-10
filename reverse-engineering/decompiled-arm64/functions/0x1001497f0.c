// rea decompile_all
// name: FUN_1001497f0
// address: 0x1001497f0
// body: available
// range: 0x1001497f0-0x10014996b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001497f0(void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined *puVar5;
  _StringGuts _Var6;
  char *pcVar7;
  void *in_x3;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long unaff_x22;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String separator;
  
  _swift_release(*(undefined8 *)(unaff_x22 + 0x98));
  uVar10 = *(undefined8 *)(unaff_x22 + 0x120);
  bVar1 = *(byte *)(unaff_x22 + 0x131);
  pcVar4 = &DAT_10075ea10;
  FUN_1000025c4();
  _Var6.unknown = (undefined *)0x40;
  pcVar7 = (char *)0x7;
  _swift_allocObject();
  pcVar4[0x18] = '\x02';
  pcVar4[0x19] = '\0';
  pcVar4[0x1a] = '\0';
  pcVar4[0x1b] = '\0';
  pcVar4[0x1c] = '\0';
  pcVar4[0x1d] = '\0';
  pcVar4[0x1e] = '\0';
  pcVar4[0x1f] = '\0';
  pcVar4[0x10] = '\x01';
  pcVar4[0x11] = '\0';
  pcVar4[0x12] = '\0';
  pcVar4[0x13] = '\0';
  pcVar4[0x14] = '\0';
  pcVar4[0x15] = '\0';
  pcVar4[0x16] = '\0';
  pcVar4[0x17] = '\0';
  Swift::_StringGuts::grow(0x1c,_Var6);
  puVar11 = (undefined8 *)(unaff_x22 + 0x70);
  *puVar11 = 0;
  *(undefined8 *)(unaff_x22 + 0x78) = 0xe000000000000000;
  SVar12.bridgeObject = (void *)0xef20676e696c646e;
  SVar12.str = (char *)0x616820726f727245;
  SVar15.bridgeObject = in_x3;
  SVar15.str = pcVar7;
  Swift::String::append(SVar12,SVar15);
  *(byte *)(unaff_x22 + 0x130) = bVar1 & 1;
  puVar3 = 
  PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
  ;
  puVar2 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
  pcVar7 = "\x01\x02";
  puVar5 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
  Swift::__print_unlocked
            (unaff_x22 + 0x130,puVar11,&DAT_1007087b0,
             PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
             PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
            );
  SVar13.bridgeObject = (void *)0xe900000000000020;
  SVar13.str = (char *)0x3a65676e61686320;
  SVar16.bridgeObject = puVar5;
  SVar16.str = pcVar7;
  Swift::String::append(SVar13,SVar16);
  *(undefined8 *)(unaff_x22 + 0x80) = uVar10;
  puVar5 = &DAT_10075ee38;
  FUN_1000025c4(&DAT_10075ee38);
  Swift::__print_unlocked((undefined8 *)(unaff_x22 + 0x80),puVar11,puVar5,puVar2,puVar3);
  uVar8 = *puVar11;
  uVar9 = *(undefined8 *)(unaff_x22 + 0x78);
  *(undefined **)(pcVar4 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
  *(undefined8 *)(pcVar4 + 0x20) = uVar8;
  *(undefined8 *)(pcVar4 + 0x28) = uVar9;
  SVar14.bridgeObject = (void *)0x20;
  SVar14.str = pcVar4;
  separator.bridgeObject = (void *)0xa;
  separator.str = (char *)0xe100000000000000;
  Swift::_print(SVar14,separator);
  _swift_bridgeObjectRelease(pcVar4);
  _swift_errorRelease(uVar10);
                    /* WARNING: Could not recover jumptable at 0x000100149968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

