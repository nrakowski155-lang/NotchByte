// rea decompile_all
// name: FUN_100543f44
// address: 0x100543f44
// body: available
// range: 0x100543f44-0x1005440c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100543f44(undefined8 *param_1)

{
  int iVar1;
  undefined *puVar2;
  Divider DVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar7;
  long lVar8;
  code *pcVar9;
  undefined1 auStack_70 [8];
  undefined *local_68;
  
  DVar3 = SwiftUI::Divider::typeMetadataAccessor();
  lVar8 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar7 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = &DAT_100780590;
  FUN_1001be828();
  _swift_initStaticObject();
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_100542948();
  SwiftUI::Divider::init();
  puVar5 = &DAT_100780938;
  FUN_1001be828();
  _swift_initStaticObject();
  local_68 = puVar5;
  FUN_1005426a0(puVar2);
  puVar2 = local_68;
  pcVar9 = *(code **)(lVar8 + 0x10);
  (*pcVar9)(puVar7,(long)puVar7 - extraout_x12,DVar3.unknown);
  *param_1 = puVar4;
  param_1[1] = puVar6;
  puVar5 = &DAT_100780ac0;
  FUN_1001be828();
  (*pcVar9)((long)param_1 + (long)*(int *)(puVar5 + 0x30),puVar7,DVar3.unknown);
  iVar1 = *(int *)(puVar5 + 0x40);
  *(undefined8 *)((long)param_1 + (long)iVar1) = puVar2;
  ((undefined8 *)((long)param_1 + (long)iVar1))[1] = 1;
  pcVar9 = *(code **)(lVar8 + 8);
  _swift_bridgeObjectRetain(puVar4);
  _swift_bridgeObjectRetain(puVar2);
  (*pcVar9)((long)puVar7 - extraout_x12,DVar3.unknown);
  _swift_bridgeObjectRelease(puVar2);
  (*pcVar9)(puVar7,DVar3.unknown);
  _swift_bridgeObjectRelease(puVar4);
  return;
}

