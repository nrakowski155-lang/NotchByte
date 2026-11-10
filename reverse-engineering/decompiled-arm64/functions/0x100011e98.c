// rea decompile_all
// name: FUN_100011e98
// address: 0x100011e98
// body: available
// range: 0x100011e98-0x1000121a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100011fd0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100011e98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 uVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  Alignment AVar5;
  undefined *puVar6;
  UnitPoint UVar7;
  AnyTransition AVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar12;
  ulong uVar13;
  UnitPoint unaff_x20;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  long local_e0 [5];
  undefined8 local_b8;
  long local_b0;
  ulong uStack_a8;
  long local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar3 = 0;
  local_b8 = param_1;
  FUN_100011c8c();
  lVar3 = *(long *)(lVar3 + -8);
  lVar17 = *(long *)(lVar3 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = (long)local_e0 - (lVar17 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075eae0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar18 = (undefined8 *)(lVar16 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10075eae8;
  FUN_1000025c4();
  AVar5.unknown = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar15 = (long)puVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  AVar5 = SwiftUI::Alignment::get_center(AVar5);
  *puVar18 = AVar5.unknown;
  puVar18[1] = param_5;
  puVar6 = &DAT_10075eaf0;
  FUN_1000025c4();
  FUN_1000121a4((long)puVar18 + (long)*(int *)(puVar6 + 0x2c));
  UVar7 = SwiftUI::UnitPoint::get_center(unaff_x20);
  local_b0 = 0x4038000000000000;
  uStack_a8 = uStack_a8 & 0xffffffffffffff00;
  local_a0 = param_2;
  uStack_98 = param_3;
  UVar7 = SwiftUI::UnitPoint::get_center(UVar7);
  local_80 = 0x4038000000000000;
  local_78 = 1;
  local_70 = param_2;
  uStack_68 = param_3;
  FUN_1000090c8();
  AVar8 = SwiftUI::AnyTransition::_modifier(UVar7.unknown,&local_80,&DAT_100706380,UVar7.unknown);
  FUN_100009848(puVar18,lVar15,&DAT_10075eae0);
  *(undefined **)(lVar15 + *(int *)(puVar4 + 0x24)) = AVar8.unknown;
  FUN_100009a38(puVar18,&DAT_10075eae0);
  if (DAT_100759bc0 != -1) {
    _swift_once(&DAT_100759bc0,FUN_1000e57c4);
  }
  lVar2 = DAT_100782b28;
  puVar6 = &DAT_100611b38;
  _swift_getKeyPath(&DAT_100611b38);
  local_b0 = lVar2;
  puVar9 = &DAT_10075eaf8;
  FUN_100002a04(&DAT_10075eaf8,FUN_1000e6824,&TargetProtocolConformanceDescriptor_10061bd60);
  _swift_retain(lVar2);
  Observation::ObservationRegistrar::_access(&local_b0,puVar6,puVar9);
  _swift_release(puVar6);
  uVar14 = *(undefined8 *)(lVar2 + 0x40);
  uVar1 = *(undefined1 *)(lVar2 + 0x48);
  local_e0[3] = *(undefined8 *)(lVar2 + 0x28);
  local_e0[2] = *(long *)(lVar2 + 0x20);
  local_e0[1] = *(undefined8 *)(lVar2 + 0x38);
  local_e0[0] = *(long *)(lVar2 + 0x30);
  _swift_release(lVar2);
  uStack_a8 = local_e0[3];
  local_b0 = local_e0[2];
  uStack_98 = local_e0[1];
  local_a0 = local_e0[0];
  local_90 = uVar14;
  local_88 = uVar1;
  FUN_100009368();
  uVar12 = (ulong)*(byte *)(lVar3 + 0x50);
  uVar13 = uVar12 + 0x10 & (uVar12 ^ 0xffffffffffffffff);
  puVar6 = &DAT_1007046f8;
  _swift_allocObject(&DAT_1007046f8,uVar13 + lVar17,uVar12 | 7);
  FUN_100014e4c(lVar16,puVar6 + uVar13,FUN_100011c8c);
  puVar9 = &DAT_10075eb00;
  FUN_1000025c4(&DAT_10075eb00);
  puVar10 = puVar9;
  FUN_10001447c();
  puVar11 = &DAT_10075eb18;
  FUN_1000147a0(&DAT_10075eb18,&DAT_10075eb00,FUN_10001451c,
                PTR__Swift__protocol_conformance_descriptor_for_<A_where_A:_Swift_Equatable>_A____Swift_Equatable_in_Swift_>Swift__Equatable_1007028a8
               );
  (extension_SwiftUI)::SwiftUI::View::_onChange
            (local_b8,&local_b0,0,FUN_100014430,puVar6,puVar4,puVar9,puVar10,puVar11);
  _swift_release(puVar6);
  FUN_100009a38(lVar15,&DAT_10075eae8);
  return;
}

