// rea decompile_all
// name: FUN_10033d9e8
// address: 0x10033d9e8
// body: available
// range: 0x10033d9e8-0x10033daf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long * FUN_10033d9e8(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  PublicKey PVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  uVar1 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar1 >> 0x11 & 1) != 0) {
    lVar5 = *param_2;
    *param_1 = lVar5;
    uVar6 = (ulong)uVar1 & 0xff;
    _swift_retain();
    return (long *)(lVar5 + (uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff)));
  }
  lVar5 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar5;
  lVar7 = (long)*(int *)(param_3 + 0x18);
  uVar3 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(lVar5);
  lVar5 = (long)param_2 + lVar7;
  _swift_getEnumCaseMultiPayload(lVar5,uVar3);
  iVar2 = (int)lVar5;
  if (iVar2 < 2) {
    if (iVar2 == 0) {
      PVar4 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar4.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar2 != 2) {
      *(undefined8 *)((long)param_1 + lVar7) = *(undefined8 *)((long)param_2 + lVar7);
      goto LAB_10033dabc;
    }
    PVar4.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar4.unknown + -8) + 0x10))
            ((long)param_1 + lVar7,(long)param_2 + lVar7,PVar4.unknown);
LAB_10033dabc:
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar7,uVar3,lVar5);
  *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  _swift_bridgeObjectRetain();
  return param_1;
}

