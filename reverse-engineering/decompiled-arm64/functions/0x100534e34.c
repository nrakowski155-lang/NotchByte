// rea decompile_all
// name: FUN_100534e34
// address: 0x100534e34
// body: available
// range: 0x100534e34-0x100534f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100534e34(undefined *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  Locale LVar1;
  undefined *puVar2;
  Locale LVar3;
  undefined1 *puVar4;
  long extraout_x8;
  long lVar5;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined *puStack_68;
  
  LVar1 = Foundation::Locale::typeMetadataAccessor();
  lVar5 = *(long *)(LVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  puVar2 = param_1;
  FUN_1005360f0(param_1,param_2,param_3,param_4);
  FUN_1005359b0(param_1,param_2,param_3,param_4);
  LVar3.unknown = puVar2;
  _swift_retain();
  Foundation::Locale::get_current(LVar3);
  puVar4 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_100573b7c();
  (**(code **)(lVar5 + 8))(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),LVar1.unknown);
  local_70 = puVar4;
  puStack_68 = param_1;
  SwiftUI::Label::_init();
  _swift_release(puVar2);
  _swift_bridgeObjectRelease(param_1);
  return;
}

