// rea decompile_all
// name: FUN_10023135c
// address: 0x10023135c
// body: available
// range: 0x10023135c-0x100231567 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100231564 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10023135c(Color param_1)

{
  undefined *puVar1;
  NSColor *this;
  NSColor *pNVar2;
  ID IVar3;
  undefined8 uVar4;
  Color CVar5;
  NSArray *pNVar6;
  long lVar7;
  NSNumber *this_00;
  NSNumber *pNVar8;
  ID unaff_x20;
  
  puVar1 = &DAT_10076e970;
  FUN_1001be828();
  _swift_allocObject();
  *(undefined8 *)(puVar1 + 0x18) = 6;
  *(undefined8 *)(puVar1 + 0x10) = 3;
  this = (NSColor *)0x0;
  FUN_10000f128(0,&DAT_10076e978,&PTR__OBJC_CLASS___NSColor_100746918);
  CVar5.unknown = param_1.unknown;
  _swift_retain();
  pNVar2 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,CVar5);
  IVar3 = _objc_msgSend((ID)pNVar2,"CGColor");
  uVar4 = 0;
  FUN_100231848();
  *(undefined8 *)(puVar1 + 0x38) = uVar4;
  *(ID *)(puVar1 + 0x20) = IVar3;
  CVar5.unknown = param_1.unknown;
  _swift_retain();
  pNVar2 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,CVar5);
  IVar3 = _objc_msgSend((ID)pNVar2,"CGColor");
  *(undefined8 *)(puVar1 + 0x58) = uVar4;
  *(ID *)(puVar1 + 0x40) = IVar3;
  CVar5 = SwiftUI::Color::opacity(0.0,param_1);
  pNVar2 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,CVar5);
  IVar3 = _objc_msgSend((ID)pNVar2,"CGColor");
  *(undefined8 *)(puVar1 + 0x78) = uVar4;
  *(ID *)(puVar1 + 0x60) = IVar3;
  pNVar6 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar1);
  _objc_msgSend(unaff_x20,"setColors:",pNVar6);
  lVar7 = 0;
  FUN_100231898();
  _swift_allocObject();
  *(undefined8 *)(lVar7 + 0x18) = 7;
  *(undefined8 *)(lVar7 + 0x10) = 3;
  this_00 = (NSNumber *)0x0;
  FUN_10000f128(0,&DAT_10076e980,&PTR__OBJC_CLASS___NSNumber_1007468a8);
  pNVar8 = (extension_Foundation)::__C::NSNumber::__allocating_init(this_00,0.0);
  *(NSNumber **)(lVar7 + 0x20) = pNVar8;
  pNVar8 = (extension_Foundation)::__C::NSNumber::__allocating_init(this_00,0.9);
  *(NSNumber **)(lVar7 + 0x28) = pNVar8;
  pNVar8 = (extension_Foundation)::__C::NSNumber::__allocating_init(this_00,1.0);
  *(NSNumber **)(lVar7 + 0x30) = pNVar8;
  pNVar6 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(lVar7);
  _objc_msgSend(unaff_x20,"setLocations:",pNVar6);
  return 0;
}

