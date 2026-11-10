// rea decompile_all
// name: FUN_1004b0990
// address: 0x1004b0990
// body: available
// range: 0x1004b0990-0x1004b0ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b0990(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                  uint param_5,undefined8 param_6,uint param_7,undefined8 param_8,uint param_9,
                  undefined8 param_10)

{
  bool bVar1;
  undefined *puVar2;
  long lVar3;
  Date DVar4;
  undefined8 uVar5;
  long extraout_x8;
  long extraout_x8_00;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 auStack_d0 [2];
  undefined8 uStack_c0;
  uint local_b8;
  uint uStack_b4;
  undefined8 local_b0;
  uint local_a4;
  undefined8 local_a0;
  uint local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  puVar2 = &DAT_10077a800;
  local_b8 = param_3;
  uStack_b4 = param_5;
  local_b0 = param_2;
  local_a4 = param_7;
  local_a0 = param_4;
  local_94 = param_9;
  local_90 = param_6;
  uStack_88 = param_8;
  local_80 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar8 = (long)&uStack_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004c74cc();
  lVar10 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar7 = lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar4.unknown + -8);
  pcVar6 = *(code **)(lVar9 + 0x10);
  (*pcVar6)(lVar7);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  uVar5 = 0;
  FUN_1004cc158(0);
  FUN_100009074();
  _swift_beginAccess();
  FUN_100009368(uVar5,lVar7 + *(int *)(lVar3 + 0x14),FUN_1004cc158);
  *(undefined8 *)(lVar7 + *(int *)(lVar3 + 0x18)) = 0;
  *(undefined8 *)(lVar7 + -0x10) = param_10;
  FUN_1004bc18c(lVar8,local_b0,local_b8 & 1,local_a0,uStack_b4 & 1,local_90,local_a4 & 1,uStack_88,
                local_94 & 1);
  FUN_1004ad198(lVar7);
  lVar7 = lVar8;
  (**(code **)(lVar10 + 0x30))(lVar8,1,lVar3);
  uVar5 = local_80;
  bVar1 = (int)lVar7 != 1;
  if (bVar1) {
    (*pcVar6)(local_80,lVar8,DVar4.unknown);
    FUN_1004ad198(lVar8);
  }
  else {
    FUN_10024dacc(lVar8,&DAT_10077a800);
    uVar5 = local_80;
  }
  (**(code **)(lVar9 + 0x38))(uVar5,!bVar1,1,DVar4.unknown);
  return;
}

