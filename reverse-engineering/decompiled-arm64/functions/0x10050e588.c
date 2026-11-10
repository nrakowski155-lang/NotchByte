// rea decompile_all
// name: FUN_10050e588
// address: 0x10050e588
// body: available
// range: 0x10050e588-0x10050e7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10050e588(undefined8 param_1,long param_2,undefined4 *param_3)

{
  Component CVar1;
  undefined7 extraout_var;
  undefined *puVar2;
  long lVar3;
  undefined1 *puVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  long lVar5;
  code *pcVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_80 [8];
  undefined4 *local_78;
  long local_70;
  long local_68;
  
  local_78 = param_3;
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  local_68 = CONCAT71(extraout_var,CVar1.value);
  local_70 = *(long *)(local_68 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70 + 0x40));
  puVar8 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar9 = (long)puVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar9 - extraout_x12;
  lVar3 = 0;
  FUN_1004c74cc();
  lVar5 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  lVar10 = lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar10 - extraout_x12_00;
  (**(code **)(param_2 + 8))(lVar7,param_1,param_2);
  pcVar6 = *(code **)(lVar5 + 0x30);
  lVar5 = lVar7;
  (*pcVar6)(lVar7,1,lVar3);
  if ((int)lVar5 != 1) {
    FUN_1004b3e30(lVar7,lVar11);
    (**(code **)(param_2 + 0x20))(lVar9,param_1,param_2);
    lVar5 = lVar9;
    (*pcVar6)(lVar9,1,lVar3);
    if ((int)lVar5 != 1) {
      FUN_1004b3e30(lVar9,lVar10);
      lVar7 = local_68;
      lVar5 = local_70;
      (**(code **)(local_70 + 0x68))(puVar8,*local_78,local_68);
      puVar4 = puVar8;
      FUN_1004ba14c(puVar8,lVar10,lVar11);
      (**(code **)(lVar5 + 8))(puVar8,lVar7);
      FUN_1004ad198(lVar10);
      FUN_1004ad198(lVar11);
      return puVar4;
    }
    FUN_1004ad198(lVar11);
    lVar7 = lVar9;
  }
  FUN_10024dacc(lVar7,&DAT_10077a800);
  return (undefined1 *)0x7fffffffffffffff;
}

