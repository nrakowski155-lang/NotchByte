// rea decompile_all
// name: FUN_100360c8c
// address: 0x100360c8c
// body: available
// range: 0x100360c8c-0x100360e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100360cc4 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100360e84 to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100360c8c(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  PublicKey PVar8;
  
  puVar4 = param_1;
  _swift_getEnumCaseMultiPayload();
  if ((int)puVar4 == 1) {
    _swift_bridgeObjectRelease(param_1[1]);
    return;
  }
  _swift_bridgeObjectRelease(*param_1);
  lVar5 = 0;
  FUN_10035ef0c();
  iVar1 = *(int *)(lVar5 + 0x14);
  _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)iVar1 + 8));
  _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)iVar1 + 0x28));
  _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)iVar1 + 0x48));
  _swift_bridgeObjectRelease(*(undefined8 *)((long)param_1 + (long)iVar1 + 0x68));
  FUN_100343ffc(*(undefined8 *)((long)param_1 + (long)iVar1 + 0x70),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0x78),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0x80),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0x88),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0x90),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0x98),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0xa0),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0xa8),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0xb0),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0xb8),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0xc0),
                *(undefined1 *)((long)param_1 + (long)iVar1 + 200));
  FUN_100343ffc(*(undefined8 *)((long)param_1 + (long)iVar1 + 0xd0),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0xd8),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0xe0),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0xe8),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0xf0),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0xf8),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0x100),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0x108),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0x110),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0x118),
                *(undefined8 *)((long)param_1 + (long)iVar1 + 0x120),
                *(undefined1 *)((long)param_1 + (long)iVar1 + 0x128));
  _swift_bridgeObjectRelease(*(undefined8 *)((long)param_1 + (long)iVar1 + 0x130));
  lVar6 = 0;
  FUN_1004220ac();
  iVar2 = *(int *)(lVar6 + 0x28);
  uVar7 = 0;
  FUN_10034cbe8(0);
  lVar5 = (long)param_1 + (long)iVar2 + (long)iVar1;
  _swift_getEnumCaseMultiPayload(lVar5,uVar7);
  iVar3 = (int)lVar5;
  if (iVar3 < 2) {
    if (iVar3 == 0) {
      PVar8.unknown = (undefined *)CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      if (iVar3 != 1) goto LAB_100360de8;
      PVar8 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar3 != 2) goto LAB_100360de8;
    PVar8.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar8.unknown + -8) + 8))
            ((long)param_1 + (long)iVar2 + (long)iVar1,PVar8.unknown);
LAB_100360de8:
  _swift_unknownObjectRelease
            (*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x2c) + (long)iVar1));
  _swift_unknownObjectRelease
            (*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x30) + (long)iVar1));
  _swift_bridgeObjectRelease
            (*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x34) + (long)iVar1));
  lVar5 = 0;
  FUN_100344010();
  _swift_unknownObjectRelease
            (*(undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x14) + (long)iVar1));
  puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x18) + (long)iVar1);
  FUN_10033aac8(*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4],puVar4[5],puVar4[6],puVar4[7],
                *(undefined1 *)(puVar4 + 8));
  puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x1c) + (long)iVar1);
  _swift_unknownObjectRelease(*puVar4);
  _swift_unknownObjectRelease(puVar4[4]);
  _swift_unknownObjectRelease
            (*(undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x20) + (long)iVar1));
  _swift_unknownObjectRelease
            (*(undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x24) + (long)iVar1));
  return;
}

