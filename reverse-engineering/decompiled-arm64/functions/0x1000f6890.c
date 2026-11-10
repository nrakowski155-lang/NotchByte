// rea decompile_all
// name: FUN_1000f6890
// address: 0x1000f6890
// body: available
// range: 0x1000f6890-0x1000f6a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f6890(undefined8 *param_1,undefined8 *param_2)

{
  MainActor *this;
  MainActor *pMVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60;
  
  uVar5 = *param_2;
  uStack_68 = param_2[2];
  local_70 = param_2[1];
  local_60 = *(undefined1 *)(param_2 + 3);
  uVar4 = param_2[4];
  uStack_88 = param_2[6];
  local_90 = param_2[5];
  local_80 = *(undefined1 *)(param_2 + 7);
  this = Swift::MainActor::typeMetadataAccessor();
  puVar3 = PTR_typeMetadataAccessor_100702f18;
  _swift_retain(uVar5);
  FUN_100043584(&local_70);
  _swift_retain(uVar4);
  pMVar1 = (MainActor *)&local_90;
  FUN_100043584();
  pMVar1 = Swift::MainActor::get_shared(this,pMVar1);
  puVar2 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar3,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  puVar3 = &DAT_10070e950;
  _swift_allocObject(&DAT_10070e950,0x59,7);
  *(MainActor **)(puVar3 + 0x10) = pMVar1;
  *(undefined8 **)(puVar3 + 0x18) = puVar2;
  uVar6 = *param_2;
  uVar8 = param_2[3];
  uVar7 = param_2[2];
  *(undefined8 *)(puVar3 + 0x28) = param_2[1];
  *(undefined8 *)(puVar3 + 0x20) = uVar6;
  *(undefined8 *)(puVar3 + 0x38) = uVar8;
  *(undefined8 *)(puVar3 + 0x30) = uVar7;
  uVar6 = param_2[4];
  *(undefined8 *)(puVar3 + 0x48) = param_2[5];
  *(undefined8 *)(puVar3 + 0x40) = uVar6;
  uVar6 = *(undefined8 *)((long)param_2 + 0x29);
  *(undefined8 *)(puVar3 + 0x51) = *(undefined8 *)((long)param_2 + 0x31);
  *(undefined8 *)(puVar3 + 0x49) = uVar6;
  _swift_retain(uVar5);
  FUN_100043584(&local_70);
  _swift_retain(uVar4);
  pMVar1 = (MainActor *)&local_90;
  FUN_100043584();
  pMVar1 = Swift::MainActor::get_shared(this,pMVar1);
  puVar3 = &DAT_10070e978;
  _swift_allocObject(&DAT_10070e978,0x59,7);
  *(MainActor **)(puVar3 + 0x10) = pMVar1;
  *(undefined8 **)(puVar3 + 0x18) = puVar2;
  uVar4 = *param_2;
  uVar6 = param_2[3];
  uVar5 = param_2[2];
  *(undefined8 *)(puVar3 + 0x28) = param_2[1];
  *(undefined8 *)(puVar3 + 0x20) = uVar4;
  *(undefined8 *)(puVar3 + 0x38) = uVar6;
  *(undefined8 *)(puVar3 + 0x30) = uVar5;
  uVar4 = param_2[4];
  *(undefined8 *)(puVar3 + 0x48) = param_2[5];
  *(undefined8 *)(puVar3 + 0x40) = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 0x29);
  *(undefined8 *)(puVar3 + 0x51) = *(undefined8 *)((long)param_2 + 0x31);
  *(undefined8 *)(puVar3 + 0x49) = uVar4;
  SwiftUI::Binding::init();
  *param_1 = CONCAT44(uStack_a4,local_a8);
  param_1[1] = uStack_a0;
  param_1[2] = local_98;
  param_1[3] = 0x4000000000000000;
  param_1[4] = 0x4030000000000000;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  *(undefined4 *)((long)param_1 + 0x39) = local_a8;
  *(uint *)((long)param_1 + 0x3c) = CONCAT31((undefined3)uStack_a4,local_a8._3_1_);
  param_1[9] = 0x4069000000000000;
  param_1[8] = 0x3ff0000000000000;
  *(undefined1 *)(param_1 + 10) = 2;
  return;
}

