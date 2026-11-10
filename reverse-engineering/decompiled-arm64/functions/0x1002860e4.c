// rea decompile_all
// name: FUN_1002860e4
// address: 0x1002860e4
// body: available
// range: 0x1002860e4-0x1002863b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002863b0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1002860e4(undefined8 param_1,NSData *param_2,Data param_3)

{
  Data DVar1;
  code *pcVar2;
  CryptoKitError CVar3;
  SHA256Digest SVar4;
  Data DVar5;
  undefined7 extraout_var;
  undefined8 *puVar6;
  undefined8 uVar7;
  long extraout_x8;
  NSData *pNVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_80 [8];
  Data local_78;
  undefined8 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  SVar4 = CryptoKit::SHA256Digest::typeMetadataAccessor();
  lVar9 = *(long *)(SVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar6 = (undefined8 *)PTR__kSecKeyAlgorithmRSASignatureDigestPKCS1v15SHA256_1006ff200;
  if ((((ulong)param_2 & 0xff) == 0) ||
     (puVar6 = (undefined8 *)PTR__kSecKeyAlgorithmRSASignatureDigestPSSSHA256_1006ff220,
     ((uint)param_2 & 0xff) == 1)) {
    pNVar8 = (NSData *)*puVar6;
    (**(code **)(lVar9 + 0x10))
              (auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_1,SVar4.unknown);
    FUN_100002a04(&DAT_100771898,PTR_typeMetadataAccessor_1006febc8,
                  PTR_CryptoKit__CryptoKit__SHA256Digest_>Foundation__ContiguousBytes_1006febb8);
    Foundation::ContiguousBytes::_withUnsafeBytes();
    (**(code **)(lVar9 + 8))(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),SVar4.unknown);
    DVar1.unknown = local_78.unknown;
    local_78.unknown = (undefined *)0x0;
    param_2 = Foundation::Data::_bridgeToObjectiveC(DVar1);
    _SecKeyCreateSignature(param_3.unknown,pNVar8,param_2,&local_78);
    DVar5.unknown = local_78.unknown;
    if (param_3.unknown == (undefined *)0x0) {
      if (local_78.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1002863b8);
        (*pcVar2)();
      }
      uVar7 = 0;
      FUN_10027a3e8(0);
      puVar6 = (undefined8 *)&DAT_1007718a8;
      FUN_100002a04(&DAT_1007718a8,FUN_10027a3e8,
                    PTR_Foundation____C__CFErrorRef_>Swift__Error_1006fdd98);
      _swift_allocError(uVar7,puVar6,0,0);
      *puVar6 = DVar5.unknown;
      _swift_willThrow();
      FUN_1000863a4(DVar1.unknown,uStack_70);
      param_3.unknown = DVar5.unknown;
    }
    else {
      DVar5 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(param_3);
      param_3 = DVar5;
      param_2 = pNVar8;
      FUN_10027e974();
      FUN_1000863a4(DVar5.unknown,pNVar8);
      FUN_1000863a4(DVar1.unknown,uStack_70);
    }
  }
  else {
    CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar9 = CONCAT71(extraout_var,CVar3.value);
    puVar6 = &DAT_1007714e8;
    FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                  PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
    _swift_allocError(lVar9,puVar6,0,0);
    (**(code **)(*(long *)(lVar9 + -8) + 0x68))
              (puVar6,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar9);
    _swift_willThrow();
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  auVar10._8_8_ = param_2;
  auVar10._0_8_ = param_3.unknown;
  return auVar10;
}

