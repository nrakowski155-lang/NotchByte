// rea decompile_all
// name: FUN_100481f9c
// address: 0x100481f9c
// body: available
// range: 0x100481f9c-0x10048220b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100482208 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100481f9c(undefined8 *param_1,undefined *param_2)

{
  long lVar1;
  Color CVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  NSColor *this;
  NSColor *pNVar6;
  Data DVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 local_68;
  long local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_2 != (undefined *)0x0) {
    CVar2.unknown = param_2;
    _swift_retain();
    SwiftUI::Color::_get_cgColor(CVar2);
    if ((((NSString *)CVar2.unknown != (NSString *)0x0) &&
        (_CGColorGetColorSpace(), (NSString *)CVar2.unknown != (NSString *)0x0)) &&
       (_CGColorSpaceCopyName(), (NSString *)CVar2.unknown != (NSString *)0x0)) {
      local_68 = 0;
      local_60 = 0;
      (extension_Foundation)::Swift::String::__conditionallyBridgeFromObjectiveC
                ((NSString *)CVar2.unknown);
      lVar1 = local_60;
      uVar8 = local_68;
      lVar3 = 0;
      if (local_60 != 0) {
        (extension_in_CoreGraphics):__C.CGColorRef.components.getter_:_[CoreGraphics.CGFloat]?::
        _get_components();
        if (lVar3 != 0) {
          puVar4 = &DAT_100777cb8;
          FUN_1001be828();
          _swift_allocObject();
          *(undefined8 *)(puVar4 + 0x18) = 4;
          *(undefined8 *)(puVar4 + 0x10) = 2;
          *(undefined **)(puVar4 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
          *(undefined8 *)(puVar4 + 0x20) = uVar8;
          *(long *)(puVar4 + 0x28) = lVar1;
          puVar5 = &DAT_100777cc0;
          FUN_1001be828();
          *(undefined **)(puVar4 + 0x58) = puVar5;
          *(long *)(puVar4 + 0x40) = lVar3;
          puVar5 = &DAT_100777c20;
          FUN_1001be828();
          param_1[3] = puVar5;
          _swift_release(param_2);
          *param_1 = puVar4;
          goto LAB_1004821c0;
        }
        _swift_bridgeObjectRelease(lVar1);
      }
    }
    this = (NSColor *)0x0;
    FUN_10000f128(0,&DAT_100777cb0,&PTR__OBJC_CLASS___NSColor_100746918);
    CVar2.unknown = param_2;
    _swift_retain();
    pNVar6 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,CVar2);
    local_68 = 0;
    pcVar9 = "archivedDataWithRootObject:requiringSecureCoding:error:";
    DVar7.unknown =
         (undefined *)
         NSKeyedArchiver::archivedDataWithRootObject_requiringSecureCoding_error_
                   (&_OBJC_CLASS___NSKeyedArchiver,
                    "archivedDataWithRootObject:requiringSecureCoding:error:",pNVar6,1,&local_68);
    if (DVar7.unknown != (undefined *)0x0) {
      DVar7 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar7);
      param_1[3] = PTR___type_metadata_for_Foundation_Data_1006fd778;
      _swift_release(param_2);
      *param_1 = DVar7.unknown;
      param_1[1] = pcVar9;
      goto LAB_1004821c0;
    }
    uVar8 = local_68;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    _swift_errorRelease(uVar8);
    _swift_release(param_2);
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
LAB_1004821c0:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

