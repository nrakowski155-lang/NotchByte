// rea decompile_all
// name: FUN_10033dc88
// address: 0x10033dc88
// body: available
// range: 0x10033dc88-0x10033dd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_10033dc88(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  PublicKey PVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  *param_1 = *param_2;
  uVar4 = param_1[1];
  param_1[1] = param_2[1];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar4);
  if (param_1 == param_2) goto LAB_10033dd68;
  lVar5 = (long)*(int *)(param_3 + 0x18);
  FUN_100014e90((long)param_1 + lVar5,FUN_10034cbe8);
  uVar4 = 0;
  FUN_10034cbe8(0);
  lVar3 = (long)param_2 + lVar5;
  _swift_getEnumCaseMultiPayload(lVar3,uVar4);
  iVar1 = (int)lVar3;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      PVar2 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar2.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
LAB_10033dd30:
    (**(code **)(*(long *)(PVar2.unknown + -8) + 0x10))
              ((long)param_1 + lVar5,(long)param_2 + lVar5,PVar2.unknown);
  }
  else {
    if (iVar1 == 2) {
      PVar2.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      goto LAB_10033dd30;
    }
    *(undefined8 *)((long)param_1 + lVar5) = *(undefined8 *)((long)param_2 + lVar5);
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar5,uVar4,lVar3);
LAB_10033dd68:
  lVar3 = (long)*(int *)(param_3 + 0x1c);
  uVar4 = *(undefined8 *)((long)param_1 + lVar3);
  *(undefined8 *)((long)param_1 + lVar3) = *(undefined8 *)((long)param_2 + lVar3);
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar4);
  return param_1;
}

