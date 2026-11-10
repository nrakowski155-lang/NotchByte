// rea decompile_all
// name: FUN_10000ac10
// address: 0x10000ac10
// body: available
// range: 0x10000ac10-0x10000acfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10000ac10(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *unaff_x20;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined7 local_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  
  uStack_58 = unaff_x20[9];
  local_60 = unaff_x20[8];
  uStack_50 = unaff_x20[10];
  uStack_48 = (undefined1)unaff_x20[0xb];
  uStack_3f = *(undefined8 *)((long)unaff_x20 + 0x61);
  local_47 = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x59);
  uStack_40 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x59) >> 0x38);
  uStack_98 = unaff_x20[1];
  local_a0 = *unaff_x20;
  uStack_88 = unaff_x20[3];
  uStack_90 = unaff_x20[2];
  uStack_78 = unaff_x20[5];
  local_80 = unaff_x20[4];
  uStack_68 = unaff_x20[7];
  uStack_70 = unaff_x20[6];
  puVar1 = &DAT_100704180;
  _swift_allocObject(&DAT_100704180,0x79,7);
  uVar3 = unaff_x20[8];
  uVar5 = unaff_x20[0xb];
  uVar4 = unaff_x20[10];
  *(undefined8 *)(puVar1 + 0x58) = unaff_x20[9];
  *(undefined8 *)(puVar1 + 0x50) = uVar3;
  *(undefined8 *)(puVar1 + 0x68) = uVar5;
  *(undefined8 *)(puVar1 + 0x60) = uVar4;
  uVar3 = *(undefined8 *)((long)unaff_x20 + 0x59);
  *(undefined8 *)(puVar1 + 0x71) = *(undefined8 *)((long)unaff_x20 + 0x61);
  *(undefined8 *)(puVar1 + 0x69) = uVar3;
  uVar3 = *unaff_x20;
  uVar5 = unaff_x20[3];
  uVar4 = unaff_x20[2];
  *(undefined8 *)(puVar1 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar1 + 0x10) = uVar3;
  *(undefined8 *)(puVar1 + 0x28) = uVar5;
  *(undefined8 *)(puVar1 + 0x20) = uVar4;
  uVar5 = unaff_x20[4];
  uVar4 = unaff_x20[7];
  uVar3 = unaff_x20[6];
  *(undefined8 *)(puVar1 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar1 + 0x30) = uVar5;
  *(undefined8 *)(puVar1 + 0x48) = uVar4;
  *(undefined8 *)(puVar1 + 0x40) = uVar3;
  puVar2 = &DAT_1007041a8;
  _swift_allocObject(&DAT_1007041a8,0x79,7);
  uVar3 = unaff_x20[8];
  uVar5 = unaff_x20[0xb];
  uVar4 = unaff_x20[10];
  *(undefined8 *)(puVar2 + 0x58) = unaff_x20[9];
  *(undefined8 *)(puVar2 + 0x50) = uVar3;
  *(undefined8 *)(puVar2 + 0x68) = uVar5;
  *(undefined8 *)(puVar2 + 0x60) = uVar4;
  uVar3 = *(undefined8 *)((long)unaff_x20 + 0x59);
  *(undefined8 *)(puVar2 + 0x71) = *(undefined8 *)((long)unaff_x20 + 0x61);
  *(undefined8 *)(puVar2 + 0x69) = uVar3;
  uVar3 = *unaff_x20;
  uVar5 = unaff_x20[3];
  uVar4 = unaff_x20[2];
  *(undefined8 *)(puVar2 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar2 + 0x10) = uVar3;
  *(undefined8 *)(puVar2 + 0x28) = uVar5;
  *(undefined8 *)(puVar2 + 0x20) = uVar4;
  uVar5 = unaff_x20[4];
  uVar4 = unaff_x20[7];
  uVar3 = unaff_x20[6];
  *(undefined8 *)(puVar2 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar2 + 0x30) = uVar5;
  *(undefined8 *)(puVar2 + 0x48) = uVar4;
  *(undefined8 *)(puVar2 + 0x40) = uVar3;
  *param_1 = FUN_10000ad00;
  param_1[1] = puVar1;
  param_1[2] = FUN_10000ad8c;
  param_1[3] = puVar2;
  param_1[4] = FUN_100003668;
  param_1[5] = 0;
  FUN_10000ad94(&local_a0);
  FUN_10000ad94(&local_a0);
  return;
}

