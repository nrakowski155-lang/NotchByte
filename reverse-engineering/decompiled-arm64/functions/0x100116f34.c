// rea decompile_all
// name: FUN_100116f34
// address: 0x100116f34
// body: available
// range: 0x100116f34-0x10011705f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100116f34(undefined8 *param_1,VerticalAlignment param_2)

{
  undefined1 uVar1;
  VerticalAlignment VVar2;
  undefined *puVar3;
  undefined8 *unaff_x20;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined1 auStack_420 [320];
  undefined1 auStack_2e0 [320];
  undefined1 auStack_1a0 [320];
  ulong local_60;
  undefined8 uStack_58;
  
  uVar5 = 0x4031000000000000;
  if (*(char *)(unaff_x20 + 4) == '\0') {
    uVar5 = 0x402e000000000000;
  }
  uVar6 = 0x402e000000000000;
  if (*(char *)(unaff_x20 + 4) == '\0') {
    uVar6 = 0x402a000000000000;
  }
  VVar2 = SwiftUI::VerticalAlignment::get_center(param_2);
  local_60 = local_60 & 0xffffffffffffff00;
  FUN_100117060(&local_560,uVar6,uVar5);
  _memcpy(auStack_2e0,&local_560,0x139);
  _memcpy(auStack_1a0,&local_560,0x139);
  FUN_10011775c(auStack_2e0);
  FUN_10011786c(auStack_1a0);
  _memcpy((void *)((ulong)auStack_420 | 7),auStack_2e0,0x139);
  uVar1 = (undefined1)local_60;
  uStack_558 = unaff_x20[1];
  local_560 = *unaff_x20;
  uStack_58 = unaff_x20[3];
  local_60 = unaff_x20[2];
  puVar3 = &DAT_1007103f8;
  _swift_allocObject(&DAT_1007103f8,0x31,7);
  uVar5 = *unaff_x20;
  uVar4 = unaff_x20[3];
  uVar6 = unaff_x20[2];
  *(undefined8 *)(puVar3 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar3 + 0x10) = uVar5;
  *(undefined8 *)(puVar3 + 0x28) = uVar4;
  *(undefined8 *)(puVar3 + 0x20) = uVar6;
  puVar3[0x30] = *(undefined1 *)(unaff_x20 + 4);
  *param_1 = VVar2.unknown;
  param_1[1] = 0x4008000000000000;
  *(undefined1 *)(param_1 + 2) = uVar1;
  _memcpy((void *)((long)param_1 + 0x11),auStack_420,0x140);
  param_1[0x2b] = FUN_100117984;
  param_1[0x2c] = puVar3;
  FUN_100057608(&local_560);
  FUN_100057608(&local_60);
  return;
}

