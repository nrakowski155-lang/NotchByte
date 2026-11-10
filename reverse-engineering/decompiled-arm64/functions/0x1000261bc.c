// rea decompile_all
// name: FUN_1000261bc
// address: 0x1000261bc
// body: available
// range: 0x1000261bc-0x100026227 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000261bc(undefined8 param_1,undefined8 *param_2)

{
  code *pcVar1;
  long lVar2;
  long unaff_x20;
  undefined8 uVar3;
  
  pcVar1 = *(code **)(unaff_x20 + 0x20);
  uVar3 = *param_2;
  lVar2 = 0;
  _swift_getTupleTypeMetadata2
            (0,PTR___type_metadata_for_Swift_Int_100701880,*(undefined8 *)(unaff_x20 + 0x10),
             "offset element ",0);
  (*pcVar1)(param_1,uVar3,(long)param_2 + (long)*(int *)(lVar2 + 0x30));
  return;
}

