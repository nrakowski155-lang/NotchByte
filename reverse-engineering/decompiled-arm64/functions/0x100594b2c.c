// rea decompile_all
// name: FUN_100594b2c
// address: 0x100594b2c
// body: available
// range: 0x100594b2c-0x100594c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100594b2c(long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *puVar5;
  ID self;
  undefined8 uVar6;
  ID local_90;
  Binding local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  puVar1 = (undefined8 *)(param_1 + _TtC11RichTextKit19RichTextCoordinator::text);
  _swift_beginAccess(puVar1,auStack_58,0,0);
  lVar4 = _TtC11RichTextKit19RichTextCoordinator::textView;
  puVar2 = (undefined *)*puVar1;
  uVar3 = puVar1[1];
  uVar6 = puVar1[2];
  _swift_beginAccess(param_1 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_70,0,0);
  self = *(ID *)(param_1 + lVar4);
  _swift_retain(puVar2);
  _swift_retain(uVar3);
  local_90 = _objc_msgSend(self,"attributedString");
  puVar5 = &DAT_1007820c0;
  local_88.unknown = puVar2;
  uStack_80 = uVar3;
  local_78 = uVar6;
  FUN_1001be828(&DAT_1007820c0);
  SwiftUI::Binding::set_wrappedValue(&local_88,&local_90,puVar5);
  _swift_release(uVar3);
  _swift_release(puVar2);
  return;
}

