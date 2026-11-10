// rea decompile_all
// name: FUN_1000f8a44
// address: 0x1000f8a44
// body: available
// range: 0x1000f8a44-0x1000f8b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f8a44(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_50;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar4 = *param_3;
  uStack_58 = param_3[2];
  local_60 = param_3[1];
  local_50 = *(undefined1 *)(param_3 + 3);
  uVar5 = param_3[4];
  uStack_78 = param_3[6];
  local_80 = param_3[5];
  local_70 = *(undefined1 *)(param_3 + 7);
  puVar3 = &DAT_10070e888;
  _swift_allocObject(&DAT_10070e888,0x60,7);
  uVar6 = *param_3;
  uVar8 = param_3[3];
  uVar7 = param_3[2];
  *(undefined8 *)(puVar3 + 0x18) = param_3[1];
  *(undefined8 *)(puVar3 + 0x10) = uVar6;
  *(undefined8 *)(puVar3 + 0x28) = uVar8;
  *(undefined8 *)(puVar3 + 0x20) = uVar7;
  uVar6 = param_3[4];
  *(undefined8 *)(puVar3 + 0x38) = param_3[5];
  *(undefined8 *)(puVar3 + 0x30) = uVar6;
  uVar6 = *(undefined8 *)((long)param_3 + 0x29);
  *(undefined8 *)(puVar3 + 0x41) = *(undefined8 *)((long)param_3 + 0x31);
  *(undefined8 *)(puVar3 + 0x39) = uVar6;
  *(undefined8 *)(puVar3 + 0x50) = uVar1;
  *(undefined8 *)(puVar3 + 0x58) = uVar2;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = 0x657355;
  param_1[3] = 0xe300000000000000;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = FUN_1000fb354;
  param_1[6] = puVar3;
  _swift_bridgeObjectRetain_n(uVar2,2);
  _swift_retain(uVar4);
  FUN_100043584(&local_60);
  _swift_retain(uVar5);
  FUN_100043584(&local_80);
  return;
}

