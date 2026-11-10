// rea decompile_all
// name: FUN_100133878
// address: 0x100133878
// body: available
// range: 0x100133878-0x1001339f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100133878(undefined8 *param_1)

{
  State SVar1;
  NSPredicate *pNVar2;
  undefined *puVar3;
  undefined *puVar4;
  NSString *pNVar5;
  ID IVar6;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 local_60 [8];
  undefined8 uStack_58;
  
  uStack_70 = param_1[1];
  local_78 = *param_1;
  local_68 = param_1[2];
  SVar1.unfulfilled = 0xd8;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar1);
  pNVar2 = (NSPredicate *)0x0;
  FUN_10000f128(0,&DAT_100768bb0,&PTR__OBJC_CLASS___NSPredicate_100746ad8);
  puVar3 = &DAT_100760648;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar3 + 0x18) = 2;
  *(undefined8 *)(puVar3 + 0x10) = 1;
  *(undefined **)(puVar3 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
  puVar4 = puVar3;
  FUN_100137724();
  *(undefined **)(puVar3 + 0x40) = puVar4;
  *(undefined8 *)(puVar3 + 0x20) = 0xd000000000000030;
  *(undefined8 *)(puVar3 + 0x28) = 0x80000001005a7510;
  pNVar2 = (extension_Foundation)::__C::NSPredicate::___allocating_init(pNVar2);
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar6 = _objc_msgSend((ID)pNVar2,"evaluateWithObject:",pNVar5);
  _swift_bridgeObjectRelease(uStack_58);
  uStack_70 = param_1[0x11];
  local_78 = CONCAT71(local_78._1_7_,*(undefined1 *)(param_1 + 0x10));
  local_60[0] = (undefined1)IVar6;
  puVar3 = &DAT_10075e518;
  FUN_1000025c4(&DAT_10075e518);
  SwiftUI::State::set_wrappedValue((State *)&local_78,local_60,puVar3);
  return;
}

