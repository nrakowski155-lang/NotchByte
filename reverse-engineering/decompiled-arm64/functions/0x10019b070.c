// rea decompile_all
// name: FUN_10019b070
// address: 0x10019b070
// body: available
// range: 0x10019b070-0x10019b267 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10019b070(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  VerticalAlignment VVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *unaff_x20;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long local_80 [2];
  undefined8 auStack_70 [2];
  
  puVar3 = &DAT_10076b518;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar7 = (undefined8 *)((long)local_80 + lVar2);
  puVar3 = &DAT_10076b520;
  FUN_1000025c4();
  VVar4.unknown = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar6 = (long)puVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  VVar4 = SwiftUI::VerticalAlignment::get_center(VVar4);
  *puVar7 = VVar4.unknown;
  *(undefined8 *)((long)local_80 + lVar2 + 8) = 0x4038000000000000;
  *(undefined1 *)((long)auStack_70 + lVar2) = 0;
  puVar5 = &DAT_10076b528;
  FUN_1000025c4();
  FUN_10019b268((long)puVar7 + (long)*(int *)(puVar5 + 0x2c));
  auStack_70[1] = unaff_x20[2];
  auStack_70[0] = unaff_x20[1];
  local_80[1] = unaff_x20[4];
  local_80[0] = unaff_x20[3];
  puVar5 = &DAT_1007158f8;
  _swift_allocObject(&DAT_1007158f8,0x40,7);
  uVar8 = *unaff_x20;
  uVar10 = unaff_x20[3];
  uVar9 = unaff_x20[2];
  *(undefined8 *)(puVar5 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar5 + 0x10) = uVar8;
  *(undefined8 *)(puVar5 + 0x28) = uVar10;
  *(undefined8 *)(puVar5 + 0x20) = uVar9;
  uVar8 = unaff_x20[4];
  *(undefined8 *)(puVar5 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar5 + 0x30) = uVar8;
  FUN_100009848(puVar7,lVar6,&DAT_10076b518);
  puVar1 = (undefined8 *)(lVar6 + *(int *)(puVar3 + 0x24));
  *puVar1 = FUN_10019ba44;
  puVar1[1] = puVar5;
  puVar1[2] = 0;
  puVar1[3] = 0;
  FUN_10000988c(auStack_70);
  FUN_10000988c(local_80);
  FUN_100009a38(puVar7,&DAT_10076b518);
  puVar3 = &DAT_100715920;
  _swift_allocObject(&DAT_100715920,0x40,7);
  uVar8 = *unaff_x20;
  uVar10 = unaff_x20[3];
  uVar9 = unaff_x20[2];
  *(undefined8 *)(puVar3 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar3 + 0x10) = uVar8;
  *(undefined8 *)(puVar3 + 0x28) = uVar10;
  *(undefined8 *)(puVar3 + 0x20) = uVar9;
  uVar8 = unaff_x20[4];
  *(undefined8 *)(puVar3 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar3 + 0x30) = uVar8;
  FUN_100009848(lVar6,param_1,&DAT_10076b520);
  puVar5 = &DAT_10076b530;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(param_1 + *(int *)(puVar5 + 0x24));
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = FUN_10019ba88;
  puVar1[3] = puVar3;
  FUN_10000988c(auStack_70);
  FUN_10000988c(local_80);
  FUN_100009a38(lVar6,&DAT_10076b520);
  return;
}

