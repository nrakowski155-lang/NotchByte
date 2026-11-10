// rea decompile_all
// name: FUN_100264e78
// address: 0x100264e78
// body: available
// range: 0x100264e78-0x10026506f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100264e78(undefined8 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_180 [16];
  undefined8 *local_170;
  undefined1 auStack_160 [16];
  undefined8 *local_150;
  undefined1 auStack_140 [16];
  undefined8 *local_130;
  undefined1 auStack_120 [16];
  undefined8 *local_110;
  undefined1 auStack_100 [16];
  undefined8 *local_f0;
  undefined1 auStack_e0 [16];
  undefined8 *local_d0;
  undefined1 auStack_c0 [16];
  undefined8 *local_b0;
  undefined1 auStack_a0 [16];
  undefined8 *local_90;
  undefined1 auStack_80 [16];
  undefined8 *local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar1 = *param_2;
  puVar2 = param_1;
  FUN_10043af28();
  local_60 = CONCAT71(local_60._1_7_,uVar1);
  local_70 = &local_60;
  FUN_1002660c0(*puVar2,*(undefined1 *)(puVar2 + 1),0,param_1,FUN_100266e9c,auStack_80);
  uStack_58 = *(undefined8 *)(param_2 + 0x10);
  local_60 = *(undefined8 *)(param_2 + 8);
  uStack_48 = *(undefined8 *)(param_2 + 0x20);
  uStack_50 = *(undefined8 *)(param_2 + 0x18);
  local_90 = &local_60;
  FUN_1002660c0(*puVar2,*(undefined1 *)(puVar2 + 1),0,param_1,FUN_100266ebc,auStack_a0);
  uStack_58 = *(undefined8 *)(param_2 + 0x30);
  local_60 = *(undefined8 *)(param_2 + 0x28);
  uStack_48 = *(undefined8 *)(param_2 + 0x40);
  uStack_50 = *(undefined8 *)(param_2 + 0x38);
  local_b0 = &local_60;
  FUN_1002660c0(*puVar2,*(undefined1 *)(puVar2 + 1),0,param_1,FUN_1002674a4,auStack_c0);
  uStack_58 = *(undefined8 *)(param_2 + 0x50);
  local_60 = *(undefined8 *)(param_2 + 0x48);
  uStack_48 = *(undefined8 *)(param_2 + 0x60);
  uStack_50 = *(undefined8 *)(param_2 + 0x58);
  local_d0 = &local_60;
  FUN_1002660c0(*puVar2,*(undefined1 *)(puVar2 + 1),0,param_1,FUN_1002674a4,auStack_e0);
  uStack_58 = *(undefined8 *)(param_2 + 0x70);
  local_60 = *(undefined8 *)(param_2 + 0x68);
  uStack_48 = *(undefined8 *)(param_2 + 0x80);
  uStack_50 = *(undefined8 *)(param_2 + 0x78);
  local_f0 = &local_60;
  FUN_1002660c0(*puVar2,*(undefined1 *)(puVar2 + 1),0,param_1,FUN_1002674a4,auStack_100);
  uStack_58 = *(undefined8 *)(param_2 + 0x90);
  local_60 = *(undefined8 *)(param_2 + 0x88);
  uStack_48 = *(undefined8 *)(param_2 + 0xa0);
  uStack_50 = *(undefined8 *)(param_2 + 0x98);
  local_110 = &local_60;
  FUN_1002660c0(*puVar2,*(undefined1 *)(puVar2 + 1),0,param_1,FUN_1002674a4,auStack_120);
  uStack_58 = *(undefined8 *)(param_2 + 0xb0);
  local_60 = *(undefined8 *)(param_2 + 0xa8);
  uStack_48 = *(undefined8 *)(param_2 + 0xc0);
  uStack_50 = *(undefined8 *)(param_2 + 0xb8);
  local_130 = &local_60;
  FUN_1002660c0(*puVar2,*(undefined1 *)(puVar2 + 1),0,param_1,FUN_1002674a4,auStack_140);
  uStack_58 = *(undefined8 *)(param_2 + 0xd0);
  local_60 = *(undefined8 *)(param_2 + 200);
  uStack_48 = *(undefined8 *)(param_2 + 0xe0);
  uStack_50 = *(undefined8 *)(param_2 + 0xd8);
  local_150 = &local_60;
  FUN_1002660c0(*puVar2,*(undefined1 *)(puVar2 + 1),0,param_1,FUN_1002674a4,auStack_160);
  uStack_58 = *(undefined8 *)(param_2 + 0xf0);
  local_60 = *(undefined8 *)(param_2 + 0xe8);
  uStack_48 = *(undefined8 *)(param_2 + 0x100);
  uStack_50 = *(undefined8 *)(param_2 + 0xf8);
  local_170 = &local_60;
  FUN_1002660c0(*puVar2,*(undefined1 *)(puVar2 + 1),0,param_1,FUN_1002674a4,auStack_180);
  return;
}

