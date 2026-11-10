// rea decompile_all
// name: FUN_1001042e8
// address: 0x1001042e8
// body: available
// range: 0x1001042e8-0x10010451b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100104490 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001042e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  int iVar1;
  long lVar2;
  VerticalAlignment VVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  ForEach<undefined,undefined,undefined> FVar11;
  Alignment AVar12;
  long extraout_x8;
  undefined8 *puVar13;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined8 auStack_90 [2];
  undefined8 auStack_80 [2];
  
  VVar3.unknown = &DAT_100764510;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar3.unknown + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar13 = (undefined8 *)((long)auStack_80 + lVar2);
  VVar3 = SwiftUI::VerticalAlignment::get_center(VVar3);
  *puVar13 = VVar3.unknown;
  *(undefined8 *)((long)auStack_80 + lVar2 + 8) = 0;
  (&stack0xffffffffffffff90)[lVar2] = 0;
  puVar4 = &DAT_100766998;
  FUN_1000025c4();
  iVar1 = *(int *)(puVar4 + 0x2c);
  uVar5 = param_5;
  _swift_bridgeObjectRetain();
  FUN_10008b0fc();
  _swift_bridgeObjectRelease(param_5);
  puVar4 = &DAT_10061d328;
  auStack_80[1] = uVar5;
  _swift_getKeyPath();
  puVar6 = &DAT_10070f510;
  _swift_allocObject(&DAT_10070f510,0x30,7);
  puVar6[0x10] = (char)param_4;
  puVar6[0x11] = (char)((ulong)param_4 >> 8);
  *(undefined8 *)(puVar6 + 0x18) = param_5;
  *(undefined8 *)(puVar6 + 0x20) = param_2;
  *(undefined8 *)(puVar6 + 0x28) = param_3;
  puVar7 = &DAT_10070f538;
  _swift_allocObject(&DAT_10070f538,0x20,7);
  *(code **)(puVar7 + 0x10) = FUN_100105e84;
  *(undefined **)(puVar7 + 0x18) = puVar6;
  _swift_bridgeObjectRetain(param_5);
  puVar6 = &DAT_100766340;
  FUN_1000025c4(&DAT_100766340);
  puVar8 = &DAT_1007669a0;
  FUN_1000025c4(&DAT_1007669a0);
  puVar9 = &DAT_100766348;
  FUN_100009b40(&DAT_100766348,&DAT_100766340,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar10 = &DAT_1007669a8;
  FUN_100009990(&DAT_1007669a8,&DAT_1007669a0,FUN_100105ee4,
                PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
               );
  *(undefined **)((long)auStack_90 + lVar2) = puVar10;
  FVar11 = (extension_SwiftUI)::SwiftUI::ForEach::_init
                     ((long)puVar13 + (long)iVar1,puVar10,puVar4,FUN_100105eb8,puVar7,puVar6,puVar8,
                      puVar9,
                      PTR___protocol_witness_table_for_Swift_String___Swift_Hashable_in_Swift_100701490
                     );
  AVar12 = SwiftUI::Alignment::get_leading(FVar11.unknown);
  *(undefined **)((long)auStack_90 + lVar2) = AVar12.unknown;
  *(undefined **)((long)auStack_90 + lVar2 + 8) = puVar4;
  auStack_98[lVar2] = 0;
  *(undefined8 *)((long)&uStack_a0 + lVar2) = 0x7ff0000000000000;
  auStack_a8[lVar2] = 1;
  *(undefined8 *)((long)&uStack_b0 + lVar2) = 0;
  FUN_1000c1948(param_1,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(puVar13,&DAT_100764510);
  return;
}

