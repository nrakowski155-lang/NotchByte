// rea decompile_all
// name: FUN_10028c460
// address: 0x10028c460
// body: available
// range: 0x10028c460-0x10028c557 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028c460(long param_1)

{
  code *pcVar1;
  CryptoKitError CVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined7 extraout_var;
  undefined4 *puVar7;
  long unaff_x20;
  undefined4 *puVar6;
  undefined4 *puVar8;
  
  lVar4 = param_1;
  FUN_1002bb450();
  if (lVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10028c554);
    (*pcVar1)();
  }
  *(long *)(unaff_x20 + 0x10) = lVar4;
  lVar4 = param_1;
  FUN_10028a40c();
  if (lVar4 == 0) {
    lVar5 = param_1 + 0x20;
    FUN_10029f468(lVar5,*(undefined8 *)(param_1 + 0x10));
    if (lVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10028c558);
      (*pcVar1)();
    }
    lVar4 = lVar5;
    FUN_100327f38();
    FUN_10029e7f0(lVar5);
    if (lVar4 == 0) {
      _swift_release();
      CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      puVar6 = (undefined4 *)CONCAT71(extraout_var,CVar2.value);
      puVar7 = puVar6;
      FUN_10027ba1c();
      puVar8 = puVar6;
      _swift_allocError(puVar6,puVar7,0,0);
      uVar3 = SUB84(puVar8,0);
      FUN_1002ba554();
      *puVar7 = uVar3;
      (**(code **)(*(long *)(puVar6 + -2) + 0x68))
                (puVar7,*(undefined4 *)
                         PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                 ,puVar6);
      _swift_willThrow();
      return;
    }
  }
  FUN_1002bb950(*(undefined8 *)(unaff_x20 + 0x10),lVar4);
  return;
}

