// rea decompile_all
// name: FUN_100138038
// address: 0x100138038
// body: available
// range: 0x100138038-0x10013812b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100138038(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  GroupedFormStyle GVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  undefined8 *local_70;
  undefined *puStack_68;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  
  if (DAT_100768c20 != (undefined *)0x0) {
    return;
  }
  puVar2 = &DAT_100768a78;
  FUN_100003dcc(&DAT_100768a78);
  puVar3 = &DAT_100768a88;
  FUN_100003dcc();
  GVar4 = SwiftUI::GroupedFormStyle::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_1006ffa10;
  puVar5 = &DAT_100768ab0;
  FUN_100009b40(&DAT_100768ab0,&DAT_100768a88,
                PTR_SwiftUI__SwiftUI__Form<undefined>_>SwiftUI__View_100700448);
  puVar6 = &DAT_100768ab8;
  FUN_100002a04(&DAT_100768ab8,puVar1,
                PTR_SwiftUI__SwiftUI__GroupedFormStyle_>SwiftUI__FormStyle_1006ffa08);
  ppuVar7 = &local_60;
  local_60 = puVar3;
  puStack_58 = GVar4.unknown;
  local_50 = puVar5;
  puStack_48 = puVar6;
  _swift_getOpaqueTypeConformance2
            (ppuVar7,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_formStyle<A_where_A1:_SwiftUI_FormStyle>(A1)__>_some>>_100700828
             ,1);
  puStack_68 = 
  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678;
  puVar3 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_70 = ppuVar7;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar2,&local_70);
  DAT_100768c20 = puVar3;
  return;
}

