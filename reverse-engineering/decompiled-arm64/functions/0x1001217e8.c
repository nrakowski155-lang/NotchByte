// rea decompile_all
// name: thunk_FUN_1001218f0
// address: 0x1001217e8
// body: available
// range: 0x1001217e8-0x1001217eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1001218f0(undefined8 *param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte *unaff_x20;
  
  bVar5 = *unaff_x20;
  uVar7 = 0x746f6f7465756c62;
  puVar1 = (undefined1 *)0xef65636976654468;
  if (bVar5 != 4) {
    uVar7 = 0xd000000000000011;
    puVar1 = (undefined1 *)0x80000001005a1cd0;
  }
  puVar4 = (undefined1 *)0xef656c62616c6961;
  uVar6 = 0x7641657461647075;
  if (bVar5 != 3) {
    puVar4 = puVar1;
    uVar6 = uVar7;
  }
  uVar7 = 0x79617274;
  if (bVar5 != 1) {
    uVar7 = 0x7261646e656c6163;
  }
  puVar1 = (undefined1 *)0xe400000000000000;
  if (bVar5 != 1) {
    puVar1 = (undefined1 *)0xe800000000000000;
  }
  uVar2 = 0x616964656d;
  if (bVar5 != 0) {
    uVar2 = uVar7;
  }
  puVar3 = &DAT_e500000000000000;
  if (bVar5 != 0) {
    puVar3 = puVar1;
  }
  if (bVar5 < 3) {
    puVar4 = puVar3;
    uVar6 = uVar2;
  }
  *param_1 = uVar6;
  param_1[1] = puVar4;
  return;
}

