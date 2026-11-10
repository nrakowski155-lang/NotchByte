// rea decompile_all
// name: FUN_1000d7954
// address: 0x1000d7954
// body: available
// range: 0x1000d7954-0x1000d79eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d7954(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined8 *local_40;
  undefined8 *puStack_38;
  undefined *local_30;
  undefined *puStack_28;
  
  if (DAT_100764ee8 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_100764eb0;
  FUN_100003dcc(&DAT_100764eb0);
  puVar2 = &DAT_100764ea0;
  FUN_100003dcc();
  puVar3 = puVar2;
  FUN_1000d7628();
  ppuVar4 = &local_30;
  local_30 = puVar2;
  puStack_28 = puVar3;
  _swift_getOpaqueTypeConformance2
            (ppuVar4,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onTapGesture(count:_Swift_Int,perform:_()__>_())__>_some>>_100700658
             ,1);
  ppuVar5 = ppuVar4;
  FUN_100003e14();
  puVar2 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_40 = ppuVar4;
  puStack_38 = ppuVar5;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&local_40);
  DAT_100764ee8 = puVar2;
  return;
}

