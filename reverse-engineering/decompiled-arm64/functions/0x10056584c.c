// rea decompile_all
// name: FUN_10056584c
// address: 0x10056584c
// body: available
// range: 0x10056584c-0x100565903 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056584c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined8 *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  
  if (DAT_1007815b8 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_1007814c8;
  FUN_1001d5f9c(&DAT_1007814c8);
  puVar2 = &DAT_1007814b8;
  FUN_1001d5f9c();
  puVar3 = &DAT_1007814f0;
  FUN_1001d7668(&DAT_1007814f0,&DAT_1007814b8,
                PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78);
  ppuVar4 = &local_40;
  local_40 = puVar2;
  puStack_38 = puVar3;
  _swift_getOpaqueTypeConformance
            (ppuVar4,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_labelsHidden()__>_some>>_100700648
             ,1);
  puStack_48 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  puVar2 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_50 = ppuVar4;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&local_50);
  DAT_1007815b8 = puVar2;
  return;
}

