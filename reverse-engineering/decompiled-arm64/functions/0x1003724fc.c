// rea decompile_all
// name: FUN_1003724fc
// address: 0x1003724fc
// body: available
// range: 0x1003724fc-0x100372637 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1003724fc(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  SHA1Digest SVar4;
  long lVar5;
  SHA384Digest SVar6;
  SHA256Digest SVar7;
  SHA512Digest SVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar1 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar1 >> 0x11 & 1) == 0) {
    plVar3 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,param_3);
    iVar2 = (int)plVar3;
    if (iVar2 < 2) {
      if (iVar2 == 0) {
        SVar4 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
        (**(code **)(*(long *)(SVar4.unknown + -8) + 0x10))(param_1,param_2,SVar4.unknown);
        uVar9 = 0;
      }
      else {
        SVar7 = CryptoKit::SHA256Digest::typeMetadataAccessor();
        (**(code **)(*(long *)(SVar7.unknown + -8) + 0x10))(param_1,param_2,SVar7.unknown);
        uVar9 = 1;
      }
    }
    else if (iVar2 == 2) {
      SVar6 = CryptoKit::SHA384Digest::typeMetadataAccessor();
      (**(code **)(*(long *)(SVar6.unknown + -8) + 0x10))(param_1,param_2,SVar6.unknown);
      uVar9 = 2;
    }
    else {
      SVar8 = CryptoKit::SHA512Digest::typeMetadataAccessor();
      (**(code **)(*(long *)(SVar8.unknown + -8) + 0x10))(param_1,param_2,SVar8.unknown);
      uVar9 = 3;
    }
    _swift_storeEnumTagMultiPayload(param_1,param_3,uVar9);
  }
  else {
    lVar5 = *param_2;
    *param_1 = lVar5;
    uVar10 = (ulong)uVar1 & 0xff;
    param_1 = (long *)(lVar5 + (uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

