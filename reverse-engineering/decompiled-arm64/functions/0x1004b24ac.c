// rea decompile_all
// name: FUN_1004b24ac
// address: 0x1004b24ac
// body: available
// range: 0x1004b24ac-0x1004b25bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b24ac(Date param_1,Date param_2)

{
  Set<Component> SVar1;
  Calendar CVar2;
  long extraout_x8;
  undefined1 auStack_60 [32];
  
  SVar1.unknown = (undefined *)0x0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar1.unknown + -8) + 0x40));
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074();
  CVar2.unknown = (undefined *)0x0;
  _swift_beginAccess();
  FUN_1004ad154(SVar1.unknown,auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar1,param_2,param_1,CVar2);
  _swift_bridgeObjectRelease(SVar1.unknown);
  CVar2 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar2.unknown + -8) + 8))
            (auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),CVar2.unknown);
  return;
}

