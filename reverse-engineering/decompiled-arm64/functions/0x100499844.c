// rea decompile_all
// name: FUN_100499844
// address: 0x100499844
// body: available
// range: 0x100499844-0x100499a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100499844(undefined8 param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  byte *pbVar7;
  byte *pbVar8;
  long lVar9;
  byte abStack_70 [14];
  undefined1 local_62;
  byte local_61;
  
  lVar4 = 0;
  FUN_1004989ac();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  pbVar7 = abStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100779798;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  pbVar8 = pbVar7 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)pbVar8 - extraout_x12;
  FUN_10048f32c(param_2,pbVar7);
  (**(code **)(param_3 + 0x28))(&local_61);
  *(undefined8 *)pbVar8 = *(undefined8 *)pbVar7;
  FUN_10023643c(pbVar7 + *(int *)(lVar4 + 0x14),pbVar8 + *(int *)(puVar5 + 0x24),&DAT_1007790f0);
  pbVar8[*(int *)(puVar5 + 0x28)] = pbVar7[*(int *)(lVar4 + 0x18)];
  uVar3 = (int)pbVar7 + *(int *)(lVar4 + 0x20);
  FUN_100499c68();
  bVar1 = local_61;
  if ((uVar3 & 0xff) != 2) {
    bVar1 = (byte)uVar3;
  }
  pbVar8[*(int *)(puVar5 + 0x30)] = bVar1 & 1;
  uVar3 = (int)pbVar7 + *(int *)(lVar4 + 0x1c);
  FUN_100499c68();
  FUN_100498d04(pbVar7);
  if ((uVar3 & 0xff) != 2) {
    local_61 = (byte)uVar3;
  }
  pbVar8[*(int *)(puVar5 + 0x2c)] = local_61 & 1;
  FUN_10049d26c(pbVar8,lVar9);
  uVar2 = *(undefined1 *)(lVar9 + *(int *)(puVar5 + 0x2c));
  FUN_10024dacc(lVar9,&DAT_100779798);
  puVar5 = &DAT_100779800;
  FUN_1001be828();
  lVar4 = *(long *)(puVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  lVar9 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_1007797f0;
  local_62 = uVar2;
  FUN_1001be828(&DAT_1007797f0);
  Swift::AsyncStream::Continuation::_yield(lVar9,&local_62,puVar6);
  (**(code **)(lVar4 + 8))(lVar9,puVar5);
  return;
}

