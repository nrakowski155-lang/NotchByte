// rea decompile_all
// name: FUN_100354bd0
// address: 0x100354bd0
// body: available
// range: 0x100354bd0-0x100354c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100354bd0(undefined8 *param_1)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  undefined8 *unaff_x20;
  undefined8 uVar3;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uStack_78 = unaff_x20[1];
  local_80 = *unaff_x20;
  uStack_68 = unaff_x20[3];
  uStack_70 = unaff_x20[2];
  local_60 = unaff_x20[4];
  puVar2 = param_1;
  FUN_10043af40();
  uVar3 = *puVar2;
  local_58 = local_80;
  uStack_48 = unaff_x20[2];
  local_50 = unaff_x20[1];
  uVar1 = *(undefined1 *)(puVar2 + 1);
  uStack_38 = unaff_x20[4];
  uStack_40 = unaff_x20[3];
  FUN_10006a83c(&local_58);
  FUN_100266d24(&local_50);
  FUN_100354c80(uVar3,uVar1,1,param_1,&local_80);
  return;
}

