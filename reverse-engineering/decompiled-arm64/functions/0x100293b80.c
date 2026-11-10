// rea decompile_all
// name: FUN_100293b80
// address: 0x100293b80
// body: available
// range: 0x100293b80-0x100293c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100293b80(long param_1,long param_2)

{
  CryptoKitError CVar1;
  ulong uVar2;
  undefined7 extraout_var;
  long lVar4;
  undefined1 auStack_58 [24];
  long lVar3;
  
  _swift_beginAccess(param_1 + 0x10,auStack_58,0x20,0);
  uVar2 = param_1 + 0x10;
  FUN_1002c811c();
  _swift_endAccess(auStack_58);
  if (param_2 < (long)(uVar2 & 0xffffffff)) {
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar3 = CONCAT71(extraout_var,CVar1.value);
    lVar4 = lVar3;
    FUN_10027ba1c();
    _swift_allocError(lVar3,lVar4,0,0);
    (**(code **)(*(long *)(lVar3 + -8) + 0x68))
              (lVar4,*(undefined4 *)
                      PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar3);
    _swift_willThrow();
  }
  else {
    FUN_100291ecc(param_2,0);
    _swift_retain(param_1);
    FUN_100294988();
    _swift_release(param_1);
  }
  return;
}

