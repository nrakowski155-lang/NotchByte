// rea decompile_all
// name: FUN_1000e9cbc
// address: 0x1000e9cbc
// body: available
// range: 0x1000e9cbc-0x1000e9d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000e9d68 to 0x100009ecc FUN_100009ecc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e9cbc(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *unaff_x20;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = unaff_x20[1];
  puVar1 = (undefined8 *)(param_1 + DAT_100765ab0);
  uVar3 = puVar1[1];
  *puVar1 = *unaff_x20;
  puVar1[1] = uVar4;
  _swift_retain();
  _swift_release(uVar3);
  uVar4 = unaff_x20[3];
  puVar1 = (undefined8 *)(param_1 + DAT_100765ab8);
  uVar3 = puVar1[1];
  *puVar1 = unaff_x20[2];
  puVar1[1] = uVar4;
  _swift_retain();
  _swift_release(uVar3);
  uVar4 = *(undefined8 *)(param_1 + DAT_100765ac0);
  *(undefined8 *)(param_1 + DAT_100765ac0) = unaff_x20[4];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar4);
  uVar3 = unaff_x20[6];
  puVar1 = (undefined8 *)(param_1 + DAT_100765ac8);
  uVar4 = *puVar1;
  uVar2 = puVar1[1];
  *puVar1 = unaff_x20[5];
  puVar1[1] = uVar3;
  _swift_retain();
  FUN_100009ecc(uVar4,uVar2);
  return;
}

