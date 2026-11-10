// rea decompile_all
// name: FUN_100073290
// address: 0x100073290
// body: available
// range: 0x100073290-0x1000734f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100073414 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100073290(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  long lVar1;
  Date DVar2;
  Date DVar3;
  undefined8 uVar4;
  undefined *puVar5;
  UnitPoint UVar6;
  AnyTransition AVar7;
  AnyTransition AVar8;
  Animation AVar9;
  long extraout_x8;
  ulong uVar10;
  ulong uVar11;
  undefined *puVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar1 = 0;
  FUN_100073e30();
  lVar16 = *(long *)(lVar1 + -8);
  lVar1 = *(long *)(lVar16 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = (long)&local_d0 - (lVar1 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar14 = *(long *)(DVar2.unknown + -8);
  DVar3 = DVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  puVar12 = (undefined *)(lVar13 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puStack_a8 = (undefined *)SwiftUI::Alignment::get_center(DVar3.unknown);
  local_b0 = param_5;
  FUN_100072848(puVar12);
  uVar4 = 4;
  DVar3 = DVar2;
  FUN_1004cd520(4,DVar2.unknown,&PTR_PTR_10073e740);
  pcVar15 = *(code **)(lVar14 + 8);
  local_c0 = DVar3.unknown;
  uStack_b8 = uVar4;
  (*pcVar15)(puVar12,DVar2.unknown);
  FUN_100074894(param_4,lVar13);
  uVar10 = (ulong)*(byte *)(lVar16 + 0x50);
  uVar11 = uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff);
  puVar5 = &DAT_100708b18;
  _swift_allocObject(&DAT_100708b18,uVar11 + lVar1,uVar10 | 7);
  FUN_1000748dc(lVar13,puVar5 + uVar11);
  FUN_100072848(puVar12);
  uVar4 = 4;
  DVar3 = DVar2;
  FUN_1004cd520(4,DVar2.unknown,&PTR_PTR_10073e740);
  UVar6.unknown = puVar12;
  local_d0 = DVar3.unknown;
  uStack_c8 = uVar4;
  (*pcVar15)(puVar12,DVar2.unknown);
  UVar6 = SwiftUI::UnitPoint::get_leading(UVar6);
  local_80 = 0;
  local_78 = 0;
  local_a0 = 0;
  local_98 = 1;
  local_90 = param_2;
  uStack_88 = param_3;
  local_70 = param_2;
  uStack_68 = param_3;
  FUN_1000090c8();
  AVar7 = SwiftUI::AnyTransition::_modifier(UVar6.unknown,&local_a0,&DAT_100706380,UVar6.unknown);
  SwiftUI::UnitPoint::get_leading((UnitPoint)AVar7.unknown);
  local_80 = 0;
  local_78 = 0;
  local_a0 = 0;
  local_98 = 1;
  local_90 = param_2;
  uStack_88 = param_3;
  local_70 = param_2;
  uStack_68 = param_3;
  AVar8 = SwiftUI::AnyTransition::_modifier(AVar7.unknown,&local_a0,&DAT_100706380,UVar6.unknown);
  AVar9 = SwiftUI::Animation::spring(0.5,0.85,0.0,AVar8.unknown);
  FUN_100072848(puVar12);
  uVar4 = 4;
  DVar3 = DVar2;
  FUN_1004cd520(4,DVar2.unknown,&PTR_PTR_10073e740);
  (*pcVar15)(puVar12,DVar2.unknown);
  *param_1 = puStack_a8;
  param_1[1] = local_b0;
  param_1[2] = uStack_b8;
  param_1[3] = local_c0;
  param_1[4] = FUN_100074f54;
  param_1[5] = puVar5;
  param_1[6] = uStack_c8;
  param_1[7] = local_d0;
  param_1[8] = AVar7.unknown;
  param_1[9] = AVar8.unknown;
  param_1[10] = AVar9.unknown;
  param_1[0xb] = uVar4;
  param_1[0xc] = DVar3.unknown;
  return;
}

