// rea decompile_all
// name: FUN_100276964
// address: 0x100276964
// body: available
// range: 0x100276964-0x100276a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100276a54 to 0x100276aec FUN_100276aec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100276964(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  undefined *puVar5;
  undefined *puVar6;
  long unaff_x22;
  
  uVar2 = *(undefined8 *)(unaff_x22 + 0x20);
  uVar1 = *(undefined8 *)(unaff_x22 + 0x28);
  _swift_bridgeObjectRetain(uVar1);
  FUN_100245084(uVar2,uVar1);
  *(undefined8 *)(unaff_x22 + 0x50) = uVar2;
  _swift_bridgeObjectRelease(uVar1);
  *(undefined8 *)(unaff_x22 + 0x10) = uVar2;
  lVar3 = 0x20;
  _swift_task_alloc();
  *(long *)(unaff_x22 + 0x58) = lVar3;
  *(code **)(lVar3 + 0x10) = FUN_1002786bc;
  *(undefined8 *)(lVar3 + 0x18) = 0;
  plVar4 = (long *)(ulong)DAT_10077117c;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x60) = plVar4;
  puVar5 = &DAT_100770158;
  FUN_1001be828();
  puVar6 = puVar5;
  FUN_10025b1dc();
  *plVar4 = unaff_x22;
  plVar4[1] = (long)FUN_100276a58;
  FUN_100276aec(*(undefined8 *)(unaff_x22 + 0x18),(undefined8 *)(unaff_x22 + 0x10),param_3,
                *(undefined8 *)(unaff_x22 + 0x30),FUN_100279654,lVar3,
                *(undefined1 *)(unaff_x22 + 0x70),*(undefined8 *)(unaff_x22 + 0x38),
                *(undefined8 *)(unaff_x22 + 0x40),puVar5,&DAT_100737140,
                *(undefined8 *)(unaff_x22 + 0x48),puVar6,&PTR_PTR_1007370c0);
  return;
}

