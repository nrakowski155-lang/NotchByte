// rea decompile_all
// name: FUN_10001424c
// address: 0x10001424c
// body: available
// range: 0x10001424c-0x1000142df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001424c(undefined8 param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_40;
  
  uVar5 = param_2[4];
  uVar2 = *(undefined1 *)(param_2 + 5);
  lVar3 = 0;
  FUN_100011c8c();
  puVar1 = (undefined8 *)(param_3 + *(int *)(lVar3 + 0x24));
  local_50 = puVar1[4];
  local_48 = *(undefined1 *)(puVar1 + 5);
  local_40 = puVar1[6];
  uStack_68 = puVar1[1];
  local_70 = *puVar1;
  uStack_58 = puVar1[3];
  uStack_60 = puVar1[2];
  uStack_98 = param_2[1];
  local_a0 = *param_2;
  uStack_88 = param_2[3];
  uStack_90 = param_2[2];
  puVar4 = &DAT_10075eb28;
  local_80 = uVar5;
  local_78 = uVar2;
  FUN_1000025c4(&DAT_10075eb28);
  SwiftUI::State::set_wrappedValue((State *)&local_70,&local_a0,puVar4);
  return;
}

