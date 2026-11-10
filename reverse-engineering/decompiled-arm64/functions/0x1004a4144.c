// rea decompile_all
// name: FUN_1004a4144
// address: 0x1004a4144
// body: available
// range: 0x1004a4144-0x1004a41f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a41f0 to 0x10059d900 _swift_retain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a4144(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *unaff_x20;
  undefined8 uVar6;
  
  uVar1 = *unaff_x20;
  uVar2 = unaff_x20[1];
  uVar6 = unaff_x20[2];
  puVar4 = &DAT_10073df50;
  _swift_allocObject(&DAT_10073df50,0x28,7);
  *(undefined8 *)(puVar4 + 0x10) = uVar1;
  *(undefined8 *)(puVar4 + 0x18) = uVar2;
  *(undefined8 *)(puVar4 + 0x20) = uVar6;
  puVar5 = &DAT_10077a278;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar5 + -8) + 0x10))(param_1,param_2,puVar5);
  puVar5 = &DAT_10077a280;
  FUN_1001be828();
  iVar3 = *(int *)(puVar5 + 0x24);
  *(undefined8 *)(param_1 + iVar3) = FUN_1004a4c68;
  ((undefined8 *)(param_1 + iVar3))[1] = puVar4;
  _swift_retain(uVar1);
  _swift_retain(uVar2);
  return;
}

