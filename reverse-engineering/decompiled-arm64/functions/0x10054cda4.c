// rea decompile_all
// name: FUN_10054cda4
// address: 0x10054cda4
// body: available
// range: 0x10054cda4-0x10054cf0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10054cda4(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_a0 [16];
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar3 = 0;
  FUN_10054d770();
  lVar7 = *(long *)(lVar3 + -8);
  lVar3 = *(long *)(lVar7 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uStack_68 = param_2[1];
  local_70 = *param_2;
  uStack_78 = param_2[2];
  local_80 = param_2[3];
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  uVar6 = param_2[7];
  FUN_10054bdb4(param_1,auStack_a0 + -(lVar3 + 0xfU & 0xfffffffffffffff0));
  uVar5 = (ulong)*(byte *)(lVar7 + 0x50);
  uVar8 = uVar5 + 0x50 & (uVar5 ^ 0xffffffffffffffff);
  puVar4 = &DAT_100742cf8;
  _swift_allocObject(&DAT_100742cf8,uVar8 + lVar3,uVar5 | 7);
  uVar9 = *param_2;
  uVar11 = param_2[3];
  uVar10 = param_2[2];
  *(undefined8 *)(puVar4 + 0x18) = param_2[1];
  *(undefined8 *)(puVar4 + 0x10) = uVar9;
  *(undefined8 *)(puVar4 + 0x28) = uVar11;
  *(undefined8 *)(puVar4 + 0x20) = uVar10;
  uVar9 = param_2[4];
  uVar11 = param_2[7];
  uVar10 = param_2[6];
  *(undefined8 *)(puVar4 + 0x38) = param_2[5];
  *(undefined8 *)(puVar4 + 0x30) = uVar9;
  *(undefined8 *)(puVar4 + 0x48) = uVar11;
  *(undefined8 *)(puVar4 + 0x40) = uVar10;
  FUN_10054d6d4(auStack_a0 + -(lVar3 + 0xfU & 0xfffffffffffffff0),puVar4 + uVar8);
  local_90 = param_2;
  uStack_88 = param_1;
  FUN_10000988c(&local_70);
  FUN_100003c28(&uStack_78);
  FUN_10006a83c(&local_80);
  _swift_retain(uVar1);
  thunk_FUN_100009df4(uVar2,uVar6);
  FUN_1001be828(&DAT_10077fe50);
  FUN_1001d7668(&DAT_10077fe58,&DAT_10077fe50,
                PTR_SwiftUI__SwiftUI__Label<undefined,undefined>_>SwiftUI__View_1007009f8);
  SwiftUI::Button::_init();
  return;
}

