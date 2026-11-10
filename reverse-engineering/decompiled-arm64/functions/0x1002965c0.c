// rea decompile_all
// name: FUN_1002965c0
// address: 0x1002965c0
// body: available
// range: 0x1002965c0-0x1002966d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002965c0(long param_1,undefined8 param_2)

{
  CryptoKitError CVar1;
  long lVar2;
  undefined7 extraout_var;
  long unaff_x20;
  long lVar3;
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [24];
  
  lVar3 = *(long *)(unaff_x20 + 0x10);
  _swift_beginAccess(param_1 + 0x10,auStack_68,0,0);
  _swift_beginAccess(lVar3 + 0x10,auStack_80,0x20,0);
  _swift_retain(lVar3);
  lVar2 = param_1 + 0x10;
  FUN_1002c8b04(lVar2,lVar3 + 0x10);
  _swift_endAccess(auStack_80);
  _swift_release(lVar3);
  if ((int)lVar2 < 0) {
    FUN_100296364(param_1,param_2);
  }
  else {
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar3 = CONCAT71(extraout_var,CVar1.value);
    lVar2 = lVar3;
    FUN_10027ba1c();
    _swift_allocError(lVar3,lVar2,0,0);
    (**(code **)(*(long *)(lVar3 + -8) + 0x68))
              (lVar2,*(undefined4 *)
                      PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar3);
    _swift_willThrow();
  }
  return;
}

