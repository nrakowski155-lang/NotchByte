// rea decompile_all
// name: FUN_100025580
// address: 0x100025580
// body: available
// range: 0x100025580-0x1000258db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100025850 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100025580(undefined8 param_1,undefined8 *param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  TupleView TVar7;
  ForEach FVar8;
  EnumeratedSequence EVar9;
  undefined8 *puVar10;
  undefined *puVar11;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar12;
  long extraout_x12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined8 auStack_110 [2];
  undefined *local_100;
  undefined *local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined8 local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  long lStack_a8;
  undefined *local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  
  lVar3 = 0;
  local_b8 = param_1;
  FUN_100023e60();
  lVar17 = *(long *)(lVar3 + -8);
  local_c0 = *(long *)(lVar17 + 0x40);
  local_d0 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(local_c0 + 0xfU & 0xfffffffffffffff0);
  puVar4 = (undefined *)0xff;
  local_f0 = (long)&local_100 - extraout_x8;
  _swift_getTupleTypeMetadata2
            (0xff,PTR___type_metadata_for_Swift_Int_100701880,param_3,"offset element ",0);
  uVar5 = 0xff;
  local_100 = puVar4;
  Swift::Array<undefined>::typeMetadataAccessor();
  uVar6 = 0xff;
  FUN_100025f54(0xff,param_3,param_4);
  puVar4 = &DAT_10075f540;
  FUN_100003dcc(&DAT_10075f540);
  _swift_getTupleTypeMetadata2(0xff,uVar6,puVar4,0,0);
  TVar7 = SwiftUI::TupleView::typeMetadataAccessor();
  puVar4 = PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728;
  local_f8 = TVar7.unknown;
  local_d8 = uVar5;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar5);
  local_e8 = *(undefined8 *)(param_4 + 8);
  local_e0 = puVar4;
  local_90 = (undefined8 *)uVar5;
  uStack_88 = param_3;
  local_80 = TVar7.unknown;
  puStack_78 = puVar4;
  local_70 = local_e8;
  FVar8 = SwiftUI::ForEach::typeMetadataAccessor();
  local_c8 = *(long *)(FVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  lVar15 = ((long)&local_100 - extraout_x8) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar15 - extraout_x12;
  local_98 = *param_2;
  uVar5 = 0;
  Swift::Array<undefined>::typeMetadataAccessor();
  _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718,uVar5);
  (extension_Swift)::Swift::Sequence::enumerated();
  local_98 = local_90;
  EVar9 = Swift::EnumeratedSequence::typeMetadataAccessor();
  puVar4 = PTR_Swift__Swift__EnumeratedSequence<undefined>_>Swift__Sequence_1007021c0;
  _swift_getWitnessTable
            (PTR_Swift__Swift__EnumeratedSequence<undefined>_>Swift__Sequence_1007021c0,
             EVar9.unknown);
  puVar10 = &local_98;
  Swift::Array<undefined>::_init(puVar10,local_100,EVar9.unknown,puVar4);
  puVar4 = &DAT_100612698;
  local_b0 = param_3;
  lStack_a8 = param_4;
  local_90 = puVar10;
  _swift_getKeyPath(&DAT_100612698,&local_b0);
  lVar2 = local_d0;
  lVar3 = local_f0;
  local_100 = puVar4;
  (**(code **)(lVar17 + 0x10))(local_f0,param_2,local_d0);
  uVar12 = (ulong)*(byte *)(lVar17 + 0x50);
  uVar16 = uVar12 + 0x20 & (uVar12 ^ 0xffffffffffffffff);
  puVar4 = &DAT_1007050b8;
  _swift_allocObject(&DAT_1007050b8,uVar16 + local_c0,uVar12 | 7);
  *(undefined8 *)(puVar4 + 0x10) = param_3;
  *(long *)(puVar4 + 0x18) = param_4;
  (**(code **)(lVar17 + 0x20))(puVar4 + uVar16,lVar3,lVar2);
  puVar11 = &DAT_1007050e0;
  _swift_allocObject(&DAT_1007050e0,0x30,7);
  puVar1 = local_f8;
  *(undefined8 *)(puVar11 + 0x10) = param_3;
  *(long *)(puVar11 + 0x18) = param_4;
  *(code **)(puVar11 + 0x20) = FUN_100026128;
  *(undefined **)(puVar11 + 0x28) = puVar4;
  puVar4 = PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,local_f8);
  *(undefined **)(lVar13 + -0x10) = puVar4;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (lVar15,puVar4,local_100,FUN_1000261bc,puVar11,local_d8,puVar1,local_e0,local_e8);
  puVar11 = PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48;
  local_a0 = puVar4;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48,
             FVar8.unknown,&local_a0);
  thunk_FUN_1000b5580(lVar13,lVar15,FVar8.unknown,puVar11);
  pcVar14 = *(code **)(local_c8 + 8);
  (*pcVar14)(lVar15,FVar8.unknown);
  FUN_1000b5580(local_b8,lVar13,FVar8.unknown,puVar11);
  (*pcVar14)(lVar13,FVar8.unknown);
  return;
}

