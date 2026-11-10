// rea decompile_all
// name: FUN_100296700
// address: 0x100296700
// body: available
// range: 0x100296700-0x1002969c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100296970 to 0x10059d330 _objc_exception_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1002969bc to 0x10059d318 _objc_autoreleaseReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002969c0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autorelease replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */

ID FUN_100296700(void)

{
  ID IVar1;
  class_t *pcVar2;
  ID IVar3;
  ID IVar4;
  undefined *self;
  ID self_00;
  ID IVar5;
  long lVar6;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_108 [128];
  ID local_88;
  ID local_80;
  ID local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  IVar1 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle);
  local_88 = NSBundle::resourceURL(IVar1);
  pcVar2 = &objc::class_t::swift_crypto_CCryptoBoringSSL_SWIFTPM_MODULE_BUNDLER_FINDER;
  _objc_opt_class(&objc::class_t::swift_crypto_CCryptoBoringSSL_SWIFTPM_MODULE_BUNDLER_FINDER);
  IVar1 = NSBundle::bundleForClass_((ID)&_OBJC_CLASS___NSBundle,pcVar2);
  local_80 = NSBundle::resourceURL(IVar1);
  IVar1 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle);
  local_78 = NSBundle::bundleURL(IVar1);
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_88,3);
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  lStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = (long *)0x0;
  IVar3 = NSArray::countByEnumeratingWithState_objects_count_(IVar1,&local_150,auStack_108,0x10);
  if (IVar3 != 0) {
    lVar6 = *local_140;
    do {
      IVar5 = 0;
      do {
        if (*local_140 != lVar6) {
          _objc_enumerationMutation(IVar1);
        }
        self_00 = *(ID *)(lStack_148 + IVar5 * 8);
        IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____bundle);
        IVar4 = objc_stub::URLByAppendingPathComponent_(self_00,IVar4);
        IVar4 = NSBundle::bundleWithURL_((ID)&_OBJC_CLASS___NSBundle,IVar4);
        if (IVar4 != 0) {
          if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
            return IVar4;
          }
                    /* WARNING: Subroutine does not return */
          ___stack_chk_fail(0);
        }
        IVar5 = IVar5 + 1;
      } while (IVar3 != IVar5);
      IVar3 = NSArray::countByEnumeratingWithState_objects_count_(IVar1,&local_150,auStack_108,0x10)
      ;
    } while (IVar3 != 0);
  }
  self = &_OBJC_CLASS___NSException;
  _objc_alloc();
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_unabletofindbundlenamed__);
  IVar1 = objc_stub::initWithName_reason_userInfo_((ID)self,&cf_SwiftPMResourcesAccessor,IVar1,0);
                    /* WARNING: Subroutine does not return */
  _objc_exception_throw(IVar1);
}

