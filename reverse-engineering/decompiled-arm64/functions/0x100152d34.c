// rea decompile_all
// name: FUN_100152d34
// address: 0x100152d34
// body: available
// range: 0x100152d34-0x100152d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100152d34(void)

{
  undefined8 uVar1;
  ulong uVar2;
  char cVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *unaff_x20;
  undefined1 auVar6 [16];
  
  cVar3 = *unaff_x20;
  pcVar4 = " for the main screen";
  uVar5 = 0xd000000000000012;
  if (cVar3 != '\x01') {
    pcVar4 = "shortcutsToDisplay";
    uVar5 = 0xd000000000000013;
  }
  uVar1 = 0x657a6973;
  if (cVar3 != '\0') {
    uVar1 = uVar5;
  }
  uVar2 = 0xe400000000000000;
  if (cVar3 != '\0') {
    uVar2 = (ulong)pcVar4 | 0x8000000000000000;
  }
  auVar6._8_8_ = uVar2;
  auVar6._0_8_ = uVar1;
  return auVar6;
}

