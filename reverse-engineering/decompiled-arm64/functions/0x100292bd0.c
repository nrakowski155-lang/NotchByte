// rea decompile_all
// name: FUN_100292bd0
// address: 0x100292bd0
// body: available
// range: 0x100292bd0-0x100292dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100292dcc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100292bd0(undefined8 param_1,_StringObject param_2,ulong param_3,long param_4,char *param_5
                  ,void *param_6)

{
  CryptoKitError CVar1;
  long *plVar2;
  __int64 _Var3;
  undefined7 extraout_var;
  long lVar5;
  UnsafeBufferPointer<__int8> UVar6;
  long unaff_x21;
  String SVar7;
  undefined *local_a0;
  ulong uStack_98;
  long local_80;
  char *pcStack_78;
  void *local_70;
  long local_68;
  undefined1 auStack_60 [24];
  long local_48;
  long lVar4;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_80 = param_4;
  pcStack_78 = param_5;
  local_70 = param_6;
  if (((param_3 >> 0x3c & 1) == 0) &&
     ((param_3 & 0x2000000000000000) != 0 || ((ulong)param_2.unknown & 0x1000000000000000) != 0)) {
    if ((param_3 >> 0x3d & 1) == 0) {
      if (((ulong)param_2.unknown >> 0x3c & 1) == 0) {
        UVar6 = Swift::_StringObject::get_sharedUTF8(param_2);
      }
      else {
        UVar6.unknown = (undefined *)((param_3 & 0xfffffffffffffff) + 0x20);
      }
      FUN_100292ac8(param_1,UVar6.unknown,param_4,param_5,param_6);
      goto joined_r0x000100292d64;
    }
    uStack_98 = param_3 & 0xffffffffffffff;
    local_a0 = param_2.unknown;
    _swift_beginAccess(param_4 + 0x10,auStack_60,0x21,0);
    plVar2 = &local_68;
    local_68 = param_4 + 0x10;
    FUN_1002a15b8(plVar2,&local_a0);
    SVar7.bridgeObject = param_6;
    SVar7.str = param_5;
    _Var3 = Swift::String::get_count(SVar7);
    if (_Var3 != (int)plVar2) {
      CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      lVar4 = CONCAT71(extraout_var,CVar1.value);
      lVar5 = lVar4;
      FUN_10027ba1c();
      _swift_allocError(lVar4,lVar5,0,0);
      (**(code **)(*(long *)(lVar4 + -8) + 0x68))
                (lVar5,*(undefined4 *)
                        PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
                 ,lVar4);
      _swift_willThrow();
      _swift_endAccess(auStack_60);
      _swift_bridgeObjectRelease(param_6);
      _swift_release(param_4);
      goto LAB_100292d78;
    }
    _swift_endAccess(auStack_60);
    _swift_release(param_4);
  }
  else {
    Swift::_StringGuts::__slowWithCString((_StringGuts)0x100295574);
joined_r0x000100292d64:
    if (unaff_x21 != 0) {
      _swift_bridgeObjectRelease(param_6);
      _swift_release(param_4);
      goto LAB_100292d78;
    }
    _swift_release(param_4);
  }
  _swift_bridgeObjectRelease(param_6);
LAB_100292d78:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

