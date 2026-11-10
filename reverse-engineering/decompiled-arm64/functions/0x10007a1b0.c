// rea decompile_all
// name: FUN_10007a1b0
// address: 0x10007a1b0
// body: available
// range: 0x10007a1b0-0x10007a277 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007a1b0(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_41;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  
  FUN_100079e90();
  puVar1 = &DAT_100708ea8;
  _swift_allocObject(&DAT_100708ea8,0x88,7);
  uVar2 = param_1[8];
  uVar4 = param_1[0xb];
  uVar3 = param_1[10];
  *(undefined8 *)(puVar1 + 0x58) = param_1[9];
  *(undefined8 *)(puVar1 + 0x50) = uVar2;
  *(undefined8 *)(puVar1 + 0x68) = uVar4;
  *(undefined8 *)(puVar1 + 0x60) = uVar3;
  uVar2 = param_1[0xc];
  *(undefined8 *)(puVar1 + 0x78) = param_1[0xd];
  *(undefined8 *)(puVar1 + 0x70) = uVar2;
  *(undefined8 *)(puVar1 + 0x80) = param_1[0xe];
  uVar2 = *param_1;
  uVar4 = param_1[3];
  uVar3 = param_1[2];
  *(undefined8 *)(puVar1 + 0x18) = param_1[1];
  *(undefined8 *)(puVar1 + 0x10) = uVar2;
  *(undefined8 *)(puVar1 + 0x28) = uVar4;
  *(undefined8 *)(puVar1 + 0x20) = uVar3;
  uVar2 = param_1[4];
  uVar4 = param_1[7];
  uVar3 = param_1[6];
  *(undefined8 *)(puVar1 + 0x38) = param_1[5];
  *(undefined8 *)(puVar1 + 0x30) = uVar2;
  *(undefined8 *)(puVar1 + 0x48) = uVar4;
  *(undefined8 *)(puVar1 + 0x40) = uVar3;
  FUN_10007a68c(param_1);
  FUN_10001a294(0x3fc3333333333333,FUN_10007a888,puVar1);
  _swift_release(puVar1);
  uStack_38 = param_1[7];
  local_40 = param_1[6];
  local_30 = *(undefined1 *)(param_1 + 8);
  local_41 = 1;
  puVar1 = &DAT_10075e4e8;
  FUN_1000025c4(&DAT_10075e4e8);
  SwiftUI::FocusState::set_wrappedValue((FocusState *)&local_40,&local_41,puVar1);
  return;
}

