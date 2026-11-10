// rea decompile_all
// name: FUN_1005515d0
// address: 0x1005515d0
// body: available
// range: 0x1005515d0-0x100551783 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1005515d0(ID param_1,byte param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                ulong param_6)

{
  undefined *self;
  ID self_00;
  ID IVar1;
  ID unaff_x20;
  
  if (param_1 == 0) {
    self = &_OBJC_CLASS___NSMutableParagraphStyle;
    _objc_allocWithZone();
    param_1 = _objc_msgSend((ID)self,"init");
  }
  _swift_getObjCClassFromMetadata();
  _objc_allocWithZone();
  self_00 = _objc_msgSend(unaff_x20,"init");
  if (param_2 < 2) {
    IVar1 = (ID)param_2;
    if (param_2 != 0) {
      IVar1 = 1;
    }
  }
  else if (param_2 == 2) {
    IVar1 = 3;
  }
  else if (param_2 == 3) {
    IVar1 = 2;
  }
  else {
    IVar1 = _objc_msgSend(param_1,"alignment");
  }
  _objc_msgSend(self_00,"setAlignment:",IVar1);
  if ((param_6 & 1) != 0) {
    _objc_msgSend(param_1,"lineSpacing");
  }
  _objc_msgSend(self_00,"setLineSpacing:");
  if ((param_4 & 1) == 0) {
    _objc_msgSend(self_00,"setHeadIndent:",param_3);
  }
  else {
    _objc_msgSend(param_1,"headIndent");
    _objc_msgSend(self_00,"setHeadIndent:");
    _objc_msgSend(param_1,"headIndent");
  }
  _objc_msgSend(self_00,"setFirstLineHeadIndent:");
  return self_00;
}

