// rea decompile_all
// name: FUN_100556bbc
// address: 0x100556bbc
// body: available
// range: 0x100556bbc-0x100556ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100556bbc(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  uint3 uVar9;
  undefined8 uVar10;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined1 uStack_118;
  uint7 uStack_117;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined1 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  
  uVar1 = *param_3;
  uVar4 = param_3[1];
  uVar2 = param_3[2];
  uVar5 = param_3[3];
  uVar3 = *(undefined8 *)(param_4 + 0x48);
  uVar6 = *(undefined8 *)(param_4 + 0x50);
  uVar8 = *(undefined2 *)(param_4 + 0x58);
  uVar7 = *(undefined1 *)(param_4 + 0x5a);
  uVar9 = *(uint3 *)(param_4 + 0x58);
  _swift_bridgeObjectRetain(uVar4);
  _swift_bridgeObjectRetain(uVar5);
  FUN_100553cbc(uVar3,uVar6,uVar8,uVar7);
  uVar10 = uVar3;
  FUN_1005541bc(uVar3,uVar6,(ulong)uVar9);
  FUN_100553d10(uVar3,uVar6,uVar8,uVar7);
  _swift_bridgeObjectRelease(uVar10);
  uStack_118 = 0;
  lStack_98 = (ulong)uStack_117 << 8;
  local_d8 = 0;
  local_140 = uVar1;
  uStack_138 = uVar4;
  local_130 = uVar2;
  uStack_128 = uVar5;
  local_120 = param_2;
  local_110 = uVar1;
  uStack_108 = uVar4;
  local_100 = uVar1;
  uStack_f8 = uVar4;
  local_f0 = uVar2;
  uStack_e8 = uVar5;
  local_e0 = param_2;
  local_d0 = uVar1;
  uStack_c8 = uVar4;
  local_c0 = uVar1;
  uStack_b8 = uVar4;
  uStack_b0 = uVar2;
  uStack_a8 = uVar5;
  local_a0 = param_2;
  uStack_90 = uVar1;
  uStack_88 = uVar4;
  _swift_bridgeObjectRetain_n(uVar4,2);
  FUN_1005576f4(&local_140);
  FUN_10055773c(&local_100);
  param_1[1] = uStack_b8;
  *param_1 = local_c0;
  param_1[3] = uStack_a8;
  param_1[2] = uStack_b0;
  param_1[5] = lStack_98;
  param_1[4] = local_a0;
  param_1[7] = uStack_88;
  param_1[6] = uStack_90;
  param_1[8] = uVar1;
  param_1[9] = uVar4;
  return;
}

