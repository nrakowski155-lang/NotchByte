// rea decompile_all
// name: thunk_FUN_10001fba0
// address: 0x10001fb9c
// body: available
// range: 0x10001fb9c-0x10001fb9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_10001fba0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined8 *puStack_50;
  undefined8 *puStack_48;
  undefined *puStack_40;
  undefined *puStack_38;
  
  if (DAT_10075f150 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_10075f0f0;
  FUN_100003dcc(&DAT_10075f0f0);
  puVar2 = &DAT_10075f0f8;
  FUN_100003dcc();
  puVar3 = &DAT_10075f100;
  FUN_100009990(&DAT_10075f100,&DAT_10075f0f8,FUN_10001f9e8,
                PTR___protocol_witness_table_for_SwiftUI__FlexFrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffad0
               );
  ppuVar4 = &puStack_40;
  puStack_40 = puVar2;
  puStack_38 = puVar3;
  _swift_getOpaqueTypeConformance2
            (ppuVar4,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onTapGesture(count:_Swift_Int,perform:_()__>_())__>_some>>_100700658
             ,1);
  ppuVar5 = ppuVar4;
  FUN_100003e14();
  puVar2 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_50 = ppuVar4;
  puStack_48 = ppuVar5;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&puStack_50);
  DAT_10075f150 = puVar2;
  return;
}

