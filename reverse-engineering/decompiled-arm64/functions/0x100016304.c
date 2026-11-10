// rea decompile_all
// name: FUN_100016304
// address: 0x100016304
// body: available
// range: 0x100016304-0x10001666b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100016304(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  State SVar2;
  bool bVar3;
  PersistentIdentifier PVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined7 extraout_var;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar8;
  long extraout_x12;
  long extraout_x12_00;
  long lVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_80 [8];
  undefined1 *local_78;
  undefined8 local_70;
  long local_68;
  
  local_70 = param_2;
  PVar4 = SwiftData::PersistentIdentifier::typeMetadataAccessor();
  lVar12 = *(long *)(PVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  puVar5 = &DAT_10075ee48;
  local_78 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar10 = (long)(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10075ecd8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar8 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_68 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar8 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar8 - extraout_x12_00;
  FUN_10009aa80(0);
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  (extension_SwiftData)::SwiftData::PersistentModel::get_id();
  (**(code **)(lVar12 + 0x38))(lVar13,0,1,PVar4.unknown);
  FUN_100015bbc();
  SVar2.unfulfilled = 0xe0;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar2);
  lVar9 = (long)*(int *)(puVar5 + 0x30);
  FUN_100009848(lVar13,lVar10,&DAT_10075ecd8);
  FUN_100009848(lVar8,lVar10 + lVar9,&DAT_10075ecd8);
  pcVar11 = *(code **)(lVar12 + 0x30);
  lVar7 = lVar10;
  (*pcVar11)(lVar10,1,PVar4.unknown);
  if ((int)lVar7 == 1) {
    FUN_100009a38(lVar8,&DAT_10075ecd8);
    FUN_100009a38(lVar13,&DAT_10075ecd8);
    lVar9 = lVar10 + lVar9;
    (*pcVar11)(lVar9,1,PVar4.unknown);
    if ((int)lVar9 == 1) {
      FUN_100009a38(lVar10,&DAT_10075ecd8);
      local_70._0_4_ = 0;
      goto LAB_100016644;
    }
  }
  else {
    FUN_100009848(lVar10,local_68,&DAT_10075ecd8);
    lVar7 = lVar10 + lVar9;
    (*pcVar11)(lVar7,1,PVar4.unknown);
    puVar1 = local_78;
    if ((int)lVar7 != 1) {
      (**(code **)(lVar12 + 0x20))(local_78,lVar10 + lVar9,PVar4.unknown);
      puVar5 = &DAT_10075ee50;
      FUN_100002a04(&DAT_10075ee50,PTR_typeMetadataAccessor_1006ff318,
                    PTR_SwiftData__SwiftData__PersistentIdentifier_>Swift__Equatable_1006ff330);
      lVar9 = local_68;
      bVar3 = Swift::Equatable::___infix(local_68,puVar1,PVar4.unknown,puVar5);
      local_70 = CONCAT44(local_70._4_4_,(int)CONCAT71(extraout_var,bVar3));
      pcVar11 = *(code **)(lVar12 + 8);
      (*pcVar11)(puVar1,PVar4.unknown);
      FUN_100009a38(lVar8,&DAT_10075ecd8);
      FUN_100009a38(lVar13,&DAT_10075ecd8);
      (*pcVar11)(lVar9,PVar4.unknown);
      FUN_100009a38(lVar10,&DAT_10075ecd8);
      local_70._0_4_ = (uint)local_70 ^ 1;
      goto LAB_100016644;
    }
    FUN_100009a38(lVar8,&DAT_10075ecd8);
    FUN_100009a38(lVar13,&DAT_10075ecd8);
    (**(code **)(lVar12 + 8))(local_68,PVar4.unknown);
  }
  FUN_100009a38(lVar10,&DAT_10075ee48);
  local_70._0_4_ = 1;
LAB_100016644:
  return (uint)local_70 & 1;
}

