// rea decompile_all
// name: FUN_100546120
// address: 0x100546120
// body: available
// range: 0x100546120-0x10054626b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100546120(void)

{
  long lVar1;
  undefined *puVar2;
  Locale LVar3;
  Locale LVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  long extraout_x8;
  long lVar7;
  undefined8 auStack_60 [2];
  
  LVar3 = Foundation::Locale::typeMetadataAccessor();
  lVar7 = *(long *)(LVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (DAT_10077e780 != -1) {
    _swift_once(&DAT_10077e780,FUN_1005679a8);
  }
  puVar2 = DAT_1007846a0;
  LVar4.unknown = DAT_1007846a0;
  _swift_retain();
  Foundation::Locale::get_current(LVar4);
  uVar6 = 0x10;
  puVar5 = &stack0xffffffffffffffb0 + lVar1;
  FUN_100573b7c();
  (**(code **)(lVar7 + 8))(&stack0xffffffffffffffb0 + lVar1,LVar3.unknown);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(undefined1 **)((long)auStack_60 + lVar1) = puVar5;
  *(undefined8 *)((long)auStack_60 + lVar1 + 8) = uVar6;
  SwiftUI::Label::_init();
  _swift_release(puVar2);
  _swift_bridgeObjectRelease(uVar6);
  return;
}

