// rea decompile_all
// name: FUN_100498bb0
// address: 0x100498bb0
// body: available
// range: 0x100498bb0-0x100498c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100498bb0(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 *unaff_x20;
  undefined8 uVar4;
  
  uVar4 = *unaff_x20;
  puVar1 = &DAT_10073cef8;
  _swift_allocObject(&DAT_10073cef8,0x18,7);
  _swift_weakInit(puVar1 + 0x10);
  puVar2 = &DAT_10073cf20;
  _swift_allocObject(&DAT_10073cf20,0x20,7);
  *(undefined **)(puVar2 + 0x10) = puVar1;
  *(undefined8 *)(puVar2 + 0x18) = uVar4;
  FUN_1004a0b0c(0);
  _swift_allocObject();
  _swift_retain();
  _swift_unknownObjectRetain(param_1);
  puVar3 = unaff_x20;
  FUN_1004a0e90();
  _swift_unknownObjectRelease(param_1);
  uVar4 = unaff_x20[5];
  unaff_x20[5] = puVar3;
  _swift_release(uVar4);
  return;
}

