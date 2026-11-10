// rea decompile_all
// name: FUN_1005312c0
// address: 0x1005312c0
// body: available
// range: 0x1005312c0-0x100531397 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005312c0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  undefined *local_50;
  undefined8 *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  
  if (DAT_100780280 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_1007801c0;
  FUN_1001d5f9c(&DAT_1007801c0);
  puVar2 = &DAT_100780288;
  FUN_100531250(&DAT_100780288,&DAT_1007801d0,FUN_100530ff4,FUN_100531178);
  puVar3 = &DAT_100780228;
  FUN_1001d5f9c();
  puVar4 = &DAT_100780248;
  FUN_1001d7668(&DAT_100780248,&DAT_100780228,
                PTR_SwiftUI__SwiftUI___ViewModifier_Content<undefined>_>SwiftUI__View_1007000a8);
  ppuVar5 = &local_40;
  local_40 = puVar3;
  puStack_38 = puVar4;
  _swift_getOpaqueTypeConformance
            (ppuVar5,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
             ,1);
  puVar3 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
  local_50 = puVar2;
  puStack_48 = ppuVar5;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
             ,puVar1,&local_50);
  DAT_100780280 = puVar3;
  return;
}

