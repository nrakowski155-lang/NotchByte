// rea decompile_all
// name: FUN_1002957d4
// address: 0x1002957d4
// body: available
// range: 0x1002957d4-0x1002958ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002957d4(long param_1)

{
  CryptoKitError CVar1;
  undefined4 uVar2;
  long lVar3;
  undefined7 extraout_var;
  undefined4 *puVar5;
  long unaff_x20;
  undefined4 *puVar4;
  undefined4 *puVar6;
  
  *(long *)(unaff_x20 + 0x10) = param_1;
  lVar3 = param_1;
  _swift_retain();
  FUN_1002c8e3c();
  if (lVar3 == 0) {
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    puVar4 = (undefined4 *)CONCAT71(extraout_var,CVar1.value);
    puVar5 = puVar4;
    FUN_10027ba1c();
    puVar6 = puVar4;
    _swift_allocError(puVar4,puVar5,0,0);
    uVar2 = SUB84(puVar6,0);
    FUN_1002ba554();
    *puVar5 = uVar2;
    (**(code **)(*(long *)(puVar4 + -2) + 0x68))
              (puVar5,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
               ,puVar4);
    _swift_willThrow();
    _swift_release(param_1);
    _swift_release(*(undefined8 *)(unaff_x20 + 0x10));
    FUN_10029610c();
    _swift_deallocPartialClassInstance();
  }
  else {
    FUN_1002c8ec8();
    _swift_release(param_1);
    *(long *)(unaff_x20 + 0x18) = lVar3;
  }
  return;
}

