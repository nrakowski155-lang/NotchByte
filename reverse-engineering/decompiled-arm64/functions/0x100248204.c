// rea decompile_all
// name: FUN_100248204
// address: 0x100248204
// body: available
// range: 0x100248204-0x100248383 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002482e8) */
/* WARNING: Removing unreachable block (ram,0x0001002482a0) */

ulong FUN_100248204(ulong param_1)

{
  ulong uVar1;
  long unaff_x21;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  byte local_31;
  
  uVar1 = param_1;
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  Swift::Decoder::_singleValueContainer();
  if (unaff_x21 == 0) {
    FUN_10003655c(auStack_68,local_50);
    FUN_1002498b8();
    Swift::SingleValueDecodingContainer::_decode();
    uVar1 = (ulong)local_31;
    FUN_100009f08(auStack_68);
    FUN_100009f08(param_1);
  }
  else {
    FUN_100009f08(param_1);
  }
  return uVar1;
}

