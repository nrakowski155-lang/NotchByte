// rea decompile_all
// name: FUN_100292978
// address: 0x100292978
// body: available
// range: 0x100292978-0x100292a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100292978(long param_1,undefined8 param_2)

{
  long lVar1;
  long unaff_x21;
  undefined8 *puVar2;
  undefined1 auStack_58 [24];
  
  lVar1 = param_1;
  FUN_100294888();
  _swift_allocObject();
  *(undefined8 *)(lVar1 + 0x18) = 0;
  *(undefined8 *)(lVar1 + 0x20) = 0;
  puVar2 = (undefined8 *)(lVar1 + 0x10);
  *puVar2 = 0;
  _swift_beginAccess(puVar2,auStack_58,0x21,0);
  FUN_1002c7da8(puVar2);
  _swift_endAccess(auStack_58);
  _swift_retain(lVar1);
  _swift_bridgeObjectRetain(param_2);
  FUN_100292bd0(param_1,param_2,lVar1,param_1,param_2);
  _swift_bridgeObjectRelease(param_2);
  if (unaff_x21 != 0) {
    _swift_release(lVar1);
  }
  return lVar1;
}

