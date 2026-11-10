// rea decompile_all
// name: FUN_10003cc20
// address: 0x10003cc20
// body: available
// range: 0x10003cc20-0x10003ccf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003cc20(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uStack_48 = param_1[0x13];
  local_50 = param_1[0x12];
  local_58 = 0;
  puVar1 = &DAT_100760110;
  FUN_1000025c4(&DAT_100760110);
  SwiftUI::State::set_wrappedValue((State *)&local_50,&local_58,puVar1);
  uVar5 = param_1[1];
  puVar1 = &DAT_100705e28;
  _swift_allocObject(&DAT_100705e28,0xd0,7);
  *(undefined8 *)(puVar1 + 0x10) = param_2;
  *(undefined8 *)(puVar1 + 0x18) = param_3;
  uVar2 = param_1[0x10];
  uVar4 = param_1[0x13];
  uVar3 = param_1[0x12];
  *(undefined8 *)(puVar1 + 0xa8) = param_1[0x11];
  *(undefined8 *)(puVar1 + 0xa0) = uVar2;
  *(undefined8 *)(puVar1 + 0xb8) = uVar4;
  *(undefined8 *)(puVar1 + 0xb0) = uVar3;
  uVar2 = param_1[0x14];
  *(undefined8 *)(puVar1 + 200) = param_1[0x15];
  *(undefined8 *)(puVar1 + 0xc0) = uVar2;
  uVar2 = param_1[8];
  uVar4 = param_1[0xb];
  uVar3 = param_1[10];
  *(undefined8 *)(puVar1 + 0x68) = param_1[9];
  *(undefined8 *)(puVar1 + 0x60) = uVar2;
  *(undefined8 *)(puVar1 + 0x78) = uVar4;
  *(undefined8 *)(puVar1 + 0x70) = uVar3;
  uVar4 = param_1[0xc];
  uVar3 = param_1[0xf];
  uVar2 = param_1[0xe];
  *(undefined8 *)(puVar1 + 0x88) = param_1[0xd];
  *(undefined8 *)(puVar1 + 0x80) = uVar4;
  *(undefined8 *)(puVar1 + 0x98) = uVar3;
  *(undefined8 *)(puVar1 + 0x90) = uVar2;
  uVar2 = *param_1;
  uVar4 = param_1[3];
  uVar3 = param_1[2];
  *(undefined8 *)(puVar1 + 0x28) = param_1[1];
  *(undefined8 *)(puVar1 + 0x20) = uVar2;
  *(undefined8 *)(puVar1 + 0x38) = uVar4;
  *(undefined8 *)(puVar1 + 0x30) = uVar3;
  uVar4 = param_1[4];
  uVar3 = param_1[7];
  uVar2 = param_1[6];
  *(undefined8 *)(puVar1 + 0x48) = param_1[5];
  *(undefined8 *)(puVar1 + 0x40) = uVar4;
  *(undefined8 *)(puVar1 + 0x58) = uVar3;
  *(undefined8 *)(puVar1 + 0x50) = uVar2;
  FUN_10003e2d0(param_1);
  FUN_10001a294(uVar5,FUN_10003e458,puVar1);
  _swift_release(puVar1);
  return;
}

