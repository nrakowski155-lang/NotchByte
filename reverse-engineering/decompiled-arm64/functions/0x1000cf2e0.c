// rea decompile_all
// name: FUN_1000cf2e0
// address: 0x1000cf2e0
// body: available
// range: 0x1000cf2e0-0x1000cf3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000cf2e0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined8 *local_70;
  undefined *puStack_68;
  undefined *local_60;
  undefined *puStack_58;
  undefined8 *local_50;
  undefined *puStack_48;
  
  if (DAT_1007648b0 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_100764688;
  FUN_100003dcc(&DAT_100764688);
  puVar2 = &DAT_100764678;
  FUN_100003dcc();
  puVar3 = &DAT_100764670;
  FUN_100003dcc();
  puVar4 = &DAT_1007646a8;
  FUN_100003dcc();
  puVar5 = &DAT_1007646b0;
  FUN_100034f38(&DAT_1007646b0,&DAT_100764670,FUN_1000ccca4,FUN_1000cd480);
  puVar6 = puVar5;
  FUN_1000cd4c0();
  ppuVar7 = &local_60;
  local_60 = puVar3;
  puStack_58 = puVar4;
  local_50 = (undefined8 *)puVar5;
  puStack_48 = puVar6;
  _swift_getOpaqueTypeConformance2
            (ppuVar7,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
             ,1);
  puStack_58 = PTR___type_metadata_for_Swift_Bool_100701758;
  puStack_48 = PTR___protocol_witness_table_for_Swift_Bool___Swift_Equatable_in_Swift_100701768;
  ppuVar8 = &local_60;
  local_60 = puVar2;
  local_50 = ppuVar7;
  _swift_getOpaqueTypeConformance2
            (ppuVar8,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_()__>_())__>_some>>_1007007f8
             ,1);
  puStack_68 = 
  PTR___protocol_witness_table_for_SwiftUI__AppearanceActionModifier___SwiftUI_ViewModifier_in_SwiftUI_100700238
  ;
  puVar2 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_70 = ppuVar8;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&local_70);
  DAT_1007648b0 = puVar2;
  return;
}

