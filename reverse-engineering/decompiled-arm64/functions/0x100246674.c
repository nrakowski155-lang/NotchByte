// rea decompile_all
// name: FUN_100246674
// address: 0x100246674
// body: available
// range: 0x100246674-0x1002466e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100246674(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined8 uVar4;
  byte *unaff_x20;
  
  bVar3 = *unaff_x20;
  uVar1 = 0x3132352d50;
  if (bVar3 != 2) {
    uVar1 = 0x39313535326445;
  }
  puVar2 = &DAT_e500000000000000;
  if (bVar3 != 2) {
    puVar2 = (undefined1 *)0xe700000000000000;
  }
  uVar4 = 0x3635322d50;
  if (bVar3 != 0) {
    uVar4 = 0x3438332d50;
  }
  if (bVar3 < 2) {
    puVar2 = &DAT_e500000000000000;
    uVar1 = uVar4;
  }
  *param_1 = uVar1;
  param_1[1] = puVar2;
  return;
}

