// rea decompile_all
// name: FUN_10033dba8
// address: 0x10033dba8
// body: available
// range: 0x10033dba8-0x10033dc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_10033dba8(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  PublicKey PVar5;
  long lVar6;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  lVar6 = (long)*(int *)(param_3 + 0x18);
  uVar3 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(uVar1);
  lVar4 = (long)param_2 + lVar6;
  _swift_getEnumCaseMultiPayload(lVar4,uVar3);
  iVar2 = (int)lVar4;
  if (iVar2 < 2) {
    if (iVar2 == 0) {
      PVar5 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar5.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar2 != 2) {
      *(undefined8 *)((long)param_1 + lVar6) = *(undefined8 *)((long)param_2 + lVar6);
      goto LAB_10033dc50;
    }
    PVar5.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar5.unknown + -8) + 0x10))
            ((long)param_1 + lVar6,(long)param_2 + lVar6,PVar5.unknown);
LAB_10033dc50:
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar6,uVar3,lVar4);
  *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  _swift_bridgeObjectRetain();
  return param_1;
}

