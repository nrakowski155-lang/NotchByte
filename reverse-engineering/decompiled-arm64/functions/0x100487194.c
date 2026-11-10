// rea decompile_all
// name: FUN_100487194
// address: 0x100487194
// body: available
// range: 0x100487194-0x1004871fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100487194(void)

{
  undefined8 *puVar1;
  long unaff_x22;
  
  *(undefined8 *)(unaff_x22 + 0x48) = 0;
  *(undefined8 *)(unaff_x22 + 0x40) = 0;
  puVar1 = (undefined8 *)(unaff_x22 + 0x30);
  *(undefined8 *)(unaff_x22 + 0x38) = 0;
  *puVar1 = 0;
  FUN_10048acb0(*(undefined8 *)(unaff_x22 + 0x58),*(byte *)(unaff_x22 + 0x68) & 1,2,puVar1);
  FUN_10024dacc(puVar1,&DAT_100777c00);
                    /* WARNING: Could not recover jumptable at 0x0001004871f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

