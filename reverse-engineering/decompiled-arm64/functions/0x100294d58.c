// rea decompile_all
// name: FUN_100294d58
// address: 0x100294d58
// body: available
// range: 0x100294d58-0x100294e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100294d58(long param_1,long param_2)

{
  CryptoKitError CVar1;
  long lVar2;
  ulong uVar3;
  undefined7 extraout_var;
  undefined1 auStack_68 [24];
  long local_50;
  long lStack_48;
  long lVar4;
  
  lVar2 = param_2;
  lVar4 = param_2;
  FUN_100284f7c();
  local_50 = lVar2;
  lStack_48 = lVar4;
  _swift_beginAccess(param_1 + 0x10,auStack_68,0x20,0);
  uVar3 = param_1 + 0x10;
  FUN_1002c811c();
  _swift_endAccess(auStack_68);
  if (param_2 < (long)(uVar3 & 0xffffffff)) {
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar4 = CONCAT71(extraout_var,CVar1.value);
    lVar2 = lVar4;
    FUN_10027ba1c();
    _swift_allocError(lVar4,lVar2,0,0);
    (**(code **)(*(long *)(lVar4 + -8) + 0x68))
              (lVar2,*(undefined4 *)
                      PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar4);
    _swift_willThrow();
    FUN_1000863a4(local_50,lStack_48);
  }
  else {
    FUN_100291ecc(param_2,0);
    FUN_100294988(&local_50,uVar3 & 0xffffffff,param_1);
  }
  return;
}

