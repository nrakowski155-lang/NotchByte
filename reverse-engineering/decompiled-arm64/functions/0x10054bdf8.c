// rea decompile_all
// name: FUN_10054bdf8
// address: 0x10054bdf8
// body: available
// range: 0x10054bdf8-0x10054bf2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10054bdf8(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  UTType UVar5;
  long extraout_x8;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  
  lVar2 = 0;
  FUN_10054d770();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = local_40 + lVar2;
  FUN_10054bdb4(param_2,puVar6);
  puVar3 = &DAT_100780be8;
  FUN_1001be828();
  puVar4 = puVar6;
  (**(code **)(*(long *)(puVar3 + -8) + 0x30))(puVar6,3,puVar3);
  if ((int)puVar4 - 2U < 2) {
    uVar7 = 0;
  }
  else if ((int)puVar4 == 0) {
    _swift_bridgeObjectRelease(*(undefined8 *)(local_38 + lVar2));
    _swift_bridgeObjectRelease(*(undefined8 *)(&stack0xffffffffffffffd8 + lVar2));
    _swift_bridgeObjectRelease(*(undefined8 *)(&stack0xffffffffffffffe8 + lVar2));
    iVar1 = *(int *)(puVar3 + 0x50);
    UVar5 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar5.unknown + -8) + 8))(puVar6 + iVar1,UVar5.unknown);
    uVar7 = 1;
  }
  else {
    uVar7 = (ulong)puVar4 & 0xffffffff;
  }
  local_38[0] = 1;
  local_40[0] = 1;
  FUN_100548ca0(0,uVar7,0,0);
  *param_1 = 0;
  param_1[1] = uVar7;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  param_1[8] = 0;
  param_1[9] = uVar7;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}

