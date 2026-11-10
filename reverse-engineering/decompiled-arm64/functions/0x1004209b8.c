// rea decompile_all
// name: FUN_1004209b8
// address: 0x1004209b8
// body: available
// range: 0x1004209b8-0x100420a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004209b8(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined1 auStack_c0 [16];
  long *local_b0;
  undefined1 auStack_a0 [16];
  long *local_90;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  undefined8 *local_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  
  lStack_58 = param_2[1];
  puVar1 = (undefined8 *)*param_2;
  lStack_48 = param_2[3];
  lStack_50 = param_2[2];
  local_60 = puVar1;
  _swift_unknownObjectRetain();
  FUN_10043af28();
  lStack_78 = param_2[1];
  local_80 = *param_2;
  lStack_68 = param_2[3];
  lStack_70 = param_2[2];
  local_90 = &local_80;
  FUN_10033af88(*puVar1,*(undefined1 *)(puVar1 + 1),0,param_1,FUN_100421060,auStack_a0);
  FUN_100266d4c(&local_60);
  lStack_78 = param_2[5];
  local_80 = param_2[4];
  lStack_68 = param_2[7];
  lStack_70 = param_2[6];
  local_b0 = &local_80;
  FUN_10033af88(*puVar1,*(undefined1 *)(puVar1 + 1),0,param_1,FUN_100421098,auStack_c0);
  return;
}

