// rea decompile_all
// name: FUN_100042bbc
// address: 0x100042bbc
// body: available
// range: 0x100042bbc-0x100042d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100042bbc(undefined8 param_1,undefined8 *param_2)

{
  undefined *puVar1;
  VerticalAlignment VVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60;
  
  uVar4 = *param_2;
  uStack_68 = param_2[2];
  local_70 = param_2[1];
  local_60 = *(undefined1 *)(param_2 + 3);
  uVar5 = param_2[4];
  uStack_88 = param_2[6];
  local_90 = param_2[5];
  local_80 = *(undefined1 *)(param_2 + 7);
  puVar1 = &DAT_100706790;
  _swift_allocObject(&DAT_100706790,0x58,7);
  uVar6 = *param_2;
  uVar8 = param_2[3];
  uVar7 = param_2[2];
  *(undefined8 *)(puVar1 + 0x18) = param_2[1];
  *(undefined8 *)(puVar1 + 0x10) = uVar6;
  *(undefined8 *)(puVar1 + 0x28) = uVar8;
  *(undefined8 *)(puVar1 + 0x20) = uVar7;
  uVar6 = param_2[4];
  *(undefined8 *)(puVar1 + 0x38) = param_2[5];
  *(undefined8 *)(puVar1 + 0x30) = uVar6;
  uVar6 = *(undefined8 *)((long)param_2 + 0x29);
  *(undefined8 *)(puVar1 + 0x41) = *(undefined8 *)((long)param_2 + 0x31);
  *(undefined8 *)(puVar1 + 0x39) = uVar6;
  *(undefined8 *)(puVar1 + 0x50) = param_1;
  _swift_retain(uVar4);
  FUN_100043584(&local_70);
  _swift_retain(uVar5);
  VVar2.unknown = (undefined *)&local_90;
  FUN_100043584();
  VVar2 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar2);
  FUN_1000025c4(&DAT_1007606f0);
  FUN_1000025c4();
  FUN_100043604();
  FUN_10004366c();
  bVar3 = 0;
  uVar4 = 0;
  uVar5 = 0;
  FUN_1004a4208();
  puVar1 = &DAT_10075f1a8;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar1 + 0x18) = 2;
  *(undefined8 *)(puVar1 + 0x10) = 1;
  *(undefined8 *)(puVar1 + 0x20) = uVar4;
  *(undefined **)(puVar1 + 0x28) = VVar2.unknown;
  puVar1[0x30] = bVar3 & 1;
  *(undefined8 *)(puVar1 + 0x38) = uVar5;
  return;
}

