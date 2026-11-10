// rea decompile_all
// name: thunk_FUN_100198714
// address: 0x100198710
// body: available
// range: 0x100198710-0x100198713 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_100198714(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined8 *puStack_60;
  undefined8 *puStack_58;
  undefined *puStack_50;
  undefined *puStack_48;
  undefined8 *puStack_40;
  undefined8 *puStack_38;
  
  if (DAT_10076b420 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_10076b418;
  FUN_100003dcc(&DAT_10076b418);
  puVar2 = &DAT_10076b400;
  FUN_100003dcc();
  puVar3 = &DAT_1007633a8;
  FUN_100003dcc();
  puVar4 = puVar3;
  FUN_100198604();
  ppuVar5 = &puStack_50;
  puStack_50 = puVar3;
  puStack_48 = puVar4;
  _swift_getOpaqueTypeConformance2
            (ppuVar5,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_help(SwiftUI_Text)__>_some>>_100700728
             ,1);
  ppuVar6 = ppuVar5;
  FUN_10019864c();
  puStack_48 = &DAT_10070a470;
  ppuVar7 = &puStack_50;
  puStack_50 = puVar2;
  puStack_40 = ppuVar5;
  puStack_38 = ppuVar6;
  _swift_getOpaqueTypeConformance2
            (ppuVar7,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_ButtonStyle>(A1)__>_some>>_1007005d8
             ,1);
  ppuVar5 = ppuVar7;
  FUN_100003e14();
  puVar2 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_60 = ppuVar7;
  puStack_58 = ppuVar5;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&puStack_60);
  DAT_10076b420 = puVar2;
  return;
}

