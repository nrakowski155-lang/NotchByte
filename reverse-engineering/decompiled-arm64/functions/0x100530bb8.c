// rea decompile_all
// name: FUN_100530bb8
// address: 0x100530bb8
// body: available
// range: 0x100530bb8-0x100530c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100530bb8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined8 *local_40;
  undefined8 *puStack_38;
  undefined *local_30;
  undefined *puStack_28;
  
  if (DAT_100780120 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_1007800c0;
  FUN_1001d5f9c(&DAT_1007800c0);
  puVar2 = &DAT_100780108;
  FUN_1001d5f9c();
  puVar3 = puVar2;
  FUN_100530c48();
  ppuVar4 = &local_30;
  local_30 = puVar2;
  puStack_28 = puVar3;
  _swift_getOpaqueTypeConformance
            (ppuVar4,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
             ,1);
  puVar2 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
  local_40 = ppuVar4;
  puStack_38 = ppuVar4;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
             ,puVar1,&local_40);
  DAT_100780120 = puVar2;
  return;
}

