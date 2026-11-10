// rea decompile_all
// name: FUN_100286720
// address: 0x100286720
// body: available
// range: 0x100286720-0x100286943 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100286940 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

bool FUN_100286720(Data param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  Data DVar1;
  SHA256Digest SVar2;
  SHA256 SVar3;
  undefined *puVar4;
  NSData *pNVar5;
  NSData *pNVar6;
  undefined8 uVar7;
  long extraout_x8;
  long extraout_x12;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  code *pcVar12;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  Data local_78;
  undefined8 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_88 = param_4;
  SVar2 = CryptoKit::SHA256Digest::typeMetadataAccessor();
  lVar9 = *(long *)(SVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar11 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)puVar11 - extraout_x12;
  SVar3 = CryptoKit::SHA256::typeMetadataAccessor();
  puVar4 = &DAT_100771890;
  FUN_100002a04(&DAT_100771890,PTR_typeMetadataAccessor_1006ff010,
                PTR_CryptoKit__CryptoKit__SHA256_>CryptoKit__HashFunction_1006ff000);
  (extension_CryptoKit)::CryptoKit::HashFunction::_hash
            (lVar10,param_3,SVar3.unknown,param_5,puVar4,param_6);
  uVar8 = *(undefined8 *)PTR__kSecKeyAlgorithmRSASignatureDigestPSSSHA256_1006ff220;
  (**(code **)(lVar9 + 0x10))(puVar11,lVar10,SVar2.unknown);
  FUN_100002a04(&DAT_100771898,PTR_typeMetadataAccessor_1006febc8,
                PTR_CryptoKit__CryptoKit__SHA256Digest_>Foundation__ContiguousBytes_1006febb8);
  Foundation::ContiguousBytes::_withUnsafeBytes();
  pcVar12 = *(code **)(lVar9 + 8);
  (*pcVar12)(puVar11,SVar2.unknown);
  DVar1.unknown = local_78.unknown;
  local_78.unknown = (undefined *)0x0;
  pNVar5 = Foundation::Data::_bridgeToObjectiveC(DVar1);
  pNVar6 = Foundation::Data::_bridgeToObjectiveC(param_1);
  uVar7 = local_88;
  _SecKeyVerifySignature(local_88,uVar8,pNVar5,pNVar6,&local_78);
  FUN_1000863a4(DVar1.unknown,uStack_70);
  (*pcVar12)(lVar10,SVar2.unknown);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return (int)uVar7 != 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

