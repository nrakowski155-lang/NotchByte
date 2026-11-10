// rea decompile_all
// name: FUN_100531c44
// address: 0x100531c44
// body: available
// range: 0x100531c44-0x100531ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100531d88 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100531c44(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  int iVar1;
  long lVar2;
  VerticalAlignment VVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long extraout_x8;
  undefined8 *puVar10;
  undefined8 auStack_80 [2];
  undefined8 auStack_70 [2];
  
  VVar3.unknown = &DAT_100780340;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar3.unknown + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar10 = (undefined8 *)((long)auStack_70 + lVar2);
  VVar3 = SwiftUI::VerticalAlignment::get_center(VVar3);
  *puVar10 = VVar3.unknown;
  *(undefined8 *)((long)auStack_70 + lVar2 + 8) = param_2;
  (&stack0xffffffffffffffa0)[lVar2] = 0;
  puVar4 = &DAT_100780348;
  FUN_1001be828();
  iVar1 = *(int *)(puVar4 + 0x2c);
  puVar4 = &DAT_100741b58;
  auStack_70[1] = param_3;
  _swift_allocObject(&DAT_100741b58,0x30,7);
  *(undefined8 *)(puVar4 + 0x10) = param_3;
  *(undefined8 *)(puVar4 + 0x18) = param_2;
  *(undefined8 *)(puVar4 + 0x20) = param_4;
  *(undefined8 *)(puVar4 + 0x28) = param_5;
  _swift_bridgeObjectRetain_n(param_3,2);
  _swift_retain(param_5);
  puVar5 = &DAT_100780328;
  FUN_1001be828(&DAT_100780328);
  puVar6 = &DAT_100780350;
  FUN_1001be828(&DAT_100780350);
  puVar7 = &DAT_100780330;
  FUN_1001d7668(&DAT_100780330,&DAT_100780328,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar8 = puVar7;
  FUN_100531f10();
  puVar9 = puVar8;
  FUN_100531b98();
  *(undefined8 **)((long)auStack_80 + lVar2) = puVar9;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            ((long)puVar10 + (long)iVar1,puVar9,FUN_100531f00,puVar4,puVar5,
             PTR___type_metadata_for_Swift_String_100701480,puVar6,puVar7,puVar8);
  FUN_100531f80(puVar10,param_1);
  puVar4 = &DAT_100780360;
  FUN_1001be828();
  *(undefined2 *)(param_1 + *(int *)(puVar4 + 0x24)) = 0x100;
  FUN_100531fc8(puVar10);
  return;
}

