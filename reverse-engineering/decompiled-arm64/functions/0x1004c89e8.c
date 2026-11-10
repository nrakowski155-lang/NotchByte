// rea decompile_all
// name: FUN_1004c89e8
// address: 0x1004c89e8
// body: available
// range: 0x1004c89e8-0x1004c8c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c89e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined *puVar2;
  Date DVar3;
  long lVar4;
  long lVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 auStack_90 [3];
  undefined1 auStack_78 [24];
  
  puVar2 = &DAT_10077a7f8;
  auStack_90[1] = param_2;
  auStack_90[2] = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar7 = (long)auStack_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar11 = lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004c74cc();
  lVar6 = *(long *)(lVar4 + -8);
  lVar5 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar9 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  *(undefined8 *)(lVar9 + *(int *)(lVar5 + 0x18)) = 0;
  if (param_4 == 0) {
    if (DAT_10077a4f0 != -1) {
      _swift_once(&DAT_10077a4f0,FUN_1004ec898);
    }
    _swift_beginAccess(&DAT_1007844a0,auStack_78,0,0);
    param_4 = DAT_1007844a0;
    _swift_bridgeObjectRetain(DAT_1007844a0);
  }
  FUN_1004ec498(lVar7,auStack_90[1],param_3,param_4,param_5);
  _swift_bridgeObjectRelease(param_4);
  _swift_bridgeObjectRelease(param_3);
  lVar5 = lVar7;
  (**(code **)(lVar10 + 0x30))(lVar7,1,DVar3.unknown);
  if ((int)lVar5 == 1) {
    FUN_100014e90(param_5,FUN_1004cc158);
    FUN_10024dacc(lVar7,&DAT_10077a7f8);
    (**(code **)(lVar6 + 0x38))(auStack_90[2],1,1,lVar4);
  }
  else {
    pcVar8 = *(code **)(lVar10 + 0x20);
    (*pcVar8)(lVar11,lVar7,DVar3.unknown);
    (*pcVar8)(lVar9,lVar11,DVar3.unknown);
    FUN_1004c7504(param_5,lVar9 + *(int *)(lVar4 + 0x14));
    uVar1 = auStack_90[2];
    FUN_100009368(lVar9,auStack_90[2],FUN_1004c74cc);
    (**(code **)(lVar6 + 0x38))(uVar1,0,1,lVar4);
    FUN_100014e90(lVar9,FUN_1004c74cc);
  }
  return;
}

