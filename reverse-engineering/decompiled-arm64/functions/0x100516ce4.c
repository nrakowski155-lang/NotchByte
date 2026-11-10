// rea decompile_all
// name: _TtCV10CodeEditor27UXCodeTextViewRepresentable11Coordinator::textDidChange:
// address: 0x100516ce4
// body: available
// range: 0x100516ce4-0x100516df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void _TtCV10CodeEditor27UXCodeTextViewRepresentable11Coordinator::textDidChange_
               (ID param_1,SEL param_2,ID param_3)

{
  Notification NVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long extraout_x8;
  long lVar4;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined1 auStack_60 [24];
  long local_48;
  
  NVar1 = Foundation::Notification::typeMetadataAccessor();
  lVar4 = *(long *)(NVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  Foundation::Notification::__unconditionallyBridgeFromObjectiveC((Notification)param_3);
  Foundation::Notification::_get_object((Notification)param_1);
  if (local_48 == 0) {
    FUN_10024dacc(auStack_60,&DAT_10077bf10);
  }
  else {
    uVar2 = 0;
    FUN_1005184f4(0);
    puVar3 = &local_68;
    _swift_dynamicCast(puVar3,auStack_60,PTR___type_metadata_for_Any_1007028c8 + 8,uVar2,6);
    if (((ulong)puVar3 & 1) != 0) {
      FUN_100516bdc(local_68);
    }
  }
  (**(code **)(lVar4 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),NVar1.unknown);
  return;
}

