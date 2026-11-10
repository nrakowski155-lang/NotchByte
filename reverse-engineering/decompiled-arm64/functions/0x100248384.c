// rea decompile_all
// name: FUN_100248384
// address: 0x100248384
// body: available
// range: 0x100248384-0x100248467 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010024841c) */

ulong FUN_100248384(ulong param_1,code *param_2)

{
  ulong uVar1;
  long unaff_x21;
  undefined1 auStack_78 [24];
  undefined8 local_60;
  byte local_41;
  
  uVar1 = param_1;
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  Swift::Decoder::_singleValueContainer();
  if (unaff_x21 == 0) {
    FUN_10003655c(auStack_78,local_60);
    (*param_2)();
    Swift::SingleValueDecodingContainer::_decode();
    uVar1 = (ulong)local_41;
    FUN_100009f08(auStack_78);
    FUN_100009f08(param_1);
  }
  else {
    FUN_100009f08(param_1);
  }
  return uVar1;
}

