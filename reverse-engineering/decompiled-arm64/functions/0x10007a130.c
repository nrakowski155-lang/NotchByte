// rea decompile_all
// name: FUN_10007a130
// address: 0x10007a130
// body: available
// range: 0x10007a130-0x10007a1af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10007a1ac to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007a130(undefined8 *param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  _swift_allocObject(param_2,0x88,7);
  uVar1 = param_1[8];
  uVar3 = param_1[0xb];
  uVar2 = param_1[10];
  *(undefined8 *)(param_2 + 0x58) = param_1[9];
  *(undefined8 *)(param_2 + 0x50) = uVar1;
  *(undefined8 *)(param_2 + 0x68) = uVar3;
  *(undefined8 *)(param_2 + 0x60) = uVar2;
  uVar1 = param_1[0xc];
  *(undefined8 *)(param_2 + 0x78) = param_1[0xd];
  *(undefined8 *)(param_2 + 0x70) = uVar1;
  *(undefined8 *)(param_2 + 0x80) = param_1[0xe];
  uVar1 = *param_1;
  uVar3 = param_1[3];
  uVar2 = param_1[2];
  *(undefined8 *)(param_2 + 0x18) = param_1[1];
  *(undefined8 *)(param_2 + 0x10) = uVar1;
  *(undefined8 *)(param_2 + 0x28) = uVar3;
  *(undefined8 *)(param_2 + 0x20) = uVar2;
  uVar1 = param_1[4];
  uVar3 = param_1[7];
  uVar2 = param_1[6];
  *(undefined8 *)(param_2 + 0x38) = param_1[5];
  *(undefined8 *)(param_2 + 0x30) = uVar1;
  *(undefined8 *)(param_2 + 0x48) = uVar3;
  *(undefined8 *)(param_2 + 0x40) = uVar2;
  FUN_10007a68c(param_1);
  FUN_10001a294(0,param_3,param_2);
  _swift_release(param_2);
  return;
}

