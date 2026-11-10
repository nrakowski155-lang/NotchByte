// rea decompile_all
// name: FUN_1001b27dc
// address: 0x1001b27dc
// body: available
// range: 0x1001b27dc-0x1001b28ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b27dc(void)

{
  char *pcVar1;
  undefined *puVar2;
  _StringGuts _Var3;
  char *pcVar4;
  void *in_x3;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long unaff_x22;
  String SVar9;
  String SVar10;
  String SVar11;
  String separator;
  
  uVar7 = *(undefined8 *)(unaff_x22 + 0x90);
  pcVar1 = &DAT_10075ea10;
  FUN_1000025c4();
  _Var3.unknown = (undefined *)0x40;
  pcVar4 = (char *)0x7;
  _swift_allocObject();
  pcVar1[0x18] = '\x02';
  pcVar1[0x19] = '\0';
  pcVar1[0x1a] = '\0';
  pcVar1[0x1b] = '\0';
  pcVar1[0x1c] = '\0';
  pcVar1[0x1d] = '\0';
  pcVar1[0x1e] = '\0';
  pcVar1[0x1f] = '\0';
  pcVar1[0x10] = '\x01';
  pcVar1[0x11] = '\0';
  pcVar1[0x12] = '\0';
  pcVar1[0x13] = '\0';
  pcVar1[0x14] = '\0';
  pcVar1[0x15] = '\0';
  pcVar1[0x16] = '\0';
  pcVar1[0x17] = '\0';
  Swift::_StringGuts::grow(0x1a,_Var3);
  puVar8 = (undefined8 *)(unaff_x22 + 0x10);
  *puVar8 = 0;
  *(undefined8 *)(unaff_x22 + 0x18) = 0xe000000000000000;
  SVar9.bridgeObject = (void *)0x80000001005a9060;
  SVar9.str = (char *)0xd000000000000018;
  SVar11.bridgeObject = in_x3;
  SVar11.str = pcVar4;
  Swift::String::append(SVar9,SVar11);
  *(undefined8 *)(unaff_x22 + 0x20) = uVar7;
  puVar2 = &DAT_10075ee38;
  FUN_1000025c4(&DAT_10075ee38);
  Swift::__print_unlocked
            ((undefined8 *)(unaff_x22 + 0x20),puVar8,puVar2,
             PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
             PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
            );
  uVar5 = *puVar8;
  uVar6 = *(undefined8 *)(unaff_x22 + 0x18);
  *(undefined **)(pcVar1 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
  *(undefined8 *)(pcVar1 + 0x20) = uVar5;
  *(undefined8 *)(pcVar1 + 0x28) = uVar6;
  SVar10.bridgeObject = (void *)0x20;
  SVar10.str = pcVar1;
  separator.bridgeObject = (void *)0xa;
  separator.str = (char *)0xe100000000000000;
  Swift::_print(SVar10,separator);
  _swift_bridgeObjectRelease(pcVar1);
  _swift_errorRelease(uVar7);
                    /* WARNING: Could not recover jumptable at 0x0001001b28fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(PTR___swiftEmptyArrayStorage_1007028e8);
  return;
}

