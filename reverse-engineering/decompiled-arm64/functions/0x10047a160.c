// rea decompile_all
// name: FUN_10047a160
// address: 0x10047a160
// body: available
// range: 0x10047a160-0x10047a5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10047a360 to 0x10059d384 _objc_retain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10047a5a8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined * FUN_10047a160(ulong param_1)

{
  undefined8 uVar1;
  bool bVar2;
  Logger LVar3;
  ObservableObjectPublisher *this;
  ID IVar4;
  undefined *puVar5;
  Logger LVar6;
  OS_os_log *pOVar7;
  OS_os_log *pOVar8;
  OS_os_log *pOVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  undefined8 uVar12;
  undefined *puVar13;
  char *pcVar14;
  long extraout_x8;
  long lVar15;
  String SVar16;
  undefined auStack_a0 [8];
  undefined1 local_98 [24];
  undefined1 auStack_80 [16];
  undefined *local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  LVar3 = os::Logger::typeMetadataAccessor();
  lVar15 = *(long *)(LVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  puVar13 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_10047a5ec();
  _swift_initStaticObject();
  FUN_10047a5ac();
  this = (extension_Combine)::Combine::ObservableObject::_get_objectWillChange();
  Combine::ObservableObjectPublisher::send(this);
  _swift_release(this);
  IVar4 = SMAppService::mainAppService((ID)&_OBJC_CLASS___SMAppService,"mainAppService");
  if ((param_1 & 1) == 0) {
    pcVar14 = "unregisterAndReturnError:";
  }
  else {
    IVar4 = SMAppService::status(IVar4,"status");
    if (IVar4 == 1) {
      IVar4 = SMAppService::mainAppService((ID)&_OBJC_CLASS___SMAppService,"mainAppService");
      local_70 = (undefined *)0x0;
      IVar4 = SMAppService::unregisterAndReturnError_(IVar4,"unregisterAndReturnError:",&local_70);
      if ((int)IVar4 == 0) {
        puVar5 = local_70;
        Foundation::__convertNSErrorToError();
        _swift_willThrow(0);
        _swift_errorRelease(puVar5);
      }
    }
    IVar4 = SMAppService::mainAppService((ID)&_OBJC_CLASS___SMAppService,"mainAppService");
    pcVar14 = "registerAndReturnError:";
  }
  local_70 = (undefined *)0x0;
  IVar4 = SMAppService::unregisterAndReturnError_(IVar4,pcVar14,&local_70);
  if ((int)IVar4 == 0) {
    puVar5 = local_70;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    if (DAT_1007c4880 != -1) {
      _swift_once(&DAT_1007c4880,FUN_1004794bc);
    }
    LVar6 = LVar3;
    FUN_100009074(LVar3.unknown,&DAT_1007c4888);
    (**(code **)(lVar15 + 0x10))(puVar13,LVar6.unknown,LVar3.unknown);
    _swift_errorRetain(puVar5);
    LVar6.unknown = puVar5;
    _swift_errorRetain();
    pOVar7 = os::Logger::get_logObject(LVar6);
    pOVar8 = pOVar7;
    static_(extension_in_os):__C.os_log_type_t.error.getter_:___C.os_log_type_t::_get_error();
    pOVar9 = pOVar7;
    _os_log_type_enabled(pOVar7,(uint)pOVar8 & 0xff);
    if ((int)pOVar9 == 0) {
      _swift_errorRelease(puVar5);
      _swift_errorRelease(puVar5);
      _swift_errorRelease(puVar5);
    }
    else {
      puVar10 = (undefined4 *)0x16;
      _swift_slowAlloc(0x16,0xffffffffffffffff);
      puVar11 = (undefined *)0x40;
      _swift_slowAlloc(0x40,0xffffffffffffffff);
      *puVar10 = 0x8200202;
      bVar2 = (param_1 & 1) == 0;
      uVar12 = 0x656c62616e65;
      if (bVar2) {
        uVar12 = 0x656c6261736964;
      }
      uVar1 = 0xe600000000000000;
      if (bVar2) {
        uVar1 = 0xe700000000000000;
      }
      local_70 = puVar11;
      FUN_100479d10(uVar12,uVar1,&local_70);
      *(undefined8 *)(puVar10 + 1) = uVar12;
      _swift_bridgeObjectRelease(uVar1);
      *(undefined2 *)(puVar10 + 3) = 0x820;
      _swift_getErrorValue(puVar5,auStack_80,local_98);
      SVar16 = (extension_Foundation)::Swift::Error::get_localizedDescription();
      pcVar14 = SVar16.str;
      FUN_100479d10(pcVar14,SVar16.bridgeObject,&local_70);
      *(char **)((long)puVar10 + 0xe) = pcVar14;
      _swift_bridgeObjectRelease(SVar16.bridgeObject);
      _swift_errorRelease(puVar5);
      _swift_errorRelease(puVar5);
      __os_log_impl(0x100000000,pOVar7,(uint)pOVar8 & 0xff,"Failed to %s launch at login: %s",
                    puVar10,0x16);
      _swift_arrayDestroy(puVar11,2,PTR___type_metadata_for_Any_1007028c8 + 8);
      _swift_slowDealloc(puVar11,0xffffffffffffffff,0xffffffffffffffff);
      _swift_slowDealloc(puVar10,0xffffffffffffffff,0xffffffffffffffff);
      _swift_errorRelease(puVar5);
    }
    (**(code **)(lVar15 + 8))(puVar13,LVar3.unknown);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
      return puVar13;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return local_70;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

