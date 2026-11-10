// rea decompile_all
// name: FUN_100015de0
// address: 0x100015de0
// body: available
// range: 0x100015de0-0x100016117 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_100015de0(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  bool bVar2;
  State SVar3;
  byte bVar4;
  PersistentIdentifier PVar5;
  undefined *puVar6;
  long lVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar9;
  long extraout_x12;
  long extraout_x12_00;
  long lVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined1 auStack_80 [8];
  undefined1 *local_78;
  undefined8 local_70;
  
  local_70 = param_2;
  PVar5 = SwiftData::PersistentIdentifier::typeMetadataAccessor();
  lVar13 = *(long *)(PVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  puVar8 = &DAT_10075ee48;
  local_78 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar11 = (long)(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10075ecd8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar9 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar9 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar15 - extraout_x12_00;
  FUN_10009aa80(0);
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  (extension_SwiftData)::SwiftData::PersistentModel::get_persistentModelID();
  (**(code **)(lVar13 + 0x38))(lVar14,0,1,PVar5.unknown);
  FUN_100015bbc();
  SVar3.unfulfilled = 0xe0;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar3);
  lVar10 = (long)*(int *)(puVar8 + 0x30);
  FUN_100009848(lVar14,lVar11,&DAT_10075ecd8);
  FUN_100009848(lVar15,lVar11 + lVar10,&DAT_10075ecd8);
  pcVar12 = *(code **)(lVar13 + 0x30);
  lVar7 = lVar11;
  (*pcVar12)(lVar11,1,PVar5.unknown);
  if ((int)lVar7 == 1) {
    FUN_100009a38(lVar15,&DAT_10075ecd8);
    FUN_100009a38(lVar14,&DAT_10075ecd8);
    lVar10 = lVar11 + lVar10;
    (*pcVar12)(lVar10,1,PVar5.unknown);
    bVar2 = (int)lVar10 == 1;
    puVar8 = &DAT_10075ecd8;
    if (!bVar2) {
      puVar8 = &DAT_10075ee48;
    }
    bVar4 = -bVar2;
  }
  else {
    FUN_100009848(lVar11,lVar9,&DAT_10075ecd8);
    lVar7 = lVar11 + lVar10;
    (*pcVar12)(lVar7,1,PVar5.unknown);
    puVar1 = local_78;
    if ((int)lVar7 == 1) {
      FUN_100009a38(lVar15,&DAT_10075ecd8);
      FUN_100009a38(lVar14,&DAT_10075ecd8);
      (**(code **)(lVar13 + 8))(lVar9,PVar5.unknown);
      bVar4 = 0;
      puVar8 = &DAT_10075ee48;
    }
    else {
      (**(code **)(lVar13 + 0x20))(local_78,lVar11 + lVar10,PVar5.unknown);
      puVar8 = &DAT_10075ee50;
      FUN_100002a04(&DAT_10075ee50,PTR_typeMetadataAccessor_1006ff318,
                    PTR_SwiftData__SwiftData__PersistentIdentifier_>Swift__Equatable_1006ff330);
      bVar4 = Swift::Equatable::___infix(lVar9,puVar1,PVar5.unknown,puVar8);
      pcVar12 = *(code **)(lVar13 + 8);
      (*pcVar12)(puVar1,PVar5.unknown);
      FUN_100009a38(lVar15,&DAT_10075ecd8);
      FUN_100009a38(lVar14,&DAT_10075ecd8);
      (*pcVar12)(lVar9,PVar5.unknown);
      puVar8 = &DAT_10075ecd8;
    }
  }
  FUN_100009a38(lVar11,puVar8);
  return bVar4 & 1;
}

