// rea decompile_all
// name: FUN_10009f6d4
// address: 0x10009f6d4
// body: available
// range: 0x10009f6d4-0x10009f777 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009f6d4(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 *local_38;
  undefined8 local_30;
  undefined *puStack_28;
  
  if (DAT_1007634a8 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_1007634a0;
  FUN_100003dcc(&DAT_1007634a0);
  uVar2 = 0xff;
  FUN_1001089dc();
  puVar3 = &DAT_1007634b0;
  FUN_100002a04(&DAT_1007634b0,FUN_1001089dc,&TargetProtocolConformanceDescriptor_10061d5e8);
  puVar4 = &local_30;
  local_30 = uVar2;
  puStack_28 = puVar3;
  _swift_getOpaqueTypeConformance2
            (puVar4,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onTapGesture(count:_Swift_Int,perform:_()__>_())__>_some>>_100700658
             ,1);
  puVar3 = PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48;
  local_38 = puVar4;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48,
             puVar1,&local_38);
  DAT_1007634a8 = puVar3;
  return;
}

