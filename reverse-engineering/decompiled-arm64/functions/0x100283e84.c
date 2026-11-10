// rea decompile_all
// name: FUN_100283e84
// address: 0x100283e84
// body: available
// range: 0x100283e84-0x100283f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_100283e84(code *param_1,undefined8 param_2)

{
  CryptoKitError CVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined7 extraout_var;
  long lVar5;
  code *in_x5;
  code *in_x6;
  long unaff_x21;
  long lVar4;
  
  uVar3 = 0;
  (*in_x5)(0);
  _swift_allocObject();
  (*in_x6)(param_1,param_2,uVar3);
  if (unaff_x21 == 0) {
    uVar2 = (uint)*(undefined8 *)(param_1 + 0x10);
    _swift_retain();
    FUN_1002bb9a4();
    FUN_1002edd94();
    _swift_release(param_1);
    in_x6 = param_1;
    if (uVar2 < 0x100) {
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
      _swift_release(param_1);
    }
  }
  return in_x6;
}

