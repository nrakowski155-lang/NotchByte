// rea decompile_all
// name: FUN_100023e9c
// address: 0x100023e9c
// body: available
// range: 0x100023e9c-0x100023fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100023e9c(void)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  State SVar4;
  long lVar5;
  undefined7 extraout_var;
  long unaff_x20;
  ulong uVar6;
  long lVar7;
  long lStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  uStack_78 = *(undefined8 *)(unaff_x20 + 0x18);
  lVar7 = *(long *)(unaff_x20 + 0x10);
  uStack_68 = *(undefined8 *)(unaff_x20 + 0x28);
  local_70 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_58 = *(undefined8 *)(unaff_x20 + 0x38);
  uStack_60 = *(undefined8 *)(unaff_x20 + 0x30);
  lVar5 = 0;
  lStack_80 = lVar7;
  FUN_100022ed0(0,&lStack_80);
  uVar6 = (ulong)*(byte *)(*(long *)(lVar5 + -8) + 0x50);
  puVar1 = (undefined8 *)(unaff_x20 + (uVar6 + 0x40 & (uVar6 ^ 0xffffffffffffffff)));
  _swift_bridgeObjectRelease(*puVar1);
  _swift_release(puVar1[1]);
  _swift_release(puVar1[2]);
  _swift_bridgeObjectRelease(puVar1[3]);
  lVar2 = (long)puVar1 + (long)*(int *)(lVar5 + 0x48);
  (**(code **)(*(long *)(lVar7 + -8) + 8))(lVar2,lVar7);
  SVar4 = SwiftUI::State::typeMetadataAccessor();
  _swift_release(*(undefined8 *)(lVar2 + *(int *)(CONCAT71(extraout_var,SVar4.unfulfilled) + 0x1c)))
  ;
  _swift_release(*(undefined8 *)((long)puVar1 + (long)*(int *)(lVar5 + 0x4c) + 0x10));
  plVar3 = (long *)((long)puVar1 + (long)*(int *)(lVar5 + 0x50));
  if (*plVar3 != 0) {
    _swift_release(plVar3[1]);
  }
  _swift_release(*(undefined8 *)((long)puVar1 + (long)*(int *)(lVar5 + 0x54) + 8));
  _swift_release(*(undefined8 *)((long)puVar1 + (long)*(int *)(lVar5 + 0x58) + 8));
  _swift_deallocObject();
  return;
}

