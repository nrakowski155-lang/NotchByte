// rea decompile_all
// name: FUN_10049b970
// address: 0x10049b970
// body: available
// range: 0x10049b970-0x10049bc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049b970(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  Toggle TVar3;
  byte bVar4;
  undefined7 extraout_var;
  ModifiedContent MVar6;
  Wrapper WVar7;
  Wrapper dynamicMember;
  undefined *puVar9;
  undefined *puVar10;
  long extraout_x8;
  long extraout_x8_00;
  long lVar11;
  long extraout_x12;
  code *pcVar12;
  undefined8 *unaff_x20;
  ObservedObject OVar13;
  code *pcVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_c0 [8];
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  undefined *local_90;
  undefined *puStack_88;
  byte local_79;
  Binding<bool> local_78 [3];
  long lVar5;
  undefined8 uVar8;
  
  uVar16 = *(undefined8 *)(param_2 + 0x10);
  uVar17 = *(undefined8 *)(param_2 + 0x18);
  local_98 = param_1;
  TVar3 = SwiftUI::Toggle::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,TVar3.fillVertically);
  local_a8 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1001d5f9c(&DAT_1007794d8);
  MVar6 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_a0 = *(long *)(MVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar11 = (long)(auStack_c0 + -extraout_x8) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_b8 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_b0 = lVar11 - extraout_x12;
  OVar13.unknown = (undefined *)unaff_x20[4];
  lVar11 = unaff_x20[5];
  FUN_1001be828(&DAT_1007794d0);
  FUN_1001d7668(&DAT_1007794c8,&DAT_1007794d0,&TargetProtocolConformanceDescriptor_1006780a8);
  WVar7 = SwiftUI::ObservedObject::_get_projectedValue(OVar13);
  dynamicMember.unknown = (undefined *)&TargetResilientWitness_100677e7c.Implementation;
  _swift_getKeyPath();
  SwiftUI::ObservedObject::Wrapper::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  _swift_release(WVar7.unknown);
  uVar1 = unaff_x20[3];
  SwiftUI::Toggle::_init(local_78[0]);
  uVar15 = *(undefined8 *)(lVar11 + 0x20);
  uVar8 = uVar15;
  _swift_retain();
  bVar4 = (byte)uVar8;
  FUN_10049946c();
  _swift_release(uVar15);
  local_79 = bVar4 & 1;
  uVar8 = *unaff_x20;
  local_78[0].unknown = (undefined *)unaff_x20[1];
  puVar9 = &DAT_10073cf90;
  _swift_allocObject(&DAT_10073cf90,0x50,7);
  *(undefined8 *)(puVar9 + 0x10) = uVar16;
  *(undefined8 *)(puVar9 + 0x18) = uVar17;
  uVar16 = *unaff_x20;
  uVar15 = unaff_x20[3];
  uVar17 = unaff_x20[2];
  *(undefined8 *)(puVar9 + 0x28) = unaff_x20[1];
  *(undefined8 *)(puVar9 + 0x20) = uVar16;
  *(undefined8 *)(puVar9 + 0x38) = uVar15;
  *(undefined8 *)(puVar9 + 0x30) = uVar17;
  uVar16 = unaff_x20[4];
  *(undefined8 *)(puVar9 + 0x48) = unaff_x20[5];
  *(undefined8 *)(puVar9 + 0x40) = uVar16;
  _swift_retain(uVar8);
  FUN_100003c28(local_78);
  _swift_retain(uVar1);
  _swift_retain(lVar11);
  puVar10 = PTR_SwiftUI__SwiftUI__Toggle<undefined>_>SwiftUI__View_100700b58;
  _swift_getWitnessTable(PTR_SwiftUI__SwiftUI__Toggle<undefined>_>SwiftUI__View_100700b58,lVar5);
  lVar11 = local_b8;
  (extension_SwiftUI)::SwiftUI::View::_onChange
            (local_b8,&local_79,FUN_10049ca74,puVar9,lVar5,
             PTR___type_metadata_for_Swift_Bool_100701758,puVar10,
             PTR___protocol_witness_table_for_Swift_Bool___Swift_Equatable_in_Swift_100701768);
  _swift_release(puVar9);
  (**(code **)(local_a8 + 8))(auStack_c0 + -extraout_x8,lVar5);
  puVar9 = &DAT_1007794e0;
  FUN_1001d7668(&DAT_1007794e0,&DAT_1007794d8,
                PTR_SwiftUI__SwiftUI___ValueActionModifier<undefined>_>SwiftUI__ViewModifier_100700000
               );
  local_90 = puVar10;
  puStack_88 = puVar9;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar6.unknown,&local_90);
  lVar2 = local_a0;
  lVar5 = local_b0;
  pcVar12 = *(code **)(local_a0 + 0x10);
  (*pcVar12)(local_b0,lVar11,MVar6.unknown);
  pcVar14 = *(code **)(lVar2 + 8);
  (*pcVar14)(lVar11,MVar6.unknown);
  (*pcVar12)(local_98,lVar5,MVar6.unknown);
  (*pcVar14)(lVar5,MVar6.unknown);
  return;
}

