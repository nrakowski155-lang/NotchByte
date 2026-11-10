// rea decompile_all
// name: FUN_10054ca54
// address: 0x10054ca54
// body: available
// range: 0x10054ca54-0x10054cd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010054cc44 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10054ca54(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  long extraout_x8;
  long extraout_x8_00;
  long lVar14;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long alStack_d0 [2];
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined1 *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  
  puVar7 = &DAT_100780c30;
  local_a0 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  local_98 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = (long)(auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  puVar7 = &DAT_100780c38;
  FUN_1001be828();
  local_b0 = *(long *)(puVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  lVar14 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_a8 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_00;
  uStack_88 = param_2[2];
  uVar2 = param_2[3];
  uStack_78 = param_2[1];
  local_80 = *param_2;
  uVar1 = param_2[5];
  lVar3 = param_2[6];
  uVar17 = param_2[7];
  puVar8 = &DAT_100742cd0;
  local_90 = uVar2;
  local_68 = uVar2;
  _swift_allocObject(&DAT_100742cd0,0x50,7);
  uVar18 = *param_2;
  uVar20 = param_2[3];
  uVar19 = param_2[2];
  *(undefined8 *)(puVar8 + 0x18) = param_2[1];
  *(undefined8 *)(puVar8 + 0x10) = uVar18;
  *(undefined8 *)(puVar8 + 0x28) = uVar20;
  *(undefined8 *)(puVar8 + 0x20) = uVar19;
  uVar18 = param_2[4];
  uVar20 = param_2[7];
  uVar19 = param_2[6];
  *(undefined8 *)(puVar8 + 0x38) = param_2[5];
  *(undefined8 *)(puVar8 + 0x30) = uVar18;
  *(undefined8 *)(puVar8 + 0x48) = uVar20;
  *(undefined8 *)(puVar8 + 0x40) = uVar19;
  _swift_bridgeObjectRetain(uVar2);
  FUN_10006a83c(&local_68);
  FUN_10000988c(&local_80);
  FUN_100003c28(&uStack_88);
  _swift_retain(uVar1);
  local_b8 = uVar17;
  thunk_FUN_100009df4(lVar3,uVar17);
  puVar9 = &DAT_100780c40;
  FUN_1001be828(&DAT_100780c40);
  puVar10 = &DAT_10077fff8;
  FUN_1001be828();
  puVar11 = &DAT_100780c48;
  FUN_1001d7668(&DAT_100780c48,&DAT_100780c40,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar12 = &DAT_100780018;
  FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  puVar13 = puVar12;
  FUN_10054d518();
  *(undefined **)(lVar14 + -0x10) = puVar13;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (lVar14,puVar13,FUN_10054d510,puVar8,puVar9,
             PTR___type_metadata_for_Swift_String_100701480,puVar10,puVar11,puVar12);
  if (lVar3 != 0) {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 **)(lVar14 + -0x10) = param_2;
    _swift_retain(local_b8);
    FUN_1001be828(&DAT_10077fe50);
    FUN_1001d7668(&DAT_10077fe58,&DAT_10077fe50,
                  PTR_SwiftUI__SwiftUI__Label<undefined,undefined>_>SwiftUI__View_1007009f8);
    SwiftUI::Button::_init();
  }
  (**(code **)(*(long *)(puVar10 + -8) + 0x38))(lVar16,lVar3 == 0,1,puVar10);
  lVar4 = local_a8;
  lVar3 = local_b0;
  pcVar15 = *(code **)(local_b0 + 0x10);
  (*pcVar15)(local_a8,lVar14,puVar7);
  puVar6 = local_98;
  FUN_10054d55c(lVar16,local_98);
  lVar5 = local_a0;
  (*pcVar15)(local_a0,lVar4,puVar7);
  puVar8 = &DAT_100780c58;
  FUN_1001be828();
  FUN_10054d55c(puVar6,lVar5 + *(int *)(puVar8 + 0x30));
  FUN_10054d5a4(lVar16);
  pcVar15 = *(code **)(lVar3 + 8);
  (*pcVar15)(lVar14,puVar7);
  FUN_10054d5a4(puVar6);
  (*pcVar15)(lVar4,puVar7);
  return;
}

