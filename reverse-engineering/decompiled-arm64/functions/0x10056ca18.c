// rea decompile_all
// name: FUN_10056ca18
// address: 0x10056ca18
// body: available
// range: 0x10056ca18-0x10056cd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056ca18(undefined8 param_1,undefined8 param_2,undefined *param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  undefined *puVar4;
  TupleView TVar5;
  undefined *puVar6;
  TupleView TVar7;
  undefined8 uVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long lVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  code *pcVar12;
  long lVar13;
  undefined1 auStack_110 [8];
  undefined8 local_108;
  long local_100;
  undefined *local_f8;
  code *local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined *local_d8;
  undefined *puStack_d0;
  undefined *local_c8;
  undefined *local_c0;
  undefined *puStack_b8;
  undefined *local_b0;
  undefined8 local_a8;
  undefined1 local_a0;
  undefined *local_98;
  undefined8 *puStack_90;
  undefined *local_88;
  undefined *local_80;
  undefined *local_78;
  undefined *local_70;
  
  puVar4 = &DAT_100781808;
  local_108 = param_6;
  local_f8 = (undefined *)param_7;
  local_f0 = (code *)param_8;
  local_e0 = param_1;
  FUN_1001d5f9c(&DAT_100781808);
  _swift_getTupleTypeMetadata3(0xff,puVar4,param_4,&DAT_100741bd8,0,0);
  TVar5 = SwiftUI::TupleView::typeMetadataAccessor();
  local_e8 = *(long *)(TVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  puVar10 = auStack_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_98 = &DAT_100741bd8;
  puVar4 = &DAT_1007817e8;
  local_100 = (long)puVar10 - extraout_x12;
  puStack_90 = (undefined8 *)param_3;
  FUN_1001d5f9c();
  puVar6 = &DAT_1007817f0;
  local_88 = puVar4;
  FUN_1001d5f9c();
  puVar4 = &DAT_1007817f8;
  local_80 = puVar6;
  FUN_1001d5f9c();
  puVar6 = &DAT_100781800;
  local_78 = puVar4;
  FUN_1001d5f9c();
  local_70 = puVar6;
  _swift_getTupleTypeMetadata(0xff,6,&local_98,0,0);
  TVar7 = SwiftUI::TupleView::typeMetadataAccessor();
  lVar13 = *(long *)(TVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  puVar11 = (undefined *)
            (((long)puVar10 - extraout_x12) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)puVar11 - extraout_x12_00;
  local_80 = (undefined *)local_108;
  local_78 = local_f8;
  local_70 = local_f0;
  uVar8 = 0;
  local_98 = param_3;
  puStack_90 = (undefined8 *)param_4;
  local_88 = (undefined *)param_5;
  FUN_10056b844(0,&local_98);
  FUN_10056cd1c(puVar11);
  puVar4 = PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68;
  puVar6 = PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,TVar7.unknown);
  local_f8 = puVar6;
  thunk_FUN_1000b5580(lVar9,puVar11,TVar7.unknown,puVar6);
  local_f0 = *(code **)(lVar13 + 8);
  (*local_f0)(puVar11,TVar7.unknown);
  FUN_10056d4b0(puVar10,uVar8);
  _swift_getWitnessTable(puVar4,TVar5.unknown);
  lVar1 = local_100;
  thunk_FUN_1000b5580(local_100,puVar10,TVar5.unknown,puVar4);
  lVar3 = local_e8;
  pcVar12 = *(code **)(local_e8 + 8);
  (*pcVar12)(puVar10,TVar5.unknown);
  (**(code **)(lVar13 + 0x10))(puVar11,lVar9,TVar7.unknown);
  local_a8 = 0;
  local_a0 = 1;
  puStack_90 = &local_a8;
  local_98 = puVar11;
  (**(code **)(lVar3 + 0x10))(puVar10,lVar1,TVar5.unknown);
  puStack_b8 = PTR___type_metadata_for_SwiftUI_Spacer_100700b28;
  local_d8 = local_f8;
  puStack_d0 = PTR___protocol_witness_table_for_SwiftUI_Spacer___SwiftUI_View_in_SwiftUI_100700b18;
  local_c8 = puVar4;
  local_c0 = TVar7.unknown;
  local_b0 = TVar5.unknown;
  local_88 = puVar10;
  FUN_1000b5598(local_e0,&local_98,3,&local_c0,&local_d8);
  (*pcVar12)(lVar1,TVar5.unknown);
  pcVar2 = local_f0;
  (*local_f0)(lVar9,TVar7.unknown);
  (*pcVar12)(puVar10,TVar5.unknown);
  (*pcVar2)(puVar11,TVar7.unknown);
  return;
}

