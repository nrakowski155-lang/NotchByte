// rea decompile_all
// name: FUN_10056dee0
// address: 0x10056dee0
// body: available
// range: 0x10056dee0-0x10056e1db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_10056dee0(void)

{
  undefined1 *puVar1;
  bool bVar2;
  UserInterfaceSizeClass UVar3;
  byte bVar4;
  undefined7 extraout_var;
  undefined *puVar6;
  long lVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  long lVar5;
  
  UVar3 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,UVar3.value);
  lVar11 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar8 = &DAT_1007816e0;
  local_68 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar9 = (long)(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100780e98;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar12 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar12 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar14 - extraout_x12_00;
  FUN_100554fe8(lVar13);
  (**(code **)(lVar11 + 0x68))
            (lVar14,*(undefined4 *)
                     PTR___enum_case_for_SwiftUI_UserInterfaceSizeClass_compact_SwiftUI_UserInterfaceSizeClass_Type___>_SwiftUI_UserInterfaceSizeClass_1007000f0
             ,lVar5);
  (**(code **)(lVar11 + 0x38))(lVar14,0,1,lVar5);
  lVar10 = (long)*(int *)(puVar8 + 0x30);
  FUN_10023643c(lVar13,lVar9,&DAT_100780e98);
  FUN_10023643c(lVar14,lVar9 + lVar10,&DAT_100780e98);
  pcVar15 = *(code **)(lVar11 + 0x30);
  lVar7 = lVar9;
  (*pcVar15)(lVar9,1,lVar5);
  if ((int)lVar7 == 1) {
    FUN_10024dacc(lVar14,&DAT_100780e98);
    FUN_10024dacc(lVar13,&DAT_100780e98);
    lVar10 = lVar9 + lVar10;
    (*pcVar15)(lVar10,1,lVar5);
    bVar2 = (int)lVar10 == 1;
    puVar8 = &DAT_100780e98;
    if (!bVar2) {
      puVar8 = &DAT_1007816e0;
    }
    bVar4 = -bVar2;
  }
  else {
    FUN_10023643c(lVar9,lVar12,&DAT_100780e98);
    lVar7 = lVar9 + lVar10;
    (*pcVar15)(lVar7,1,lVar5);
    puVar1 = local_68;
    if ((int)lVar7 == 1) {
      FUN_10024dacc(lVar14,&DAT_100780e98);
      FUN_10024dacc(lVar13,&DAT_100780e98);
      (**(code **)(lVar11 + 8))(lVar12,lVar5);
      bVar4 = 0;
      puVar8 = &DAT_1007816e0;
    }
    else {
      (**(code **)(lVar11 + 0x20))(local_68,lVar9 + lVar10,lVar5);
      puVar8 = &DAT_1007816f0;
      FUN_100002a04(&DAT_1007816f0,PTR_typeMetadataAccessor_100700100,
                    PTR_SwiftUI__SwiftUI__UserInterfaceSizeClass_>Swift__Equatable_100700110);
      bVar4 = Swift::Equatable::___infix(lVar12,puVar1,lVar5,puVar8);
      pcVar15 = *(code **)(lVar11 + 8);
      (*pcVar15)(puVar1,lVar5);
      FUN_10024dacc(lVar14,&DAT_100780e98);
      FUN_10024dacc(lVar13,&DAT_100780e98);
      (*pcVar15)(lVar12,lVar5);
      puVar8 = &DAT_100780e98;
    }
  }
  FUN_10024dacc(lVar9,puVar8);
  return bVar4 & 1;
}

