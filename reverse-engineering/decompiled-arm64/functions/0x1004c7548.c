// rea decompile_all
// name: FUN_1004c7548
// address: 0x1004c7548
// body: available
// range: 0x1004c7548-0x1004c77e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c7548(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined *puVar2;
  Date DVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long extraout_x8;
  long extraout_x8_00;
  long lVar7;
  long extraout_x8_01;
  long lVar8;
  code *pcVar9;
  long lVar10;
  long local_a0 [4];
  undefined8 local_80;
  undefined1 auStack_78 [24];
  
  puVar2 = &DAT_10077a7f8;
  local_a0[1] = param_3;
  local_a0[2] = param_2;
  local_80 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar10 = (long)local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar7 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  local_a0[0] = lVar7;
  FUN_1004c74cc();
  local_a0[3] = *(long *)(lVar4 + -8);
  lVar5 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0[3] + 0x40));
  lVar7 = lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  *(undefined8 *)(lVar7 + *(int *)(lVar5 + 0x18)) = 0;
  if (param_5 == 0) {
    if (DAT_10077a4f0 != -1) {
      _swift_once(&DAT_10077a4f0,FUN_1004ec898);
    }
    _swift_beginAccess(&DAT_1007844a0,auStack_78,0,0);
    puVar2 = DAT_1007844a0;
    _swift_bridgeObjectRetain(DAT_1007844a0);
  }
  else {
    puVar2 = &DAT_10077a8e0;
    FUN_1001be828();
    _swift_allocObject();
    *(undefined8 *)(puVar2 + 0x18) = 2;
    *(undefined8 *)(puVar2 + 0x10) = 1;
    *(undefined8 *)(puVar2 + 0x20) = param_4;
    *(long *)(puVar2 + 0x28) = param_5;
  }
  _swift_bridgeObjectRetain(param_5);
  lVar5 = local_a0[1];
  FUN_1004ec498(lVar10,local_a0[2],local_a0[1],puVar2,param_6);
  _swift_bridgeObjectRelease(lVar5);
  _swift_bridgeObjectRelease(param_5);
  _swift_bridgeObjectRelease(puVar2);
  lVar6 = lVar10;
  (**(code **)(lVar8 + 0x30))(lVar10,1,DVar3.unknown);
  lVar5 = local_a0[0];
  if ((int)lVar6 == 1) {
    FUN_100014e90(param_6,FUN_1004cc158);
    FUN_10024dacc(lVar10,&DAT_10077a7f8);
    (**(code **)(local_a0[3] + 0x38))(local_80,1,1,lVar4);
  }
  else {
    pcVar9 = *(code **)(lVar8 + 0x20);
    (*pcVar9)(local_a0[0],lVar10,DVar3.unknown);
    (*pcVar9)(lVar7,lVar5,DVar3.unknown);
    FUN_1004c7504(param_6,lVar7 + *(int *)(lVar4 + 0x14));
    uVar1 = local_80;
    FUN_100009368(lVar7,local_80,FUN_1004c74cc);
    (**(code **)(local_a0[3] + 0x38))(uVar1,0,1,lVar4);
    FUN_100014e90(lVar7,FUN_1004c74cc);
  }
  return;
}

