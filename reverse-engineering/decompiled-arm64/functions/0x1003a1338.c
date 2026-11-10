// rea decompile_all
// name: FUN_1003a1338
// address: 0x1003a1338
// body: available
// range: 0x1003a1338-0x1003a13fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a1338(undefined8 param_1)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *unaff_x20;
  
  uVar2 = *unaff_x20;
  uVar4 = unaff_x20[1];
  uVar3 = unaff_x20[2];
  uVar5 = unaff_x20[3];
  bVar1 = (*(byte *)(unaff_x20 + 4) & 1) == 0;
  if (bVar1) {
    _swift_bridgeObjectRetain(uVar2);
    FUN_1003a1600(1,2,1,param_1,uVar2);
  }
  else {
    _swift_unknownObjectRetain(uVar2);
    FUN_1003a18d4(2,2,1,param_1,uVar2,uVar4,uVar3,uVar5);
  }
  FUN_1003a2a78(uVar2,uVar4,uVar3,uVar5,!bVar1);
  return;
}

