// rea decompile_all
// name: FUN_10034d404
// address: 0x10034d404
// body: available
// range: 0x10034d404-0x10034d52b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long * FUN_10034d404(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  PublicKey PVar4;
  long lVar5;
  PublicKey PVar6;
  PublicKey PVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  uVar1 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar1 >> 0x11 & 1) == 0) {
    plVar3 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,param_3);
    iVar2 = (int)plVar3;
    if (iVar2 < 2) {
      if (iVar2 == 0) {
        PVar4 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar4.unknown + -8) + 0x10))(param_1,param_2,PVar4.unknown);
        uVar8 = 0;
      }
      else {
        PVar7 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar7.unknown + -8) + 0x10))(param_1,param_2,PVar7.unknown);
        uVar8 = 1;
      }
    }
    else if (iVar2 == 2) {
      PVar6 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar6.unknown + -8) + 0x10))(param_1,param_2,PVar6.unknown);
      uVar8 = 2;
    }
    else {
      *param_1 = *param_2;
      uVar8 = 3;
    }
    _swift_storeEnumTagMultiPayload(param_1,param_3,uVar8);
  }
  else {
    lVar5 = *param_2;
    *param_1 = lVar5;
    uVar9 = (ulong)uVar1 & 0xff;
    param_1 = (long *)(lVar5 + (uVar9 + 0x10 & (uVar9 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

