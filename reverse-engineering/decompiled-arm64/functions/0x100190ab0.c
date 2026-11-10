// rea decompile_all
// name: FUN_100190ab0
// address: 0x100190ab0
// body: available
// range: 0x100190ab0-0x100190b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100190ab0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined *local_40;
  undefined8 *puStack_38;
  
  if (DAT_10076afe8 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_10076afc8;
  FUN_100003dcc(&DAT_10076afc8);
  puVar2 = &DAT_10076afb8;
  FUN_100003dcc();
  puVar3 = &DAT_10076afb0;
  FUN_100003dcc();
  puVar4 = puVar3;
  FUN_1001909b8();
  ppuVar5 = &local_40;
  local_40 = puVar3;
  puStack_38 = (undefined8 *)puVar4;
  _swift_getOpaqueTypeConformance2
            (ppuVar5,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onTapGesture(count:_Swift_Int,perform:_()__>_())__>_some>>_100700658
             ,1);
  ppuVar6 = &local_40;
  local_40 = puVar2;
  puStack_38 = ppuVar5;
  _swift_getOpaqueTypeConformance2
            (ppuVar6,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onLongPressGesture(minimumDuration:_Swift_Double,maximumDistance:_CoreGraphics_CGFloat,pressing:_((Swift_Bool)__>_())_,perform:_()__>______>_some>>_1007006e0
             ,1);
  ppuVar5 = ppuVar6;
  FUN_100003e14();
  puVar2 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_50 = ppuVar6;
  puStack_48 = ppuVar5;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&local_50);
  DAT_10076afe8 = puVar2;
  return;
}

