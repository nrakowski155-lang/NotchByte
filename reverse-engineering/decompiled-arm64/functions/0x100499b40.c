// rea decompile_all
// name: FUN_100499b40
// address: 0x100499b40
// body: available
// range: 0x100499b40-0x100499c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100499b40(undefined8 *param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined *puVar5;
  long extraout_x8;
  undefined8 *puVar6;
  undefined8 uStack_50;
  byte local_41;
  
  lVar4 = 0;
  FUN_1004989ac();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  puVar6 = (undefined8 *)((long)&uStack_50 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  FUN_10048f32c(param_2,puVar6);
  (**(code **)(param_3 + 0x28))(&local_41);
  *param_1 = *puVar6;
  iVar2 = *(int *)(lVar4 + 0x14);
  puVar5 = &DAT_100779798;
  FUN_1001be828();
  FUN_10023643c((long)puVar6 + (long)iVar2,(long)param_1 + (long)*(int *)(puVar5 + 0x24),
                &DAT_1007790f0);
  *(undefined1 *)((long)param_1 + (long)*(int *)(puVar5 + 0x28)) =
       *(undefined1 *)((long)puVar6 + (long)*(int *)(lVar4 + 0x18));
  uVar3 = (int)puVar6 + *(int *)(lVar4 + 0x20);
  FUN_100499c68();
  bVar1 = local_41;
  if ((uVar3 & 0xff) != 2) {
    bVar1 = (byte)uVar3;
  }
  *(byte *)((long)param_1 + (long)*(int *)(puVar5 + 0x30)) = bVar1 & 1;
  uVar3 = (int)puVar6 + *(int *)(lVar4 + 0x1c);
  FUN_100499c68();
  FUN_100498d04(puVar6);
  if ((uVar3 & 0xff) != 2) {
    local_41 = (byte)uVar3;
  }
  *(byte *)((long)param_1 + (long)*(int *)(puVar5 + 0x2c)) = local_41 & 1;
  return;
}

