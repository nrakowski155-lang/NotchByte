// rea decompile_all
// name: FUN_10024a0b4
// address: 0x10024a0b4
// body: available
// range: 0x10024a0b4-0x10024a17b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010024a130) */

void FUN_10024a0b4(String *param_1,long param_2)

{
  long unaff_x21;
  String SVar1;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  Swift::Decoder::_singleValueContainer();
  if (unaff_x21 == 0) {
    FUN_10003655c(auStack_68,local_50);
    SVar1 = Swift::SingleValueDecodingContainer::_decode();
    FUN_100009f08(auStack_68);
    FUN_100009f08(param_2);
    *param_1 = SVar1;
  }
  else {
    FUN_100009f08(param_2);
  }
  return;
}

