// rea decompile_all
// name: FUN_1000f4340
// address: 0x1000f4340
// body: available
// range: 0x1000f4340-0x1000f4523 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000f4520 to 0x1000724b4 FUN_1000724b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f4340(undefined8 *param_1,HorizontalAlignment param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  HorizontalAlignment HVar4;
  Alignment AVar5;
  Alignment AVar6;
  _FrameLayout _Var7;
  undefined *puVar8;
  undefined *puVar9;
  undefined8 *unaff_x20;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined6 uStack_110;
  undefined2 local_10a;
  undefined6 uStack_108;
  undefined2 uStack_102;
  undefined6 uStack_100;
  undefined2 local_fa;
  undefined6 uStack_f8;
  undefined2 uStack_f2;
  undefined6 uStack_f0;
  undefined2 local_ea;
  undefined6 uStack_e8;
  undefined2 uStack_e2;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_98;
  undefined2 uStack_90;
  undefined1 uStack_8e;
  undefined5 uStack_8d;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  HVar4 = SwiftUI::HorizontalAlignment::get_center(param_2);
  AVar5 = SwiftUI::Alignment::get_center(HVar4.unknown);
  AVar6.unknown = (undefined *)unaff_x20;
  FUN_1000f4524(&local_98);
  uVar3 = uStack_8e;
  uVar2 = uStack_90;
  uVar1 = local_98;
  SwiftUI::Alignment::get_center(AVar6);
  _Var7 = SwiftUI::_FrameLayout::_init((Alignment)0x4080880000000000);
  uStack_102 = (undefined2)uStack_c8;
  uStack_100 = (undefined6)((ulong)uStack_c8 >> 0x10);
  local_10a = (undefined2)local_d0;
  uStack_108 = (undefined6)((ulong)local_d0 >> 0x10);
  uStack_f2 = (undefined2)uStack_b8;
  uStack_f0 = (undefined6)((ulong)uStack_b8 >> 0x10);
  local_fa = (undefined2)uStack_c0;
  uStack_f8 = (undefined6)((ulong)uStack_c0 >> 0x10);
  uStack_e2 = (undefined2)uStack_a8;
  local_ea = (undefined2)local_b0;
  uStack_e8 = (undefined6)((ulong)local_b0 >> 0x10);
  SwiftUI::Alignment::get_center((Alignment)_Var7.unknown);
  SwiftUI::_FrameLayout::_init((Alignment)0x4076400000000000);
  puVar8 = &DAT_10070e640;
  _swift_allocObject(&DAT_10070e640,0x60,7);
  uVar10 = unaff_x20[4];
  uVar12 = unaff_x20[7];
  uVar11 = unaff_x20[6];
  *(undefined8 *)(puVar8 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar8 + 0x30) = uVar10;
  *(undefined8 *)(puVar8 + 0x48) = uVar12;
  *(undefined8 *)(puVar8 + 0x40) = uVar11;
  uVar10 = unaff_x20[8];
  *(undefined8 *)(puVar8 + 0x58) = unaff_x20[9];
  *(undefined8 *)(puVar8 + 0x50) = uVar10;
  uVar12 = *unaff_x20;
  uVar11 = unaff_x20[3];
  uVar10 = unaff_x20[2];
  *(undefined8 *)(puVar8 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar8 + 0x10) = uVar12;
  *(undefined8 *)(puVar8 + 0x28) = uVar11;
  *(undefined8 *)(puVar8 + 0x20) = uVar10;
  puVar9 = &DAT_10070e668;
  _swift_allocObject(&DAT_10070e668,0x60,7);
  uVar10 = unaff_x20[4];
  uVar12 = unaff_x20[7];
  uVar11 = unaff_x20[6];
  *(undefined8 *)(puVar9 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar9 + 0x30) = uVar10;
  *(undefined8 *)(puVar9 + 0x48) = uVar12;
  *(undefined8 *)(puVar9 + 0x40) = uVar11;
  uVar10 = unaff_x20[8];
  *(undefined8 *)(puVar9 + 0x58) = unaff_x20[9];
  *(undefined8 *)(puVar9 + 0x50) = uVar10;
  uVar12 = *unaff_x20;
  uVar11 = unaff_x20[3];
  uVar10 = unaff_x20[2];
  *(undefined8 *)(puVar9 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar9 + 0x10) = uVar12;
  *(undefined8 *)(puVar9 + 0x28) = uVar11;
  *(undefined8 *)(puVar9 + 0x20) = uVar10;
  *(ulong *)((long)param_1 + 0x4a) = CONCAT26(uStack_102,uStack_108);
  *(ulong *)((long)param_1 + 0x42) = CONCAT26(local_10a,uStack_110);
  *(ulong *)((long)param_1 + 0x5a) = CONCAT26(uStack_f2,uStack_f8);
  *(ulong *)((long)param_1 + 0x52) = CONCAT26(local_fa,uStack_100);
  *(ulong *)((long)param_1 + 0x6a) = CONCAT26(uStack_e2,uStack_e8);
  *(ulong *)((long)param_1 + 0x62) = CONCAT26(local_ea,uStack_f0);
  param_1[0x10] = CONCAT53(uStack_8d,CONCAT12(uStack_8e,uStack_90));
  param_1[0xf] = local_98;
  param_1[0x12] = uStack_80;
  param_1[0x11] = local_88;
  *param_1 = HVar4.unknown;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[3] = AVar5.unknown;
  param_1[4] = param_3;
  param_1[5] = uVar1;
  *(undefined2 *)(param_1 + 6) = uVar2;
  *(undefined1 *)((long)param_1 + 0x32) = uVar3;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)((long)param_1 + 0x41) = 1;
  param_1[0xe] = uStack_a8;
  param_1[0x14] = uStack_70;
  param_1[0x13] = uStack_78;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x16] = FUN_1000f56a4;
  param_1[0x17] = puVar8;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = FUN_1000f56c4;
  param_1[0x1d] = puVar9;
  FUN_1000724b4();
  FUN_1000724b4();
  return;
}

