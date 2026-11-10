// rea decompile_all
// name: FUN_100019f8c
// address: 0x100019f8c
// body: available
// range: 0x100019f8c-0x10001a0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10001a0a4 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100019f8c(void)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  PersistentIdentifier PVar6;
  long lVar7;
  long unaff_x20;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  lVar4 = 0;
  FUN_100015bbc();
  uVar8 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  uVar8 = uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff);
  lVar9 = *(long *)(*(long *)(lVar4 + -8) + 0x40);
  lVar1 = unaff_x20 + uVar8;
  FUN_1000153a4(*(undefined8 *)(lVar1 + 0x10),*(undefined8 *)(lVar1 + 0x18),
                *(undefined8 *)(lVar1 + 0x20),*(undefined8 *)(lVar1 + 0x28),
                *(undefined8 *)(lVar1 + 0x30),*(undefined1 *)(lVar1 + 0x38),
                *(undefined1 *)(lVar1 + 0x39));
  iVar3 = *(int *)(lVar4 + 0x1c);
  puVar5 = &DAT_10075ecd0;
  FUN_1000025c4();
  (**(code **)(*(long *)(puVar5 + -8) + 8))(lVar1 + iVar3,puVar5);
  lVar2 = lVar1 + *(int *)(lVar4 + 0x20);
  PVar6 = SwiftData::PersistentIdentifier::typeMetadataAccessor();
  lVar10 = *(long *)(PVar6.unknown + -8);
  lVar7 = lVar2;
  (**(code **)(lVar10 + 0x30))(lVar2,1,PVar6.unknown);
  if ((int)lVar7 == 0) {
    (**(code **)(lVar10 + 8))(lVar2,PVar6.unknown);
  }
  puVar5 = &DAT_10075ece0;
  FUN_1000025c4();
  _swift_release(*(undefined8 *)(lVar2 + *(int *)(puVar5 + 0x1c)));
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(lVar4 + 0x24)));
  _swift_release(*(undefined8 *)(unaff_x20 + (lVar9 + uVar8 + 7 & 0xfffffffffffffff8)));
  _swift_deallocObject();
  return;
}

