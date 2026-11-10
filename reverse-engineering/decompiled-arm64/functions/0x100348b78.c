// rea decompile_all
// name: FUN_100348b78
// address: 0x100348b78
// body: available
// range: 0x100348b78-0x100348cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long * FUN_100348b78(long *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  PrivateKey PVar5;
  PrivateKey PVar6;
  PrivateKey PVar7;
  PrivateKey PVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  lVar3 = 0;
  FUN_100345ca0();
  uVar1 = *(uint *)(*(long *)(lVar3 + -8) + 0x50);
  if ((uVar1 >> 0x11 & 1) == 0) {
    plVar4 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,lVar3);
    iVar2 = (int)plVar4;
    if (iVar2 < 2) {
      if (iVar2 == 0) {
        PVar5 = CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar5.unknown + -8) + 0x10))(param_1,param_2,PVar5.unknown);
        uVar9 = 0;
      }
      else {
        PVar8 = CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar8.unknown + -8) + 0x10))(param_1,param_2,PVar8.unknown);
        uVar9 = 1;
      }
    }
    else if (iVar2 == 2) {
      PVar6 = CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar6.unknown + -8) + 0x10))(param_1,param_2,PVar6.unknown);
      uVar9 = 2;
    }
    else if (iVar2 == 3) {
      *param_1 = *param_2;
      uVar9 = 3;
    }
    else {
      PVar7 = CryptoKit::SecureEnclave::P256::Signing::PrivateKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar7.unknown + -8) + 0x10))(param_1,param_2,PVar7.unknown);
      uVar9 = 4;
    }
    _swift_storeEnumTagMultiPayload(param_1,lVar3,uVar9);
  }
  else {
    lVar3 = *param_2;
    *param_1 = lVar3;
    uVar10 = (ulong)uVar1 & 0xff;
    param_1 = (long *)(lVar3 + (uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

