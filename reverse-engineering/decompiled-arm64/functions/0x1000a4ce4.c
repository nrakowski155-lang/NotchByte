// rea decompile_all
// name: FUN_1000a4ce4
// address: 0x1000a4ce4
// body: available
// range: 0x1000a4ce4-0x1000a50f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001000a50ec) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000a4f68 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000a4ce4(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long extraout_x8;
  long lVar10;
  long extraout_x8_00;
  ulong uVar11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar12;
  code *pcVar13;
  code *pcVar14;
  long lVar15;
  ulong uVar16;
  undefined8 auStack_f0 [2];
  long *local_e0;
  undefined *local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined *local_a0;
  long local_98;
  long local_90;
  long lStack_88;
  undefined8 local_80;
  ulong uStack_78;
  long local_68;
  
  puVar3 = &DAT_100763820;
  local_b0 = param_1;
  FUN_1000025c4();
  local_b8 = *(long *)(puVar3 + -8);
  local_a0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  lVar10 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_a8 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x12;
  lVar4 = 0;
  local_c0 = lVar10;
  FUN_1000a4310();
  lVar12 = *(long *)(lVar4 + -8);
  lVar15 = *(long *)(lVar12 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - (lVar15 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100763828;
  FUN_1000025c4();
  local_d0 = *(long *)(puVar3 + -8);
  local_d8 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar4 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_c8 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = lVar4 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_90 = *param_2;
  lStack_88 = param_2[1];
  local_98 = lVar4 - extraout_x12_01;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar3);
  local_90 = local_68;
  _swift_bridgeObjectRetain(local_68);
  FUN_1000a5c50(&local_90);
  _swift_bridgeObjectRelease(local_68);
  uVar11 = *(ulong *)(local_90 + 0x10);
  if (2 < uVar11) {
    uVar11 = 3;
  }
  lStack_88 = local_90 + 0x20;
  uStack_78 = uVar11 << 1 | 1;
  local_80 = 0;
  FUN_1000a5b70(param_2,lVar10);
  uVar11 = (ulong)*(byte *)(lVar12 + 0x50);
  uVar16 = uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff);
  puVar3 = &DAT_10070b018;
  local_e0 = param_2;
  _swift_allocObject(&DAT_10070b018,uVar16 + lVar15,uVar11 | 7);
  FUN_1000a5bb8(lVar10,puVar3 + uVar16);
  puVar5 = &DAT_100763830;
  FUN_1000025c4(&DAT_100763830);
  puVar6 = &DAT_100763838;
  FUN_1000025c4(&DAT_100763838);
  puVar7 = &DAT_100763840;
  FUN_100009b40(&DAT_100763840,&DAT_100763830,
                PTR_Swift__Swift__ArraySlice<undefined>_>Swift__RandomAccessCollection_100701cf0);
  puVar8 = &DAT_100763848;
  FUN_100009b40(&DAT_100763848,&DAT_100763838,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  puVar9 = puVar8;
  FUN_1000a688c();
  *(undefined **)((lVar4 - extraout_x12_01) + -0x10) = puVar9;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (lVar4,puVar9,FUN_1000a6840,puVar3,puVar5,PTR___type_metadata_for_Swift_String_100701480
             ,puVar6,puVar7,puVar8);
  lVar1 = local_98;
  lVar12 = local_d0;
  puVar5 = local_d8;
  (**(code **)(local_d0 + 0x20))(local_98,lVar4,local_d8);
  FUN_1000a5b70(local_e0,lVar10);
  puVar3 = &DAT_10070b040;
  _swift_allocObject(&DAT_10070b040,uVar16 + lVar15,uVar11 | 7);
  FUN_1000a5bb8(lVar10,puVar3 + uVar16);
  FUN_1000025c4(&DAT_100763858);
  FUN_100009990(&DAT_100763860,&DAT_100763858,FUN_100072424,
                PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678
               );
  lVar10 = local_c0;
  SwiftUI::Button::_init();
  lVar4 = local_c8;
  pcVar13 = *(code **)(lVar12 + 0x10);
  (*pcVar13)(local_c8,lVar1,puVar5);
  puVar6 = local_a0;
  lVar2 = local_a8;
  lVar15 = local_b8;
  pcVar14 = *(code **)(local_b8 + 0x10);
  (*pcVar14)(local_a8,lVar10,local_a0);
  lVar1 = local_b0;
  (*pcVar13)(local_b0,lVar4,puVar5);
  puVar3 = &DAT_100763868;
  FUN_1000025c4();
  (*pcVar14)(lVar1 + *(int *)(puVar3 + 0x30),lVar2,puVar6);
  pcVar13 = *(code **)(lVar15 + 8);
  (*pcVar13)(lVar10,puVar6);
  pcVar14 = *(code **)(lVar12 + 8);
  (*pcVar14)(local_98,puVar5);
  (*pcVar13)(lVar2,puVar6);
  (*pcVar14)(lVar4,puVar5);
  return;
}

