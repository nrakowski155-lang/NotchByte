// rea decompile_all
// name: FUN_1002864dc
// address: 0x1002864dc
// body: available
// range: 0x1002864dc-0x10028671b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100286718 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1002864dc(Data param_1,undefined8 param_2,undefined8 param_3,char param_4,
                  undefined8 param_5)

{
  Data DVar1;
  bool bVar2;
  CryptoKitError CVar3;
  SHA256Digest SVar4;
  NSData *pNVar5;
  NSData *pNVar6;
  undefined7 extraout_var;
  undefined8 *puVar8;
  long extraout_x8;
  undefined8 uVar9;
  long lVar10;
  undefined1 auStack_80 [8];
  Data local_78;
  undefined8 uStack_70;
  long local_68;
  long lVar7;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  SVar4 = CryptoKit::SHA256Digest::typeMetadataAccessor();
  lVar10 = *(long *)(SVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar8 = (undefined8 *)PTR__kSecKeyAlgorithmRSASignatureDigestPKCS1v15SHA256_1006ff200;
  if ((param_4 == '\0') ||
     (puVar8 = (undefined8 *)PTR__kSecKeyAlgorithmRSASignatureDigestPSSSHA256_1006ff220,
     param_4 == '\x01')) {
    uVar9 = *puVar8;
    (**(code **)(lVar10 + 0x10))
              (auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_3,SVar4.unknown);
    FUN_100002a04(&DAT_100771898,PTR_typeMetadataAccessor_1006febc8,
                  PTR_CryptoKit__CryptoKit__SHA256Digest_>Foundation__ContiguousBytes_1006febb8);
    Foundation::ContiguousBytes::_withUnsafeBytes();
    (**(code **)(lVar10 + 8))(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),SVar4.unknown)
    ;
    DVar1.unknown = local_78.unknown;
    local_78.unknown = (undefined *)0x0;
    pNVar5 = Foundation::Data::_bridgeToObjectiveC(DVar1);
    pNVar6 = Foundation::Data::_bridgeToObjectiveC(param_1);
    _SecKeyVerifySignature(param_5,uVar9,pNVar5,pNVar6,&local_78);
    FUN_1000863a4(DVar1.unknown,uStack_70);
    bVar2 = (int)param_5 != 0;
  }
  else {
    CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar7 = CONCAT71(extraout_var,CVar3.value);
    puVar8 = &DAT_1007714e8;
    FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                  PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
    lVar10 = lVar7;
    _swift_allocError(lVar7,puVar8,0,0);
    (**(code **)(*(long *)(lVar7 + -8) + 0x68))
              (puVar8,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar7);
    _swift_willThrow();
    _swift_errorRelease(lVar10);
    bVar2 = false;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(bVar2);
  }
  return;
}

