// rea decompile_all
// name: FUN_10053bbec
// address: 0x10053bbec
// body: available
// range: 0x10053bbec-0x10053bc9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053bbec(void)

{
  undefined *puVar1;
  undefined *puVar2;
  IconOnlyLabelStyle IVar3;
  IconOnlyLabelStyle IVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  undefined8 *local_58;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  
  if (DAT_100780510 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_100780500;
  FUN_1001d5f9c(&DAT_100780500);
  puVar2 = &DAT_100780518;
  FUN_1001d5f9c();
  IVar3 = SwiftUI::IconOnlyLabelStyle::typeMetadataAccessor();
  IVar4 = IVar3;
  FUN_10053bc9c();
  puVar5 = IVar4.unknown;
  FUN_10053bdc4();
  ppuVar6 = &local_50;
  local_50 = puVar2;
  puStack_48 = IVar3.unknown;
  local_40 = IVar4.unknown;
  puStack_38 = puVar5;
  _swift_getOpaqueTypeConformance
            (ppuVar6,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_labelStyle<A_where_A1:_SwiftUI_LabelStyle>(A1)__>_some>>_1007005b0
             ,1);
  puVar2 = PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48;
  local_58 = ppuVar6;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48,
             puVar1,&local_58);
  DAT_100780510 = puVar2;
  return;
}

