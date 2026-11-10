// rea decompile_all
// name: FUN_10029277c
// address: 0x10029277c
// body: available
// range: 0x10029277c-0x100292883 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029277c(long param_1)

{
  CryptoKitError CVar1;
  undefined4 uVar2;
  undefined7 extraout_var;
  undefined4 *puVar4;
  long unaff_x20;
  undefined8 *puVar6;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  undefined4 *puVar3;
  undefined4 *puVar5;
  
  puVar6 = (undefined8 *)(unaff_x20 + 0x10);
  *puVar6 = 0;
  *(undefined8 *)(unaff_x20 + 0x18) = 0;
  *(undefined8 *)(unaff_x20 + 0x20) = 0;
  _swift_beginAccess(param_1 + 0x10,auStack_48,0x21,0);
  _swift_beginAccess(puVar6,auStack_60,0x21,0);
  FUN_1002c7e50(puVar6,param_1 + 0x10);
  _swift_endAccess(auStack_60);
  if (puVar6 == (undefined8 *)0x0) {
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    puVar3 = (undefined4 *)CONCAT71(extraout_var,CVar1.value);
    puVar4 = puVar3;
    FUN_10027ba1c();
    puVar5 = puVar3;
    _swift_allocError(puVar3,puVar4,0,0);
    uVar2 = SUB84(puVar5,0);
    FUN_1002ba554();
    *puVar4 = uVar2;
    (**(code **)(*(long *)(puVar3 + -2) + 0x68))
              (puVar4,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
               ,puVar3);
    _swift_willThrow();
    _swift_endAccess(auStack_48);
    _swift_release();
  }
  else {
    _swift_endAccess(auStack_48);
  }
  _swift_release(param_1);
  return;
}

