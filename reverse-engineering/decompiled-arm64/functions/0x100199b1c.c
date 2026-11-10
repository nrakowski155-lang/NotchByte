// rea decompile_all
// name: FUN_100199b1c
// address: 0x100199b1c
// body: available
// range: 0x100199b1c-0x100199da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100199c84 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100199b1c(long param_1,undefined8 param_2,undefined8 param_3,UnitPoint param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined *puVar3;
  HorizontalAlignment HVar4;
  undefined *puVar5;
  UnitPoint UVar6;
  AnyTransition AVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined8 local_a0;
  undefined1 local_98 [8];
  undefined8 local_90 [3];
  undefined1 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar3 = &DAT_10076b4a0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar10 = local_98 + (-8 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_10076b4a8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar11 = (undefined8 *)(puVar10 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_10076b4b0;
  FUN_1000025c4();
  HVar4.unknown = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar8 = (long)puVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar8 - extraout_x12;
  HVar4 = SwiftUI::HorizontalAlignment::get_leading(HVar4);
  *puVar11 = HVar4.unknown;
  puVar11[1] = 0x4000000000000000;
  *(undefined1 *)(puVar11 + 2) = 0;
  puVar5 = &DAT_10076b4b8;
  FUN_1000025c4();
  iVar1 = *(int *)(puVar5 + 0x2c);
  FUN_100199da8(puVar10);
  UVar6 = SwiftUI::UnitPoint::get_center(param_4);
  local_90[2] = 0x4038000000000000;
  local_78 = 0;
  local_70 = param_2;
  uStack_68 = param_3;
  UVar6 = SwiftUI::UnitPoint::get_center(UVar6);
  local_a0 = 0x4038000000000000;
  local_98[0] = 1;
  local_90[0] = param_2;
  local_90[1] = param_3;
  FUN_1000090c8();
  AVar7 = SwiftUI::AnyTransition::_modifier(UVar6.unknown,&local_a0,&DAT_100706380,UVar6.unknown);
  FUN_100009848(puVar10,(undefined1 *)((long)puVar11 + (long)iVar1),&DAT_10076b4a0);
  puVar5 = &DAT_10076b4c0;
  FUN_1000025c4();
  *(undefined **)((undefined1 *)((long)puVar11 + (long)iVar1) + *(int *)(puVar5 + 0x24)) =
       AVar7.unknown;
  FUN_100009a38(puVar10,&DAT_10076b4a0);
  FUN_100009848(puVar11,lVar9,&DAT_10076b4a8);
  *(undefined1 *)(lVar9 + *(int *)(puVar3 + 0x24)) = 0;
  FUN_100009a38(puVar11,&DAT_10076b4a8);
  if (DAT_100759b18 != -1) {
    _swift_once(&DAT_100759b18,FUN_10004ec04);
  }
  uVar2 = DAT_100782aa0;
  FUN_100009848(lVar9,lVar8,&DAT_10076b4b0);
  FUN_100009848(lVar8,param_1,&DAT_10076b4b0);
  puVar3 = &DAT_10076b4c8;
  FUN_1000025c4();
  puVar11 = (undefined8 *)(param_1 + *(int *)(puVar3 + 0x30));
  *puVar11 = uVar2;
  puVar11[2] = 0;
  puVar11[1] = 0xc010000000000000;
  _swift_retain_n(uVar2,2);
  FUN_100009a38(lVar9,&DAT_10076b4b0);
  _swift_release(uVar2);
  FUN_100009a38(lVar8,&DAT_10076b4b0);
  return;
}

