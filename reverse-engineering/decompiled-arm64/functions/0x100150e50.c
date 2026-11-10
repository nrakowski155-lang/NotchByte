// rea decompile_all
// name: FUN_100150e50
// address: 0x100150e50
// body: available
// range: 0x100150e50-0x100151123 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100150e50(undefined8 param_1)

{
  int iVar1;
  State SVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined8 *unaff_x20;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined *local_a0 [4];
  undefined1 auStack_78 [8];
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar3 = &DAT_1007696d0;
  local_a0[1] = (undefined *)param_1;
  FUN_1000025c4();
  lVar9 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar7 = (long)local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007696d8;
  FUN_1000025c4();
  lVar11 = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar10 = lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_1007696e0;
  FUN_1000025c4();
  local_a0[0] = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar8 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100713298;
  _swift_allocObject(&DAT_100713298,0x50,7);
  uVar12 = *unaff_x20;
  uVar14 = unaff_x20[3];
  uVar13 = unaff_x20[2];
  *(undefined8 *)(puVar5 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar5 + 0x10) = uVar12;
  *(undefined8 *)(puVar5 + 0x28) = uVar14;
  *(undefined8 *)(puVar5 + 0x20) = uVar13;
  uVar12 = unaff_x20[4];
  uVar14 = unaff_x20[7];
  uVar13 = unaff_x20[6];
  *(undefined8 *)(puVar5 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar5 + 0x30) = uVar12;
  *(undefined8 *)(puVar5 + 0x48) = uVar14;
  *(undefined8 *)(puVar5 + 0x40) = uVar13;
  FUN_10004ea84();
  FUN_1000025c4(&DAT_1007696e8);
  FUN_100152348();
  SwiftUI::Button::_init();
  local_70 = 0x3feb333333333333;
  puVar5 = &DAT_100769748;
  FUN_100009b40(&DAT_100769748,&DAT_1007696d0,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  puVar6 = puVar5;
  FUN_1000096e8();
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle
            (lVar10,&local_70,puVar3,&DAT_100716658,puVar5,puVar6);
  (**(code **)(lVar9 + 8))(lVar7,puVar3);
  puVar3 = &DAT_1007132c0;
  _swift_allocObject(&DAT_1007132c0,0x50,7);
  uVar12 = *unaff_x20;
  uVar14 = unaff_x20[3];
  uVar13 = unaff_x20[2];
  *(undefined8 *)(puVar3 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar3 + 0x10) = uVar12;
  *(undefined8 *)(puVar3 + 0x28) = uVar14;
  *(undefined8 *)(puVar3 + 0x20) = uVar13;
  uVar12 = unaff_x20[4];
  uVar14 = unaff_x20[7];
  uVar13 = unaff_x20[6];
  *(undefined8 *)(puVar3 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar3 + 0x30) = uVar12;
  *(undefined8 *)(puVar3 + 0x48) = uVar14;
  *(undefined8 *)(puVar3 + 0x40) = uVar13;
  (**(code **)(lVar11 + 0x10))(lVar8,lVar10,puVar4);
  puVar5 = local_a0[0];
  iVar1 = *(int *)(local_a0[0] + 0x24);
  *(undefined8 *)(lVar8 + iVar1) = FUN_100117984;
  ((undefined8 *)(lVar8 + iVar1))[1] = puVar3;
  FUN_10004ea84();
  (**(code **)(lVar11 + 8))(lVar10,puVar4);
  uStack_68 = unaff_x20[7];
  local_70 = unaff_x20[6];
  SVar2.unfulfilled = 0x40;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar2);
  puVar3 = &DAT_1007132e8;
  _swift_allocObject(&DAT_1007132e8,0x50,7);
  uVar12 = *unaff_x20;
  uVar14 = unaff_x20[3];
  uVar13 = unaff_x20[2];
  *(undefined8 *)(puVar3 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar3 + 0x10) = uVar12;
  *(undefined8 *)(puVar3 + 0x28) = uVar14;
  *(undefined8 *)(puVar3 + 0x20) = uVar13;
  uVar12 = unaff_x20[4];
  uVar14 = unaff_x20[7];
  uVar13 = unaff_x20[6];
  *(undefined8 *)(puVar3 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar3 + 0x30) = uVar12;
  *(undefined8 *)(puVar3 + 0x48) = uVar14;
  *(undefined8 *)(puVar3 + 0x40) = uVar13;
  FUN_10004ea84();
  FUN_100152558();
  (extension_SwiftUI)::SwiftUI::View::_onChange
            (local_a0[1],auStack_78,0,FUN_100152550,puVar3,puVar5,
             PTR___type_metadata_for_Swift_Int_100701880,unaff_x20,
             PTR___protocol_witness_table_for_Swift_Int___Swift_Equatable_in_Swift_100701898);
  _swift_release(puVar3);
  FUN_100152624(lVar8);
  return;
}

