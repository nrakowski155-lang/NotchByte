// rea decompile_all
// name: FUN_100587a08
// address: 0x100587a08
// body: available
// range: 0x100587a08-0x100587b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100587b3c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100587a08(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  VerticalAlignment VVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  long extraout_x8;
  undefined8 *unaff_x20;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 auStack_80 [2];
  undefined8 auStack_70 [2];
  
  VVar5.unknown = &DAT_100782590;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar5.unknown + -8) + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar11 = (undefined8 *)((long)auStack_70 + lVar4);
  uVar12 = *unaff_x20;
  uVar13 = unaff_x20[1];
  uVar1 = unaff_x20[2];
  uVar2 = unaff_x20[3];
  VVar5 = SwiftUI::VerticalAlignment::get_center(VVar5);
  *puVar11 = VVar5.unknown;
  *(undefined8 *)((long)auStack_70 + lVar4 + 8) = uVar13;
  (&stack0xffffffffffffffa0)[lVar4] = 0;
  puVar6 = &DAT_100782598;
  FUN_1001be828();
  iVar3 = *(int *)(puVar6 + 0x2c);
  puVar6 = &DAT_100745830;
  auStack_70[1] = uVar12;
  _swift_allocObject(&DAT_100745830,0x30,7);
  *(undefined8 *)(puVar6 + 0x10) = uVar12;
  *(undefined8 *)(puVar6 + 0x18) = uVar13;
  *(undefined8 *)(puVar6 + 0x20) = uVar1;
  *(undefined8 *)(puVar6 + 0x28) = uVar2;
  _swift_bridgeObjectRetain_n(uVar12,2);
  _swift_retain(uVar2);
  puVar7 = &DAT_100782578;
  FUN_1001be828(&DAT_100782578);
  puVar8 = &DAT_100782580;
  FUN_1001d7668(&DAT_100782580,&DAT_100782578,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar9 = puVar8;
  FUN_100587460();
  puVar10 = puVar9;
  FUN_1005876b4();
  *(undefined **)((long)auStack_80 + lVar4) = puVar10;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            ((long)puVar11 + (long)iVar3,puVar10,thunk_FUN_100587960,puVar6,puVar7,
             PTR___type_metadata_for_Swift_String_100701480,&DAT_1007455d0,puVar8,puVar9);
  FUN_100587970(puVar11,param_1);
  puVar6 = &DAT_1007825a0;
  FUN_1001be828();
  *(undefined2 *)(param_1 + *(int *)(puVar6 + 0x24)) = 0x100;
  FUN_1005879b8(puVar11);
  return;
}

