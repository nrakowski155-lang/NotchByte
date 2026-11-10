// rea decompile_all
// name: FUN_10058b1dc
// address: 0x10058b1dc
// body: available
// range: 0x10058b1dc-0x10058b333 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058b1dc(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  Binding BVar4;
  undefined *puVar5;
  DismissAction DVar6;
  long unaff_x20;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  long lStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uStack_78 = *(undefined8 *)(unaff_x20 + 0x18);
  lVar12 = *(long *)(unaff_x20 + 0x10);
  uStack_68 = *(undefined8 *)(unaff_x20 + 0x28);
  local_70 = *(undefined8 *)(unaff_x20 + 0x20);
  lVar3 = 0;
  lStack_80 = lVar12;
  FUN_10058a4e8(0,&lStack_80);
  uVar7 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
  uVar7 = uVar7 + 0x30 & (uVar7 ^ 0xffffffffffffffff);
  lVar8 = *(long *)(*(long *)(lVar3 + -8) + 0x40);
  lVar10 = *(long *)(lVar12 + -8);
  uVar9 = (ulong)*(byte *)(lVar10 + 0x50);
  puVar1 = (undefined8 *)(unaff_x20 + uVar7);
  _swift_bridgeObjectRelease(*puVar1);
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar3 + 0x34));
  _swift_release(*puVar2);
  _swift_release(puVar2[1]);
  BVar4 = SwiftUI::Binding::typeMetadataAccessor();
  pcVar11 = *(code **)(lVar10 + 8);
  (*pcVar11)((long)puVar2 + (long)*(int *)(BVar4.unknown + 0x20),lVar12);
  _swift_release(*(undefined8 *)((long)puVar1 + (long)*(int *)(lVar3 + 0x40) + 8));
  lVar10 = (long)*(int *)(lVar3 + 0x44);
  puVar5 = &DAT_10077fbb0;
  FUN_1001be828(&DAT_10077fbb0);
  lVar3 = (long)puVar1 + lVar10;
  _swift_getEnumCaseMultiPayload(lVar3,puVar5);
  if ((int)lVar3 == 1) {
    DVar6 = SwiftUI::DismissAction::typeMetadataAccessor();
    (**(code **)(*(long *)(DVar6.unknown + -8) + 8))((long)puVar1 + lVar10,DVar6.unknown);
  }
  else {
    _swift_release(*(undefined8 *)((long)puVar1 + lVar10));
  }
  (*pcVar11)(unaff_x20 + (uVar7 + lVar8 + uVar9 & (uVar9 ^ 0xffffffffffffffff)),lVar12);
  _swift_deallocObject();
  return;
}

