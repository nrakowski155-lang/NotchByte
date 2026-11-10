// rea decompile_all
// name: thunk_FUN_10053c600
// address: 0x10053cf9c
// body: available
// range: 0x10053cf9c-0x10053cf9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_10053c600(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  byte *unaff_x20;
  
  bVar3 = *unaff_x20;
  puVar5 = (undefined1 *)0xe900000000000064;
  uVar4 = 0x656966697473756a;
  if (bVar3 != 2) {
    puVar5 = &DAT_e500000000000000;
    uVar4 = 0x7468676972;
  }
  uVar1 = 0x7466656c;
  if (bVar3 != 0) {
    uVar1 = 0x7265746e6563;
  }
  puVar2 = (undefined1 *)0xe400000000000000;
  if (bVar3 != 0) {
    puVar2 = (undefined1 *)0xe600000000000000;
  }
  if (bVar3 < 2) {
    puVar5 = puVar2;
    uVar4 = uVar1;
  }
  *param_1 = uVar4;
  param_1[1] = puVar5;
  return;
}

