// rea decompile_all
// name: FUN_100059be0
// address: 0x100059be0
// body: available
// range: 0x100059be0-0x100059c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100059c84 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100059be0(char param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_1 != '\0') {
    FUN_100058638();
    return;
  }
  puVar1 = &DAT_100707aa0;
  _swift_allocObject(&DAT_100707aa0,0xe1,7);
  uVar2 = param_2[0x14];
  uVar4 = param_2[0x17];
  uVar3 = param_2[0x16];
  *(undefined8 *)(puVar1 + 0xb8) = param_2[0x15];
  *(undefined8 *)(puVar1 + 0xb0) = uVar2;
  *(undefined8 *)(puVar1 + 200) = uVar4;
  *(undefined8 *)(puVar1 + 0xc0) = uVar3;
  uVar2 = param_2[0x18];
  *(undefined8 *)(puVar1 + 0xd8) = param_2[0x19];
  *(undefined8 *)(puVar1 + 0xd0) = uVar2;
  puVar1[0xe0] = *(undefined1 *)(param_2 + 0x1a);
  uVar2 = param_2[0xc];
  uVar4 = param_2[0xf];
  uVar3 = param_2[0xe];
  *(undefined8 *)(puVar1 + 0x78) = param_2[0xd];
  *(undefined8 *)(puVar1 + 0x70) = uVar2;
  *(undefined8 *)(puVar1 + 0x88) = uVar4;
  *(undefined8 *)(puVar1 + 0x80) = uVar3;
  uVar2 = param_2[0x10];
  uVar4 = param_2[0x13];
  uVar3 = param_2[0x12];
  *(undefined8 *)(puVar1 + 0x98) = param_2[0x11];
  *(undefined8 *)(puVar1 + 0x90) = uVar2;
  *(undefined8 *)(puVar1 + 0xa8) = uVar4;
  *(undefined8 *)(puVar1 + 0xa0) = uVar3;
  uVar2 = param_2[4];
  uVar4 = param_2[7];
  uVar3 = param_2[6];
  *(undefined8 *)(puVar1 + 0x38) = param_2[5];
  *(undefined8 *)(puVar1 + 0x30) = uVar2;
  *(undefined8 *)(puVar1 + 0x48) = uVar4;
  *(undefined8 *)(puVar1 + 0x40) = uVar3;
  uVar2 = param_2[8];
  uVar4 = param_2[0xb];
  uVar3 = param_2[10];
  *(undefined8 *)(puVar1 + 0x58) = param_2[9];
  *(undefined8 *)(puVar1 + 0x50) = uVar2;
  *(undefined8 *)(puVar1 + 0x68) = uVar4;
  *(undefined8 *)(puVar1 + 0x60) = uVar3;
  uVar2 = *param_2;
  uVar4 = param_2[3];
  uVar3 = param_2[2];
  *(undefined8 *)(puVar1 + 0x18) = param_2[1];
  *(undefined8 *)(puVar1 + 0x10) = uVar2;
  *(undefined8 *)(puVar1 + 0x28) = uVar4;
  *(undefined8 *)(puVar1 + 0x20) = uVar3;
  FUN_10005b6d0(param_2);
  FUN_100059c88(FUN_10005c14c,puVar1);
  _swift_release(puVar1);
  return;
}

