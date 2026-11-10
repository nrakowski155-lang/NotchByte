// rea decompile_all
// name: FUN_10050d708
// address: 0x10050d708
// body: available
// range: 0x10050d708-0x10050da3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10050d708(double param_1,char param_2,undefined *param_3,long param_4)

{
  bool bVar1;
  long lVar2;
  undefined *puVar3;
  long extraout_x8;
  long extraout_x8_00;
  code *pcVar4;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  Date DVar9;
  long lVar10;
  Date DVar11;
  code *local_a0 [2];
  undefined1 auStack_90 [32];
  
  lVar2 = 0;
  local_a0[1] = (code *)param_3;
  FUN_1004c74cc();
  lVar5 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  lVar8 = (long)local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  DVar9.unknown = (undefined *)(lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = (long)DVar9.unknown - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar11.unknown = (undefined *)(lVar7 - extraout_x12_00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)DVar11.unknown - extraout_x12_01;
  if (param_2 == '\0') {
    pcVar4 = *(code **)(param_4 + 0x30);
  }
  else {
    if (param_2 == '\x01') {
      (**(code **)(param_4 + 8))(DVar11.unknown,local_a0[1],param_4);
      local_a0[0] = *(code **)(lVar5 + 0x30);
      puVar3 = DVar11.unknown;
      (*local_a0[0])(DVar11.unknown,1,lVar2);
      bVar1 = (int)puVar3 == 0;
      if (bVar1) {
        FUN_100009368(DVar11.unknown,lVar8,FUN_1004c74cc);
        FUN_10024dacc(DVar11.unknown,&DAT_10077a800);
        Foundation::Date::addingTimeInterval(param_1 * -0.5,DVar11);
        FUN_100009368(lVar8 + *(int *)(lVar2 + 0x14),lVar10 + *(int *)(lVar2 + 0x14),FUN_1004cc158);
        *(undefined8 *)(lVar10 + *(int *)(lVar2 + 0x18)) = 0;
        FUN_1004ad198(lVar8);
      }
      else {
        FUN_10024dacc(DVar11.unknown,&DAT_10077a800);
      }
      pcVar6 = *(code **)(lVar5 + 0x38);
      (*pcVar6)(lVar10,!bVar1,1,lVar2);
      pcVar4 = local_a0[1];
      (**(code **)(param_4 + 0x10))(lVar10,local_a0[1],param_4);
      (**(code **)(param_4 + 0x20))(DVar9.unknown,pcVar4,param_4);
      puVar3 = DVar9.unknown;
      (*local_a0[0])(DVar9.unknown,1,lVar2);
      bVar1 = (int)puVar3 == 0;
      if (bVar1) {
        FUN_100009368(DVar9.unknown,lVar8,FUN_1004c74cc);
        FUN_10024dacc(DVar9.unknown,&DAT_10077a800);
        Foundation::Date::addingTimeInterval(param_1 * 0.5,DVar9);
        FUN_100009368(lVar8 + *(int *)(lVar2 + 0x14),lVar7 + *(int *)(lVar2 + 0x14),FUN_1004cc158);
        *(undefined8 *)(lVar7 + *(int *)(lVar2 + 0x18)) = 0;
        FUN_1004ad198(lVar8);
      }
      else {
        FUN_10024dacc(DVar9.unknown,&DAT_10077a800);
      }
      (*pcVar6)(lVar7,!bVar1,1,lVar2);
      (**(code **)(param_4 + 0x28))(lVar7,local_a0[1],param_4);
      return;
    }
    pcVar4 = *(code **)(param_4 + 0x18);
  }
  pcVar6 = (code *)auStack_90;
  DVar11.unknown = local_a0[1];
  (*pcVar4)(pcVar6,local_a0[1],param_4);
  (**(code **)(lVar5 + 0x30))(DVar11.unknown,1,lVar2);
  if ((int)DVar11.unknown == 0) {
    Foundation::Date::addTimeInterval(param_1,DVar11);
  }
  (*pcVar6)(auStack_90,0);
  return;
}

