// rea decompile_all
// name: FUN_100281300
// address: 0x100281300
// body: available
// range: 0x100281300-0x100281433 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100281300(void)

{
  CryptoKitError CVar1;
  SymmetricKey SVar2;
  ulong uVar3;
  undefined7 extraout_var;
  long lVar5;
  ulong in_x3;
  long lVar4;
  
  SVar2.unknown = &DAT_1007714e0;
  FUN_1001be828();
  _swift_initStaticObject();
  uVar3 = CryptoKit::SymmetricKey::get_bitCount(SVar2);
  thunk_FUN_1001ac288(uVar3,SVar2.unknown);
  if ((uVar3 & 1) == 0) {
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar4 = CONCAT71(extraout_var,CVar1.value);
    lVar5 = lVar4;
    FUN_10027ba1c();
    _swift_allocError(lVar4,lVar5,0,0);
    (**(code **)(*(long *)(lVar4 + -8) + 0x68))
              (lVar5,*(undefined4 *)
                      PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectKeySize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb10
               ,lVar4);
    _swift_willThrow();
  }
  else {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(in_x3 >> 0x20);
    Foundation::ContiguousBytes::_withUnsafeBytes();
  }
  return;
}

