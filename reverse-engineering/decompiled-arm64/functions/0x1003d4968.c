// rea decompile_all
// name: FUN_1003d4968
// address: 0x1003d4968
// body: available
// range: 0x1003d4968-0x1003d4a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d4968(Hasher param_1,Hasher param_2)

{
  Data DVar1;
  undefined8 uVar2;
  undefined8 *unaff_x20;
  
  DVar1.unknown = (undefined *)*unaff_x20;
  uVar2 = unaff_x20[1];
  if ((*(byte *)(unaff_x20 + 8) & 1) == 0) {
    Swift::Hasher::_combine(0,param_2);
    FUN_10041f5bc(param_1.unknown);
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    FUN_10008645c(DVar1.unknown,uVar2);
    Foundation::Data::hash(param_1,DVar1);
    FUN_10033aa7c();
  }
  return;
}

