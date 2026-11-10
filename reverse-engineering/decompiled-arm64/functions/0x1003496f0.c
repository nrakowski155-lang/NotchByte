// rea decompile_all
// name: FUN_1003496f0
// address: 0x1003496f0
// body: available
// range: 0x1003496f0-0x100349833 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_1003496f0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  PrivateKey PVar3;
  PrivateKey PVar4;
  PrivateKey PVar5;
  PrivateKey PVar6;
  undefined8 uVar7;
  
  if (param_1 != param_2) {
    FUN_100348a20(param_1);
    puVar2 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,param_3);
    iVar1 = (int)puVar2;
    if (iVar1 < 2) {
      if (iVar1 == 0) {
        PVar3 = CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar3.unknown + -8) + 0x10))(param_1,param_2,PVar3.unknown);
        uVar7 = 0;
      }
      else {
        PVar6 = CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar6.unknown + -8) + 0x10))(param_1,param_2,PVar6.unknown);
        uVar7 = 1;
      }
    }
    else if (iVar1 == 2) {
      PVar4 = CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar4.unknown + -8) + 0x10))(param_1,param_2,PVar4.unknown);
      uVar7 = 2;
    }
    else if (iVar1 == 3) {
      *param_1 = *param_2;
      uVar7 = 3;
    }
    else {
      PVar5 = CryptoKit::SecureEnclave::P256::Signing::PrivateKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar5.unknown + -8) + 0x10))(param_1,param_2,PVar5.unknown);
      uVar7 = 4;
    }
    _swift_storeEnumTagMultiPayload(param_1,param_3,uVar7);
  }
  return param_1;
}

