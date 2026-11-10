// rea decompile_all
// name: FUN_1000e03dc
// address: 0x1000e03dc
// body: available
// range: 0x1000e03dc-0x1000e0617 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000e0614 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000e03dc(void)

{
  undefined *puVar1;
  URL self;
  NSString *pNVar2;
  ID IVar3;
  ulong uVar4;
  Dictionary<undefined,undefined> DVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  String SVar9;
  undefined8 local_70 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long local_48;
  long local_38;
  
  uVar8 = (uint)local_70;
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  self.unknown = (undefined *)
                 NSFileManager::defaultManager(&_OBJC_CLASS___NSFileManager,"defaultManager");
  SVar9 = Foundation::URL::get_path(self);
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(SVar9.bridgeObject);
  local_60 = 0;
  IVar3 = NSFileManager::attributesOfItemAtPath_error_
                    ((ID)self.unknown,"attributesOfItemAtPath:error:",pNVar2,&local_60);
  if (IVar3 == 0) {
    uVar7 = local_60;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    _swift_errorRelease(uVar7);
LAB_1000e0560:
    uStack_58 = 0;
    local_60 = 0;
    local_48 = 0;
    uStack_50 = 0;
  }
  else {
    uVar4 = 0;
    FUN_100002f08();
    FUN_100002a04(&DAT_10075e120,FUN_100002f08,&TargetProtocolConformanceDescriptor_100610aa0);
    puVar1 = PTR___type_metadata_for_Any_1007028c8;
    DVar5 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
    if (DVar5.unknown == (undefined *)0x0) goto LAB_1000e0560;
    if (*(long *)(DVar5.unknown + 0x10) == 0) {
      uStack_58 = 0;
      local_60 = 0;
      local_48 = 0;
      uStack_50 = 0;
    }
    else {
      lVar6 = *(long *)PTR__NSFileSystemFileNumber_1006fded8;
      _swift_bridgeObjectRetain(DVar5.unknown);
      thunk_FUN_10000e988(lVar6);
      if ((uVar4 & 1) == 0) {
        _swift_bridgeObjectRelease(DVar5.unknown);
        uStack_58 = 0;
        local_60 = 0;
        local_48 = 0;
        uStack_50 = 0;
      }
      else {
        FUN_10000e624(*(long *)(DVar5.unknown + 0x38) + lVar6 * 0x20,&local_60);
        _swift_bridgeObjectRelease(DVar5.unknown);
      }
    }
    _swift_bridgeObjectRelease(DVar5.unknown);
    if (local_48 != 0) {
      _swift_dynamicCast(local_70,&local_60,puVar1 + 8,
                         PTR___type_metadata_for_Swift_UInt64_1007027b8,6);
      if (uVar8 == 0) {
        local_70[0] = 0;
      }
      uVar8 = uVar8 ^ 1;
      goto LAB_1000e05e8;
    }
  }
  FUN_100009a38(&local_60,&DAT_100769320);
  local_70[0] = 0;
  uVar8 = 1;
LAB_1000e05e8:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(local_70[0],uVar8);
}

