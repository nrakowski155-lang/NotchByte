// rea decompile_all
// name: FUN_100484f34
// address: 0x100484f34
// body: available
// range: 0x100484f34-0x100484ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100484f34(void)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined1 auStack_58 [24];
  
  if (DAT_1007779d8 != -1) {
    _swift_once(&DAT_1007779d8,FUN_100484ebc);
  }
  lVar1 = DAT_100784430;
  lVar3 = *(long *)(DAT_100784430 + 0x58);
  plVar2 = *(long **)(lVar3 + 0x10);
  pcVar4 = *(code **)(*plVar2 + 0x58);
  _swift_retain(DAT_100784430);
  _swift_retain(lVar3);
  (*pcVar4)();
  _swift_beginAccess(lVar3 + 0x18,auStack_58,0,0);
  uVar5 = *(undefined8 *)(lVar3 + 0x18);
  pcVar4 = *(code **)(*plVar2 + 0x60);
  _swift_bridgeObjectRetain(uVar5);
  (*pcVar4)();
  _swift_release(lVar1);
  _swift_release(lVar3);
  return uVar5;
}

