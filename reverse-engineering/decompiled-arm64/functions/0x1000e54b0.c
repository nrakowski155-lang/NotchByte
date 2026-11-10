// rea decompile_all
// name: FUN_1000e54b0
// address: 0x1000e54b0
// body: available
// range: 0x1000e54b0-0x1000e55b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000e55b0 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e54b0(void)

{
  undefined8 *puVar1;
  int iVar2;
  GeometryProxy GVar3;
  long lVar4;
  Date DVar5;
  UUID UVar6;
  ulong uVar7;
  long unaff_x20;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  GVar3 = SwiftUI::GeometryProxy::typeMetadataAccessor();
  lVar8 = *(long *)(GVar3.unknown + -8);
  uVar9 = (ulong)*(byte *)(lVar8 + 0x50) + 0x10 &
          ((ulong)*(byte *)(lVar8 + 0x50) ^ 0xffffffffffffffff);
  lVar10 = *(long *)(lVar8 + 0x40);
  lVar4 = 0;
  FUN_1000e3b08();
  uVar7 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  uVar7 = uVar9 + lVar10 + uVar7 & (uVar7 ^ 0xffffffffffffffff);
  lVar10 = *(long *)(*(long *)(lVar4 + -8) + 0x40);
  (**(code **)(lVar8 + 8))(unaff_x20 + uVar9,GVar3.unknown);
  puVar1 = (undefined8 *)(unaff_x20 + uVar7);
  _swift_bridgeObjectRelease(*puVar1);
  iVar2 = *(int *)(lVar4 + 0x14);
  DVar5 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar5.unknown + -8) + 8))((long)puVar1 + (long)iVar2,DVar5.unknown);
  _swift_release(*(undefined8 *)((long)puVar1 + (long)*(int *)(lVar4 + 0x18) + 8));
  iVar2 = *(int *)(lVar4 + 0x1c);
  UVar6 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar6.unknown + -8) + 8))((long)puVar1 + (long)iVar2,UVar6.unknown);
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + (lVar10 + uVar7 + 7 & 0xfffffffffffffff8)))
  ;
  _swift_deallocObject();
  return;
}

