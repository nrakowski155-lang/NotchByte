// rea decompile_all
// name: FUN_10013027c
// address: 0x10013027c
// body: available
// range: 0x10013027c-0x10013031b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10013027c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 *unaff_x20;
  undefined8 uVar6;
  undefined8 local_60;
  undefined1 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar1 = unaff_x20[2];
  uVar3 = unaff_x20[3];
  uVar2 = unaff_x20[4];
  uVar4 = unaff_x20[5];
  local_60 = *unaff_x20;
  local_58 = *(undefined1 *)(unaff_x20 + 1);
  puVar5 = &DAT_1007118d8;
  local_50 = uVar1;
  uStack_48 = uVar3;
  _swift_allocObject(&DAT_1007118d8,0x40,7);
  uVar6 = *unaff_x20;
  *(undefined8 *)(puVar5 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar5 + 0x10) = uVar6;
  *(undefined8 *)(puVar5 + 0x20) = uVar1;
  *(undefined8 *)(puVar5 + 0x28) = uVar3;
  *(undefined8 *)(puVar5 + 0x30) = uVar2;
  *(undefined8 *)(puVar5 + 0x38) = uVar4;
  *param_1 = FUN_100130320;
  param_1[1] = puVar5;
  FUN_100003c28(&local_60);
  FUN_10006a83c(&local_50);
  FUN_10006a83c(&uStack_48);
  _swift_retain(uVar4);
  return;
}

