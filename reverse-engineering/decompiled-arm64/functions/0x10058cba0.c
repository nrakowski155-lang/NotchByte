// rea decompile_all
// name: FUN_10058cba0
// address: 0x10058cba0
// body: available
// range: 0x10058cba0-0x10058cc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058cba0(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  Binding BVar4;
  long unaff_x20;
  ulong uVar5;
  long lVar6;
  long lStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uStack_68 = *(undefined8 *)(unaff_x20 + 0x18);
  lVar6 = *(long *)(unaff_x20 + 0x10);
  uStack_58 = *(undefined8 *)(unaff_x20 + 0x28);
  local_60 = *(undefined8 *)(unaff_x20 + 0x20);
  lVar3 = 0;
  lStack_70 = lVar6;
  FUN_10058c14c(0,&lStack_70);
  uVar5 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
  puVar1 = (undefined8 *)(unaff_x20 + (uVar5 + 0x30 & (uVar5 ^ 0xffffffffffffffff)));
  _swift_bridgeObjectRelease(*puVar1);
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar3 + 0x34));
  _swift_release(*puVar2);
  _swift_release(puVar2[1]);
  BVar4 = SwiftUI::Binding::typeMetadataAccessor();
  (**(code **)(*(long *)(lVar6 + -8) + 8))
            ((long)puVar2 + (long)*(int *)(BVar4.unknown + 0x20),lVar6);
  _swift_release(*(undefined8 *)((long)puVar1 + (long)*(int *)(lVar3 + 0x40) + 8));
  _swift_deallocObject();
  return;
}

