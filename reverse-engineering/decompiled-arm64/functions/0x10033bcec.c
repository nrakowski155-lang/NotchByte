// rea decompile_all
// name: FUN_10033bcec
// address: 0x10033bcec
// body: available
// range: 0x10033bcec-0x10033be13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10033be10 to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10033bcec(long param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  PublicKey PVar7;
  
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 8));
  lVar4 = 0;
  FUN_10033c9d8();
  iVar2 = *(int *)(lVar4 + 0x18);
  uVar5 = 0;
  FUN_10034cbe8(0);
  lVar6 = param_1 + iVar2;
  _swift_getEnumCaseMultiPayload(lVar6,uVar5);
  iVar3 = (int)lVar6;
  if (iVar3 < 2) {
    if (iVar3 == 0) {
      PVar7.unknown = (undefined *)CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      if (iVar3 != 1) goto LAB_10033bd98;
      PVar7 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar3 != 2) goto LAB_10033bd98;
    PVar7.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar7.unknown + -8) + 8))(param_1 + iVar2,PVar7.unknown);
LAB_10033bd98:
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + *(int *)(lVar4 + 0x1c)));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x14));
  _swift_unknownObjectRelease(*puVar1);
  _swift_unknownObjectRelease(puVar1[4]);
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x18));
  FUN_10033aac8(*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5],puVar1[6],puVar1[7],
                *(undefined1 *)(puVar1 + 8));
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x1c)));
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x20)));
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x24)));
  return;
}

