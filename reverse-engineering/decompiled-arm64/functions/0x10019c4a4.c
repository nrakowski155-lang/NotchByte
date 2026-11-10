// rea decompile_all
// name: FUN_10019c4a4
// address: 0x10019c4a4
// body: available
// range: 0x10019c4a4-0x10019c57f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10019c4a4(undefined8 *param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  byte *unaff_x20;
  
  bVar5 = *unaff_x20;
  puVar7 = (undefined1 *)0xe900000000000073;
  uVar6 = 0x7070416b63697571;
  if (bVar5 != 5) {
    puVar7 = (undefined1 *)0xe800000000000000;
    uVar6 = 0x7473694c6f646f74;
  }
  uVar2 = 0x726f7272696d;
  if (bVar5 != 3) {
    uVar2 = 0x7365746f6e;
  }
  puVar1 = (undefined1 *)0xe600000000000000;
  if (bVar5 != 3) {
    puVar1 = &DAT_e500000000000000;
  }
  if (bVar5 < 5) {
    puVar7 = puVar1;
    uVar6 = uVar2;
  }
  uVar2 = 0x616964656d;
  if (bVar5 != 1) {
    uVar2 = 0x74756374726f6873;
  }
  puVar1 = &DAT_e500000000000000;
  if (bVar5 != 1) {
    puVar1 = (undefined1 *)0xe900000000000073;
  }
  uVar3 = 0x7261646e656c6163;
  if (bVar5 != 0) {
    uVar3 = uVar2;
  }
  puVar4 = (undefined1 *)0xe800000000000000;
  if (bVar5 != 0) {
    puVar4 = puVar1;
  }
  if (bVar5 < 3) {
    puVar7 = puVar4;
    uVar6 = uVar3;
  }
  *param_1 = uVar6;
  param_1[1] = puVar7;
  return;
}

