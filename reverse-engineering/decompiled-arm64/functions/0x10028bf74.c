// rea decompile_all
// name: FUN_10028bf74
// address: 0x10028bf74
// body: available
// range: 0x10028bf74-0x10028c11b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028bf74(long param_1)

{
  CryptoKitError CVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined7 extraout_var;
  undefined4 *puVar7;
  long unaff_x20;
  code *pcVar10;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  lVar4 = param_1;
  FUN_1002bb450();
  if (lVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(1,0x10028c114);
    (*pcVar10)();
  }
  *(long *)(unaff_x20 + 0x10) = lVar4;
  lVar4 = param_1 + 0x20;
  FUN_10029f468(lVar4,*(undefined8 *)(param_1 + 0x10));
  if (lVar4 != 0) {
    lVar5 = lVar4;
    FUN_1003281e0();
    if (lVar5 == 0) {
      CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      puVar6 = (undefined4 *)CONCAT71(extraout_var,CVar1.value);
      puVar7 = puVar6;
      FUN_10027ba1c();
      puVar8 = puVar6;
      puVar9 = puVar7;
      _swift_allocError(puVar6,puVar7,0,0);
      uVar2 = SUB84(puVar8,0);
      FUN_1002ba554();
      *puVar9 = uVar2;
      uVar2 = *(undefined4 *)
               PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
      ;
      pcVar10 = *(code **)(*(long *)(puVar6 + -2) + 0x68);
      (*pcVar10)(puVar9,uVar2,puVar6);
      _swift_willThrow();
      FUN_10029e7f0(lVar4);
      lVar4 = param_1 + 0x20;
      FUN_10029f468(lVar4,*(undefined8 *)(param_1 + 0x10));
      if (lVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x10028c11c);
        (*pcVar10)();
      }
      lVar5 = lVar4;
      FUN_10032808c();
      if (lVar5 == 0) {
        puVar9 = puVar6;
        _swift_allocError(puVar6,puVar7,0,0);
        uVar3 = SUB84(puVar9,0);
        FUN_1002ba554();
        *puVar7 = uVar3;
        (*pcVar10)(puVar7,uVar2,puVar6);
        _swift_willThrow();
        FUN_10029e7f0(lVar4);
        FUN_1002bb478(*(undefined8 *)(unaff_x20 + 0x10));
        _swift_release();
        _swift_willThrow();
        _swift_errorRelease(puVar8);
      }
      else {
        FUN_10029e7f0(lVar4);
        FUN_1002bb950(*(undefined8 *)(unaff_x20 + 0x10),lVar5);
        _swift_errorRelease(puVar8);
      }
    }
    else {
      FUN_10029e7f0(lVar4);
      FUN_1002bb950(*(undefined8 *)(unaff_x20 + 0x10),lVar5);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x10028c118);
  (*pcVar10)();
}

