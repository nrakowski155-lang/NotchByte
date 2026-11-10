// rea decompile_all
// name: FUN_1005802b4
// address: 0x1005802b4
// body: available
// range: 0x1005802b4-0x100580473 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005802b4(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  Menu<undefined,undefined> MVar15;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_c0;
  long lStack_b8;
  undefined8 *local_b0;
  undefined8 *local_90;
  code *pcStack_88;
  undefined *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar3 = 0;
  puVar5 = param_3;
  local_d8 = param_1;
  FUN_10054d770();
  lVar7 = *(long *)(lVar3 + -8);
  lVar10 = *(long *)(lVar7 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (long)&local_e0 - (lVar10 + 0xfU & 0xfffffffffffffff0);
  FUN_10054d880();
  uStack_68 = param_3[1];
  local_70 = *param_3;
  uVar1 = param_3[2];
  local_78 = param_3[3];
  uVar2 = param_3[5];
  local_e0 = param_3[6];
  uVar9 = param_3[7];
  FUN_10054bdb4(param_2,lVar11);
  uVar6 = (ulong)*(byte *)(lVar7 + 0x50);
  uVar8 = uVar6 + 0x50 & (uVar6 ^ 0xffffffffffffffff);
  puVar4 = &DAT_1007451f0;
  _swift_allocObject(&DAT_1007451f0,uVar8 + lVar10,uVar6 | 7);
  uVar12 = *param_3;
  uVar14 = param_3[3];
  uVar13 = param_3[2];
  *(undefined8 *)(puVar4 + 0x18) = param_3[1];
  *(undefined8 *)(puVar4 + 0x10) = uVar12;
  *(undefined8 *)(puVar4 + 0x28) = uVar14;
  *(undefined8 *)(puVar4 + 0x20) = uVar13;
  uVar12 = param_3[4];
  uVar14 = param_3[7];
  uVar13 = param_3[6];
  *(undefined8 *)(puVar4 + 0x38) = param_3[5];
  *(undefined8 *)(puVar4 + 0x30) = uVar12;
  *(undefined8 *)(puVar4 + 0x48) = uVar14;
  *(undefined8 *)(puVar4 + 0x40) = uVar13;
  FUN_10054d6d4(lVar11,puVar4 + uVar8);
  pcStack_88 = FUN_100580fac;
  local_c0 = uVar1;
  lStack_b8 = lVar3;
  local_b0 = puVar5;
  local_90 = param_3;
  local_80 = puVar4;
  FUN_10000988c(&local_70);
  _swift_retain(uVar1);
  FUN_10006a83c(&local_78);
  _swift_retain(uVar2);
  FUN_100009df4(local_e0,uVar9);
  FUN_1001be828(&DAT_10077fe50);
  FUN_1001be828(&DAT_100782228);
  FUN_1001d7668(&DAT_10077fe58,&DAT_10077fe50,
                PTR_SwiftUI__SwiftUI__Label<undefined,undefined>_>SwiftUI__View_1007009f8);
  FUN_100580d68();
  MVar15 = SwiftUI::Menu::_init();
  _swift_release(puVar4,MVar15.title.bridgeObject,MVar15._16_8_);
  _swift_bridgeObjectRelease(puVar5);
  return;
}

