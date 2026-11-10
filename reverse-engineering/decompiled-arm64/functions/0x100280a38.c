// rea decompile_all
// name: FUN_100280a38
// address: 0x100280a38
// body: available
// range: 0x100280a38-0x100280b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100280a38(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = &DAT_100771540;
  FUN_1001be828();
  _swift_allocObject();
  puVar2 = puVar1;
  _malloc_size();
  *(undefined8 *)(puVar1 + 0x10) = 0x10;
  *(long *)(puVar1 + 0x18) = (long)puVar2 * 2 + -0x40;
  puVar1[0x20] = (char)param_1;
  puVar1[0x21] = (char)((ulong)param_1 >> 8);
  puVar1[0x22] = (char)((ulong)param_1 >> 0x10);
  puVar1[0x23] = (char)((ulong)param_1 >> 0x18);
  puVar1[0x24] = (char)((ulong)param_1 >> 0x20);
  puVar1[0x25] = (char)((ulong)param_1 >> 0x28);
  puVar1[0x26] = (char)((ulong)param_1 >> 0x30);
  puVar1[0x27] = (char)((ulong)param_1 >> 0x38);
  puVar1[0x28] = (char)param_2;
  puVar1[0x29] = (char)((ulong)param_2 >> 8);
  puVar1[0x2a] = (char)((ulong)param_2 >> 0x10);
  puVar1[0x2b] = (char)((ulong)param_2 >> 0x18);
  puVar1[0x2c] = (char)((ulong)param_2 >> 0x20);
  puVar1[0x2d] = (char)((ulong)param_2 >> 0x28);
  puVar1[0x2e] = (char)((ulong)param_2 >> 0x30);
  puVar1[0x2f] = (char)((ulong)param_2 >> 0x38);
  return puVar1;
}

