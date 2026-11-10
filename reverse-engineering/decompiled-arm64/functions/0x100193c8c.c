// rea decompile_all
// name: FUN_100193c8c
// address: 0x100193c8c
// body: available
// range: 0x100193c8c-0x100193d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100193c8c(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  long unaff_x22;
  String SVar3;
  String SVar4;
  
  uVar2 = *(undefined8 *)(unaff_x22 + 0x40);
  Swift::_StringGuts::grow(0x22,param_2);
  *(undefined8 *)(unaff_x22 + 0x10) = 0;
  *(undefined8 *)(unaff_x22 + 0x18) = 0xe000000000000000;
  SVar3.bridgeObject = (void *)0x80000001005a8c60;
  SVar3.str = (char *)0xd000000000000020;
  SVar4.bridgeObject = param_4;
  SVar4.str = param_3;
  Swift::String::append(SVar3,SVar4);
  *(undefined8 *)(unaff_x22 + 0x20) = uVar2;
  puVar1 = &DAT_10075ee38;
  FUN_1000025c4(&DAT_10075ee38);
  Swift::__print_unlocked
            ((undefined8 *)(unaff_x22 + 0x20),(undefined8 *)(unaff_x22 + 0x10),puVar1,
             PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
             PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
            );
  _swift_errorRelease(uVar2);
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x18));
                    /* WARNING: Could not recover jumptable at 0x000100193d40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

