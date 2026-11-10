// rea decompile_all
// name: FUN_100486148
// address: 0x100486148
// body: available
// range: 0x100486148-0x1004862b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001004861e8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100486148(void)

{
  undefined *puVar1;
  Publisher PVar2;
  undefined *puVar3;
  AnyCancellable *this;
  long extraout_x8;
  long unaff_x20;
  long lVar4;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [24];
  
  PVar2 = Publisher::_typeMetadataAccessor();
  puVar1 = PTR__typeMetadataAccessor_1006fdde0;
  lVar4 = *(long *)(PVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter,"defaultCenter");
  (extension_Foundation)::__C::NSNotificationCenter::_publisher
            (auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),PVar2.unknown,0);
  puVar3 = &DAT_10073c6c0;
  _swift_allocObject(&DAT_10073c6c0,0x18,7);
  _swift_weakInit(puVar3 + 0x10);
  FUN_100002a04(&DAT_100778e18,puVar1,PTR__Foundation__Publisher_>Combine__Publisher_1006fddd8);
  this = (extension_Combine)::Combine::Publisher::_sink();
  _swift_release(puVar3);
  (**(code **)(lVar4 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),PVar2.unknown);
  _swift_beginAccess(unaff_x20 + 0x10,auStack_68,0x21,0);
  Combine::AnyCancellable::store(this,(undefined *)(unaff_x20 + 0x10));
  _swift_endAccess(auStack_68);
  _swift_release(this);
  return;
}

