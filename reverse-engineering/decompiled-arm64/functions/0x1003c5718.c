// rea decompile_all
// name: FUN_1003c5718
// address: 0x1003c5718
// body: available
// range: 0x1003c5718-0x1003c5797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c5718(void)

{
  long lVar1;
  long *unaff_x20;
  long lVar2;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar1 = *unaff_x20;
  lVar2 = unaff_x20[2];
  uStack_48 = *(undefined8 *)(lVar1 + 0x58);
  local_50 = *(undefined8 *)(lVar1 + 0x50);
  local_40 = *(undefined8 *)(lVar1 + 0x60);
  _swift_retain(lVar2);
  FUN_10039fd0c(FUN_1003c6968,auStack_60,PTR___type_metadata_for____1007028d0 + 8);
  _swift_release(lVar2);
  _swift_release(unaff_x20[2]);
  return;
}

