// rea decompile_all
// name: FUN_10014a200
// address: 0x10014a200
// body: available
// range: 0x10014a200-0x10014a20f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10014a200(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined **ppuVar14;
  undefined **ppuVar15;
  undefined **ppuVar16;
  undefined8 *puStack_90;
  undefined *puStack_88;
  undefined *puStack_80;
  undefined *puStack_78;
  undefined8 *puStack_70;
  undefined8 *puStack_68;
  
  if (DAT_100769278 != (undefined *)0x0) {
    return;
  }
  puVar3 = &DAT_100769218;
  FUN_100003dcc();
  puVar4 = &DAT_100769208;
  FUN_100003dcc();
  puVar5 = &DAT_100769200;
  FUN_100003dcc();
  puVar6 = &DAT_1007691f8;
  FUN_100003dcc();
  puVar7 = &DAT_1007691f0;
  FUN_100003dcc();
  puVar8 = &DAT_1007691e8;
  FUN_100003dcc();
  puVar9 = &DAT_1007689b8;
  FUN_100003dcc();
  puVar10 = &DAT_1007691e0;
  FUN_100003dcc();
  puVar11 = &DAT_100763c88;
  FUN_100003dcc();
  puVar12 = &DAT_1007691d8;
  FUN_100003dcc();
  puVar13 = puVar12;
  FUN_100149e34();
  puVar2 = PTR___protocol_witness_table_for_Swift_Bool___Swift_Equatable_in_Swift_100701768;
  puVar1 = PTR___type_metadata_for_Swift_Bool_100701758;
  puStack_78 = PTR___type_metadata_for_Swift_Bool_100701758;
  puStack_68 = (undefined8 *)
               PTR___protocol_witness_table_for_Swift_Bool___Swift_Equatable_in_Swift_100701768;
  ppuVar14 = &puStack_80;
  puStack_80 = puVar12;
  puStack_70 = (undefined8 *)puVar13;
  _swift_getOpaqueTypeConformance2
            (ppuVar14,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_()__>_())__>_some>>_1007007f8
             ,1);
  puVar12 = &DAT_100769250;
  FUN_100009b40(&DAT_100769250,&DAT_100763c88,
                PTR_Swift__Swift__Set<undefined>_>Swift__Equatable_100701848);
  puVar13 = 
  PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
  ;
  ppuVar15 = &puStack_80;
  puStack_80 = puVar10;
  puStack_78 = puVar11;
  puStack_70 = ppuVar14;
  puStack_68 = (undefined8 *)puVar12;
  _swift_getOpaqueTypeConformance2
            (ppuVar15,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
             ,1);
  ppuVar16 = ppuVar15;
  FUN_100149ebc();
  ppuVar14 = &puStack_80;
  puStack_80 = puVar8;
  puStack_78 = puVar9;
  puStack_70 = ppuVar15;
  puStack_68 = ppuVar16;
  _swift_getOpaqueTypeConformance2(ppuVar14,puVar13,1);
  puStack_78 = puVar1;
  puStack_68 = (undefined8 *)puVar2;
  ppuVar15 = &puStack_80;
  puStack_80 = puVar7;
  puStack_70 = ppuVar14;
  _swift_getOpaqueTypeConformance2(ppuVar15,puVar13,1);
  ppuVar16 = ppuVar15;
  FUN_100102a68();
  puStack_78 = &DAT_10070f2f0;
  ppuVar14 = &puStack_80;
  puStack_80 = puVar6;
  puStack_70 = ppuVar15;
  puStack_68 = ppuVar16;
  _swift_getOpaqueTypeConformance2(ppuVar14,puVar13,1);
  puVar7 = PTR___protocol_witness_table_for_Swift_Double___Swift_Equatable_in_Swift_1007017c0;
  puVar6 = PTR___type_metadata_for_Swift_Double_100701798;
  puStack_78 = PTR___type_metadata_for_Swift_Double_100701798;
  puStack_68 = (undefined8 *)
               PTR___protocol_witness_table_for_Swift_Double___Swift_Equatable_in_Swift_1007017c0;
  ppuVar15 = &puStack_80;
  puStack_80 = puVar5;
  puStack_70 = ppuVar14;
  _swift_getOpaqueTypeConformance2(ppuVar15,puVar13,1);
  puStack_78 = puVar6;
  puStack_68 = (undefined8 *)puVar7;
  ppuVar14 = &puStack_80;
  puStack_80 = puVar4;
  puStack_70 = ppuVar15;
  _swift_getOpaqueTypeConformance2(ppuVar14,puVar13,1);
  puVar4 = &DAT_100769280;
  FUN_100009b40(&DAT_100769280,&DAT_100769288,&TargetProtocolConformanceDescriptor_10061ccc8);
  puVar5 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_90 = ppuVar14;
  puStack_88 = puVar4;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar3,&puStack_90);
  DAT_100769278 = puVar5;
  return;
}

