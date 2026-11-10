// rea decompile_all
// name: thunk_FUN_1001a1398
// address: 0x1001a1394
// body: available
// range: 0x1001a1394-0x1001a1397 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1001a1398(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined8 *puStack_40;
  undefined8 *puStack_38;
  undefined *puStack_30;
  undefined *puStack_28;
  
  if (DAT_10076b750 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_10076b748;
  FUN_100003dcc(&DAT_10076b748);
  puVar2 = &DAT_10076b6d8;
  FUN_100003dcc();
  puVar3 = puVar2;
  FUN_1001a11e0();
  ppuVar4 = &puStack_30;
  puStack_30 = puVar2;
  puStack_28 = puVar3;
  _swift_getOpaqueTypeConformance2
            (ppuVar4,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_scrollDisabled(Swift_Bool)__>_some>>_100700688
             ,1);
  ppuVar5 = ppuVar4;
  FUN_1000354fc();
  puVar2 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_40 = ppuVar4;
  puStack_38 = ppuVar5;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&puStack_40);
  DAT_10076b750 = puVar2;
  return;
}

