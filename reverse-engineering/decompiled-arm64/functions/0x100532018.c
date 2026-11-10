// rea decompile_all
// name: FUN_100532018
// address: 0x100532018
// body: available
// range: 0x100532018-0x1005321ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100532158 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100532018(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  VerticalAlignment VVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long extraout_x8;
  undefined8 *unaff_x20;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 auStack_80 [2];
  undefined8 auStack_70 [2];
  
  VVar5.unknown = &DAT_100780340;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar5.unknown + -8) + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar12 = (undefined8 *)((long)auStack_70 + lVar4);
  uVar13 = *unaff_x20;
  uVar14 = unaff_x20[1];
  uVar1 = unaff_x20[2];
  uVar2 = unaff_x20[3];
  VVar5 = SwiftUI::VerticalAlignment::get_center(VVar5);
  *puVar12 = VVar5.unknown;
  *(undefined8 *)((long)auStack_70 + lVar4 + 8) = uVar14;
  (&stack0xffffffffffffffa0)[lVar4] = 0;
  puVar6 = &DAT_100780348;
  FUN_1001be828();
  iVar3 = *(int *)(puVar6 + 0x2c);
  puVar6 = &DAT_100741c08;
  auStack_70[1] = uVar13;
  _swift_allocObject(&DAT_100741c08,0x30,7);
  *(undefined8 *)(puVar6 + 0x10) = uVar13;
  *(undefined8 *)(puVar6 + 0x18) = uVar14;
  *(undefined8 *)(puVar6 + 0x20) = uVar1;
  *(undefined8 *)(puVar6 + 0x28) = uVar2;
  _swift_bridgeObjectRetain_n(uVar13,2);
  _swift_retain(uVar2);
  puVar7 = &DAT_100780328;
  FUN_1001be828(&DAT_100780328);
  puVar8 = &DAT_100780350;
  FUN_1001be828(&DAT_100780350);
  puVar9 = &DAT_100780330;
  FUN_1001d7668(&DAT_100780330,&DAT_100780328,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar10 = puVar9;
  FUN_100531f10();
  puVar11 = puVar10;
  FUN_100531b98();
  *(undefined8 **)((long)auStack_80 + lVar4) = puVar11;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            ((long)puVar12 + (long)iVar3,puVar11,thunk_FUN_100531f00,puVar6,puVar7,
             PTR___type_metadata_for_Swift_String_100701480,puVar8,puVar9,puVar10);
  FUN_100531f80(puVar12,param_1);
  puVar6 = &DAT_100780360;
  FUN_1001be828();
  *(undefined2 *)(param_1 + *(int *)(puVar6 + 0x24)) = 0x100;
  FUN_100531fc8(puVar12);
  return;
}

