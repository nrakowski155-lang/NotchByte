// rea decompile_all
// name: FUN_1002366a4
// address: 0x1002366a4
// body: available
// range: 0x1002366a4-0x1002368b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100236724) */
/* WARNING: Removing unreachable block (ram,0x000100236788) */
/* WARNING: Removing unreachable block (ram,0x000100236794) */
/* WARNING: Removing unreachable block (ram,0x0001002367b4) */
/* WARNING: Removing unreachable block (ram,0x0001002367f8) */
/* WARNING: Removing unreachable block (ram,0x000100236810) */
/* WARNING: Removing unreachable block (ram,0x00010023681c) */
/* WARNING: Removing unreachable block (ram,0x000100236754) */
/* WARNING: Removing unreachable block (ram,0x000100236830) */

uint FUN_1002366a4(long param_1)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  long unaff_x21;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  
  lVar2 = param_1;
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  uVar3 = (uint)lVar2;
  Swift::Decoder::_singleValueContainer();
  if (unaff_x21 == 0) {
    FUN_10003655c(auStack_68,local_50);
    bVar1 = Swift::SingleValueDecodingContainer::_decode();
    uVar3 = (uint)bVar1;
    FUN_100009f08(auStack_68);
    FUN_100009f08(param_1);
  }
  else {
    FUN_100009f08(param_1);
  }
  return uVar3 & 1;
}

