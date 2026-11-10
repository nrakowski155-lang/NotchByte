// rea decompile_all
// name: FUN_1003e6000
// address: 0x1003e6000
// body: available
// range: 0x1003e6000-0x1003e6207 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e6204 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1003e6000(void)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  PublicKey PVar9;
  long unaff_x20;
  ulong uVar10;
  long lVar11;
  
  lVar5 = 0;
  FUN_100344010();
  uVar10 = (ulong)*(byte *)(*(long *)(lVar5 + -8) + 0x50);
  uVar10 = uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff);
  lVar11 = *(long *)(*(long *)(lVar5 + -8) + 0x40);
  lVar1 = unaff_x20 + uVar10;
  _swift_unknownObjectRelease(*(undefined8 *)(lVar1 + 8));
  _swift_unknownObjectRelease(*(undefined8 *)(lVar1 + 0x28));
  _swift_unknownObjectRelease(*(undefined8 *)(lVar1 + 0x48));
  _swift_bridgeObjectRelease(*(undefined8 *)(lVar1 + 0x68));
  FUN_100343ffc(*(undefined8 *)(lVar1 + 0x70),*(undefined8 *)(lVar1 + 0x78),
                *(undefined8 *)(lVar1 + 0x80),*(undefined8 *)(lVar1 + 0x88),
                *(undefined8 *)(lVar1 + 0x90),*(undefined8 *)(lVar1 + 0x98),
                *(undefined8 *)(lVar1 + 0xa0),*(undefined8 *)(lVar1 + 0xa8),
                *(undefined8 *)(lVar1 + 0xb0),*(undefined8 *)(lVar1 + 0xb8),
                *(undefined8 *)(lVar1 + 0xc0),*(undefined1 *)(lVar1 + 200));
  FUN_100343ffc(*(undefined8 *)(lVar1 + 0xd0),*(undefined8 *)(lVar1 + 0xd8),
                *(undefined8 *)(lVar1 + 0xe0),*(undefined8 *)(lVar1 + 0xe8),
                *(undefined8 *)(lVar1 + 0xf0),*(undefined8 *)(lVar1 + 0xf8),
                *(undefined8 *)(lVar1 + 0x100),*(undefined8 *)(lVar1 + 0x108),
                *(undefined8 *)(lVar1 + 0x110),*(undefined8 *)(lVar1 + 0x118),
                *(undefined8 *)(lVar1 + 0x120),*(undefined1 *)(lVar1 + 0x128));
  _swift_bridgeObjectRelease(*(undefined8 *)(lVar1 + 0x130));
  lVar6 = 0;
  FUN_1004220ac();
  iVar3 = *(int *)(lVar6 + 0x28);
  uVar7 = 0;
  FUN_10034cbe8(0);
  lVar8 = lVar1 + iVar3;
  _swift_getEnumCaseMultiPayload(lVar8,uVar7);
  iVar4 = (int)lVar8;
  if (iVar4 < 2) {
    if (iVar4 == 0) {
      PVar9.unknown = (undefined *)CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      if (iVar4 != 1) goto LAB_1003e6148;
      PVar9 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar4 != 2) goto LAB_1003e6148;
    PVar9.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar9.unknown + -8) + 8))(lVar1 + iVar3,PVar9.unknown);
LAB_1003e6148:
  _swift_unknownObjectRelease(*(undefined8 *)(lVar1 + *(int *)(lVar6 + 0x2c)));
  _swift_unknownObjectRelease(*(undefined8 *)(lVar1 + *(int *)(lVar6 + 0x30)));
  _swift_bridgeObjectRelease(*(undefined8 *)(lVar1 + *(int *)(lVar6 + 0x34)));
  _swift_unknownObjectRelease(*(undefined8 *)(lVar1 + *(int *)(lVar5 + 0x14)));
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar5 + 0x18));
  FUN_10033aac8(*puVar2,puVar2[1],puVar2[2],puVar2[3],puVar2[4],puVar2[5],puVar2[6],puVar2[7],
                *(undefined1 *)(puVar2 + 8));
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar5 + 0x1c));
  _swift_unknownObjectRelease(*puVar2);
  _swift_unknownObjectRelease(puVar2[4]);
  _swift_unknownObjectRelease(*(undefined8 *)(lVar1 + *(int *)(lVar5 + 0x20)));
  _swift_unknownObjectRelease(*(undefined8 *)(lVar1 + *(int *)(lVar5 + 0x24)));
  _swift_errorRelease(*(undefined8 *)(unaff_x20 + (lVar11 + uVar10 + 7 & 0xfffffffffffffff8)));
  _swift_deallocObject();
  return;
}

