// rea decompile_all
// name: FUN_100485734
// address: 0x100485734
// body: available
// range: 0x100485734-0x10048581b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100485734(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long unaff_x20;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  
  FUN_1004863cc();
  FUN_100490f7c();
  _swift_release(param_1);
  lVar4 = *(long *)(unaff_x20 + 0x58);
  plVar3 = *(long **)(lVar4 + 0x10);
  pcVar5 = *(code **)(*plVar3 + 0x58);
  _swift_retain(lVar4);
  (*pcVar5)();
  _swift_beginAccess(lVar4 + 0x18,auStack_48,1,0);
  puVar1 = PTR___swiftEmptySetSingleton_1007028f8;
  uVar2 = *(undefined8 *)(lVar4 + 0x18);
  *(undefined **)(lVar4 + 0x18) = PTR___swiftEmptySetSingleton_1007028f8;
  _swift_bridgeObjectRelease(uVar2);
  (**(code **)(*plVar3 + 0x60))();
  _swift_release(lVar4);
  lVar4 = *(long *)(unaff_x20 + 0x60);
  plVar3 = *(long **)(lVar4 + 0x10);
  pcVar5 = *(code **)(*plVar3 + 0x58);
  _swift_retain(lVar4);
  (*pcVar5)();
  _swift_beginAccess(lVar4 + 0x18,auStack_60,1,0);
  uVar2 = *(undefined8 *)(lVar4 + 0x18);
  *(undefined **)(lVar4 + 0x18) = puVar1;
  _swift_bridgeObjectRelease(uVar2);
  (**(code **)(*plVar3 + 0x60))();
  _swift_release(lVar4);
  return;
}

