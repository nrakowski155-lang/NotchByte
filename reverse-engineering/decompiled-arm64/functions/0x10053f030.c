// rea decompile_all
// name: FUN_10053f030
// address: 0x10053f030
// body: available
// range: 0x10053f030-0x10053f35f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010053f268 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10053f030(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6)

{
  undefined1 *puVar1;
  long lVar2;
  undefined *puVar3;
  VerticalAlignment VVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  long *plVar14;
  ForEach<undefined,undefined,undefined> FVar15;
  Set SVar16;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  Set SVar20;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 auStack_d0 [2];
  long alStack_c0 [3];
  undefined *local_a8 [2];
  undefined *local_98;
  undefined *puStack_90;
  undefined8 local_88;
  
  lVar2 = 0;
  alStack_c0[2] = param_1;
  FUN_10053f90c();
  lVar2 = *(long *)(lVar2 + -8);
  lVar22 = *(long *)(lVar2 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = (long)alStack_c0 - (lVar22 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100780780;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  SVar20.unknown = (undefined *)(lVar21 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_100780770;
  FUN_1001be828();
  VVar4.unknown = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar19 = (long)SVar20.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  uVar25 = *(undefined8 *)(param_6 + 0x30);
  VVar4 = SwiftUI::VerticalAlignment::get_center(VVar4);
  *(undefined **)SVar20.unknown = VVar4.unknown;
  *(undefined8 *)((long)SVar20.unknown + 8) = uVar25;
  *(undefined1 *)((long)SVar20.unknown + 0x10) = 0;
  puVar5 = &DAT_1007807a0;
  FUN_1001be828();
  alStack_c0[1] = (long)*(int *)(puVar5 + 0x2c);
  uVar23 = *(undefined8 *)(param_6 + 0x10);
  uVar6 = uVar23;
  _swift_bridgeObjectRetain();
  FUN_100540244();
  _swift_bridgeObjectRelease(uVar23);
  puVar5 = &DAT_10067da40;
  local_88 = uVar6;
  _swift_getKeyPath(&DAT_10067da40);
  FUN_1005403d8(param_6,lVar21);
  uVar17 = (ulong)*(byte *)(lVar2 + 0x50);
  uVar18 = uVar17 + 0x10 & (uVar17 ^ 0xffffffffffffffff);
  puVar7 = &DAT_100742310;
  _swift_allocObject(&DAT_100742310,uVar18 + lVar22,uVar17 | 7);
  FUN_1005404e8(lVar21,puVar7 + uVar18);
  puVar8 = &DAT_1007807a8;
  FUN_1001be828(&DAT_1007807a8);
  puVar9 = &DAT_1007807b0;
  FUN_1001be828(&DAT_1007807b0);
  puVar10 = &DAT_1007807b8;
  FUN_1001d7668(&DAT_1007807b8,&DAT_1007807a8,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar11 = &DAT_1007807c0;
  FUN_1001d5f9c();
  puVar12 = &DAT_1007807c8;
  FUN_1001d7668(&DAT_1007807c8,&DAT_1007807c0,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  puVar13 = puVar12;
  FUN_100540578();
  local_a8[1] = &DAT_1007422f0;
  plVar14 = alStack_c0 + 3;
  local_a8[0] = puVar11;
  local_98 = puVar12;
  puStack_90 = puVar13;
  _swift_getOpaqueTypeConformance
            (plVar14,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_ButtonStyle>(A1)__>_some>>_1007005d8
             ,1);
  *(long **)(lVar19 + -0x10) = plVar14;
  FVar15 = (extension_SwiftUI)::SwiftUI::ForEach::_init
                     ((long)SVar20.unknown + alStack_c0[1],plVar14,puVar5,FUN_10054052c,puVar7,
                      puVar8,puVar9,puVar10,
                      PTR___protocol_witness_table_for_Swift_Int___Swift_Hashable_in_Swift_100701888
                     );
  SVar16 = SwiftUI::Edge::Set::get_horizontal(FVar15.unknown);
  SwiftUI::EdgeInsets::init((CGFloat)SVar16.unknown);
  uVar6 = param_3;
  uVar23 = param_4;
  uVar24 = param_5;
  FUN_10023643c(SVar20.unknown,lVar19,&DAT_100780780);
  puVar1 = (undefined1 *)(lVar19 + *(int *)(puVar3 + 0x24));
  *puVar1 = (char)SVar16.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar25;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_10024dacc(SVar20.unknown,&DAT_100780780);
  SVar16 = SwiftUI::Edge::Set::get_vertical(SVar20);
  uVar25 = 0x4000000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar16.unknown);
  lVar2 = alStack_c0[2];
  FUN_10023643c(lVar19,alStack_c0[2],&DAT_100780770);
  puVar3 = &DAT_100780758;
  FUN_1001be828();
  puVar1 = (undefined1 *)(lVar2 + *(int *)(puVar3 + 0x24));
  *puVar1 = (char)SVar16.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar25;
  *(undefined8 *)(puVar1 + 0x10) = uVar6;
  *(undefined8 *)(puVar1 + 0x18) = uVar23;
  *(undefined8 *)(puVar1 + 0x20) = uVar24;
  puVar1[0x28] = 0;
  FUN_10024dacc(lVar19,&DAT_100780770);
  return;
}

