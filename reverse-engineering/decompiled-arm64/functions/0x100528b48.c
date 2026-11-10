// rea decompile_all
// name: FUN_100528b48
// address: 0x100528b48
// body: available
// range: 0x100528b48-0x100528c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100528b48(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  IconOnlyLabelStyle IVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined **ppuVar7;
  undefined8 *local_70;
  undefined *puStack_68;
  undefined *local_60;
  undefined *puStack_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  
  if (DAT_10077fe40 != (undefined *)0x0) {
    return;
  }
  puVar2 = &DAT_10077fe48;
  FUN_1001d5f9c(&DAT_10077fe48);
  puVar3 = &DAT_10077fe50;
  FUN_1001d5f9c();
  IVar4 = SwiftUI::IconOnlyLabelStyle::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_1006ffd10;
  puVar5 = &DAT_10077fe58;
  FUN_1001d7668(&DAT_10077fe58,&DAT_10077fe50,
                PTR_SwiftUI__SwiftUI__Label<undefined,undefined>_>SwiftUI__View_1007009f8);
  puVar6 = &DAT_10077fe60;
  FUN_100002a04(&DAT_10077fe60,puVar1,
                PTR_SwiftUI__SwiftUI__IconOnlyLabelStyle_>SwiftUI__LabelStyle_1006ffd00);
  ppuVar7 = &local_60;
  local_60 = puVar3;
  puStack_58 = IVar4.unknown;
  local_50 = puVar5;
  puStack_48 = puVar6;
  _swift_getOpaqueTypeConformance
            (ppuVar7,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_labelStyle<A_where_A1:_SwiftUI_LabelStyle>(A1)__>_some>>_1007005b0
             ,1);
  puStack_68 = 
  PTR___protocol_witness_table_for_SwiftUI__FlexFrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffad0
  ;
  puVar3 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_70 = ppuVar7;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar2,&local_70);
  DAT_10077fe40 = puVar3;
  return;
}

