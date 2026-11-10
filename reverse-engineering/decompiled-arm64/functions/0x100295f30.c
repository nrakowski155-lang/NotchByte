// rea decompile_all
// name: FUN_100295f30
// address: 0x100295f30
// body: available
// range: 0x100295f30-0x1002960f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_100295f30(long param_1)

{
  CryptoKitError CVar1;
  undefined4 uVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined7 extraout_var_00;
  long unaff_x20;
  undefined8 uVar8;
  long lVar9;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  undefined4 *puVar7;
  undefined7 extraout_var;
  
  _swift_beginAccess(param_1 + 0x10,auStack_48,0,0);
  lVar9 = *(long *)(unaff_x20 + 0x10);
  _swift_beginAccess(lVar9 + 0x10,auStack_60,0x20,0);
  uVar8 = *(undefined8 *)(unaff_x20 + 0x18);
  _swift_retain(lVar9);
  lVar3 = 0;
  FUN_1002d2590(0,param_1 + 0x10,lVar9 + 0x10,uVar8);
  _swift_endAccess(auStack_60);
  _swift_release(lVar9);
  puVar4 = (undefined4 *)0x0;
  if (lVar3 == 0) {
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    puVar6 = (undefined4 *)CONCAT71(extraout_var,CVar1.value);
    puVar4 = puVar6;
    FUN_10027ba1c();
    puVar7 = puVar6;
    _swift_allocError(puVar6,puVar4,0,0);
    uVar2 = SUB84(puVar7,0);
    FUN_1002ba554();
    *puVar4 = uVar2;
    (**(code **)(*(long *)(puVar6 + -2) + 0x68))
              (puVar4,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
               ,puVar6);
    _swift_willThrow();
  }
  else {
    FUN_100294888();
    _swift_allocObject();
    *(undefined8 *)(puVar4 + 6) = 0;
    *(undefined8 *)(puVar4 + 8) = 0;
    puVar5 = (undefined8 *)(puVar4 + 4);
    *puVar5 = 0;
    _swift_beginAccess(puVar5,auStack_60,0x21,0);
    FUN_1002c7e50(puVar5,lVar3);
    _swift_endAccess(auStack_60);
    if (puVar5 == (undefined8 *)0x0) {
      _swift_release(puVar4);
      CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      puVar4 = (undefined4 *)CONCAT71(extraout_var_00,CVar1.value);
      puVar7 = puVar4;
      FUN_10027ba1c();
      puVar6 = puVar4;
      _swift_allocError(puVar4,puVar7,0,0);
      uVar2 = SUB84(puVar6,0);
      FUN_1002ba554();
      *puVar7 = uVar2;
      (**(code **)(*(long *)(puVar4 + -2) + 0x68))
                (puVar7,*(undefined4 *)
                         PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                 ,puVar4);
      _swift_willThrow();
      FUN_1002c7db4(lVar3);
    }
    else {
      FUN_1002c7db4(lVar3);
    }
  }
  return puVar4;
}

