// rea decompile_all
// name: FUN_1000f870c
// address: 0x1000f870c
// body: available
// range: 0x1000f870c-0x1000f8a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000f8994 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000f870c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 *param_6)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  HorizontalAlignment HVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  ForEach<undefined,undefined,undefined> FVar13;
  Set _all;
  long extraout_x8;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 auStack_d0 [2];
  long alStack_c0 [2];
  undefined8 local_b0 [2];
  long local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  
  HVar6.unknown = &DAT_1007663a0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar6.unknown + -8) + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar15 = (undefined8 *)((long)alStack_c0 + lVar4);
  HVar6 = SwiftUI::HorizontalAlignment::get_center(HVar6);
  *puVar15 = HVar6.unknown;
  *(undefined8 *)((long)local_b0 + lVar4 + -8) = 0;
  *(undefined1 *)((long)local_b0 + lVar4) = 1;
  puVar7 = &DAT_1007663b8;
  FUN_1000025c4();
  alStack_c0[1] = (long)*(int *)(puVar7 + 0x2c);
  if (DAT_100759bf0 != -1) {
    _swift_once(&DAT_100759bf0,FUN_10011e290);
  }
  lVar5 = DAT_100782c00;
  puVar7 = &DAT_10061c7a0;
  _swift_getKeyPath(&DAT_10061c7a0);
  local_a0 = lVar5;
  puVar8 = &DAT_1007663c0;
  FUN_100002a04(&DAT_1007663c0,FUN_10011ea04,&TargetProtocolConformanceDescriptor_10061eee4);
  _swift_retain(lVar5);
  Observation::ObservationRegistrar::_access(&local_a0,puVar7,puVar8);
  _swift_release(puVar7);
  uVar17 = *(undefined8 *)(lVar5 + 0x10);
  _swift_bridgeObjectRetain(uVar17);
  _swift_release(lVar5);
  uVar19 = *param_6;
  uVar2 = param_6[1];
  uVar16 = param_6[2];
  uVar14 = param_6[4];
  uStack_98 = param_6[6];
  local_a0 = param_6[5];
  local_90 = *(undefined1 *)(param_6 + 7);
  bVar3 = *(byte *)(param_6 + 3);
  _swift_retain(uVar19);
  FUN_10001d688(uVar2,uVar16,bVar3 & 1);
  _swift_retain(uVar14);
  FUN_100043584(&local_a0);
  uVar18 = uVar17;
  FUN_1000facc8(uVar17,uVar19,uVar2,uVar16,bVar3 & 1);
  _swift_release(uVar19);
  FUN_10001d6e4(uVar2,uVar16,bVar3 & 1);
  _swift_release(uVar14);
  FUN_1000fb2c4(&local_a0);
  _swift_bridgeObjectRelease(uVar17);
  puVar7 = &DAT_10061c7d0;
  local_b0[0] = uVar18;
  _swift_getKeyPath(&DAT_10061c7d0);
  puVar9 = &DAT_10070e860;
  _swift_allocObject(&DAT_10070e860,0x49,7);
  uVar18 = *param_6;
  uVar20 = param_6[3];
  uVar17 = param_6[2];
  *(undefined8 *)(puVar9 + 0x18) = param_6[1];
  *(undefined8 *)(puVar9 + 0x10) = uVar18;
  *(undefined8 *)(puVar9 + 0x28) = uVar20;
  *(undefined8 *)(puVar9 + 0x20) = uVar17;
  uVar18 = param_6[4];
  *(undefined8 *)(puVar9 + 0x38) = param_6[5];
  *(undefined8 *)(puVar9 + 0x30) = uVar18;
  uVar18 = *(undefined8 *)((long)param_6 + 0x29);
  *(undefined8 *)(puVar9 + 0x41) = *(undefined8 *)((long)param_6 + 0x31);
  *(undefined8 *)(puVar9 + 0x39) = uVar18;
  _swift_retain(uVar19);
  FUN_10001d688(uVar2,uVar16,bVar3 & 1);
  _swift_retain(uVar14);
  FUN_100043584(&local_a0);
  puVar10 = &DAT_100761b60;
  FUN_1000025c4(&DAT_100761b60);
  puVar11 = &DAT_1007663c8;
  FUN_100009b40(&DAT_1007663c8,&DAT_100761b60,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar12 = puVar11;
  FUN_1000fac7c();
  *(undefined **)((long)auStack_d0 + lVar4) = puVar12;
  FVar13 = (extension_SwiftUI)::SwiftUI::ForEach::_init
                     ((long)puVar15 + alStack_c0[1],puVar12,puVar7,FUN_1000fb2fc,puVar9,puVar10,
                      &DAT_10070e9f8,puVar11,
                      PTR___protocol_witness_table_for_Swift_String___Swift_Hashable_in_Swift_100701490
                     );
  _all = SwiftUI::Edge::Set::get_all(FVar13.unknown);
  uVar19 = 0x4010000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  FUN_100009848(puVar15,param_1,&DAT_1007663a0);
  puVar7 = &DAT_100766388;
  FUN_1000025c4();
  puVar1 = (undefined1 *)(param_1 + *(int *)(puVar7 + 0x24));
  *puVar1 = (char)_all.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar19;
  *(undefined8 *)(puVar1 + 0x10) = uVar17;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(puVar15,&DAT_1007663a0);
  return;
}

