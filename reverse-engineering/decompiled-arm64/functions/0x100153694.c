// rea decompile_all
// name: FUN_100153694
// address: 0x100153694
// body: available
// range: 0x100153694-0x100153717 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100153694(undefined8 *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  byte *unaff_x20;
  
  bVar1 = *unaff_x20;
  puVar4 = (undefined1 *)0xef656c6372694367;
  uVar2 = 0x6e69746172626976;
  if (bVar1 != 2) {
    puVar4 = (undefined1 *)0xe300000000000000;
    uVar2 = 0x666967;
  }
  puVar5 = (undefined1 *)0x80000001005a1d00;
  uVar3 = 0xd000000000000011;
  if (bVar1 != 0) {
    puVar5 = &DAT_e500000000000000;
    uVar3 = 0x7365766177;
  }
  if (bVar1 < 2) {
    puVar4 = puVar5;
    uVar2 = uVar3;
  }
  *param_1 = uVar2;
  param_1[1] = puVar4;
  return;
}

