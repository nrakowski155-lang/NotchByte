// rea decompile_all
// name: FUN_100365ddc
// address: 0x100365ddc
// body: available
// range: 0x100365ddc-0x100365fef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100365ddc(long param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  PublicKey PVar6;
  long lVar7;
  Date DVar8;
  
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + 8));
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + 0x28));
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + 0x48));
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 0x68));
  FUN_100343ffc(*(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x78),
                *(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x88),
                *(undefined8 *)(param_1 + 0x90),*(undefined8 *)(param_1 + 0x98),
                *(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0xa8),
                *(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8),
                *(undefined8 *)(param_1 + 0xc0),*(undefined1 *)(param_1 + 200));
  FUN_100343ffc(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)(param_1 + 0xd8),
                *(undefined8 *)(param_1 + 0xe0),*(undefined8 *)(param_1 + 0xe8),
                *(undefined8 *)(param_1 + 0xf0),*(undefined8 *)(param_1 + 0xf8),
                *(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x108),
                *(undefined8 *)(param_1 + 0x110),*(undefined8 *)(param_1 + 0x118),
                *(undefined8 *)(param_1 + 0x120),*(undefined1 *)(param_1 + 0x128));
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 0x130));
  lVar4 = 0;
  FUN_1004220ac();
  iVar2 = *(int *)(lVar4 + 0x28);
  uVar5 = 0;
  FUN_10034cbe8(0);
  lVar7 = param_1 + iVar2;
  _swift_getEnumCaseMultiPayload(lVar7,uVar5);
  iVar3 = (int)lVar7;
  if (iVar3 < 2) {
    if (iVar3 == 0) {
      PVar6.unknown = (undefined *)CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      if (iVar3 != 1) goto LAB_100365f00;
      PVar6 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar3 != 2) goto LAB_100365f00;
    PVar6.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar6.unknown + -8) + 8))(param_1 + iVar2,PVar6.unknown);
LAB_100365f00:
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + *(int *)(lVar4 + 0x2c)));
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + *(int *)(lVar4 + 0x30)));
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + *(int *)(lVar4 + 0x34)));
  lVar7 = 0;
  FUN_100344010();
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + *(int *)(lVar7 + 0x14)));
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar7 + 0x18));
  FUN_10033aac8(*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5],puVar1[6],puVar1[7],
                *(undefined1 *)(puVar1 + 8));
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar7 + 0x1c));
  _swift_unknownObjectRelease(*puVar1);
  _swift_unknownObjectRelease(puVar1[4]);
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + *(int *)(lVar7 + 0x20)));
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + *(int *)(lVar7 + 0x24)));
  iVar2 = *(int *)(param_2 + 0x14);
  DVar8 = Foundation::Date::typeMetadataAccessor();
  lVar4 = *(long *)(DVar8.unknown + -8);
  lVar7 = param_1 + iVar2;
  (**(code **)(lVar4 + 0x30))(lVar7,1,DVar8.unknown);
  if ((int)lVar7 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000100365fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar4 + 8))(param_1 + iVar2,DVar8.unknown);
  return;
}

