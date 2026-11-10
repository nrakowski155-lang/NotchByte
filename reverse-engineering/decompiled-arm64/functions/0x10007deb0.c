// rea decompile_all
// name: FUN_10007deb0
// address: 0x10007deb0
// body: available
// range: 0x10007deb0-0x10007df9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_10007deb0(ID param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  NSViewRepresentableContext NVar5;
  long lVar6;
  ulong *puVar7;
  undefined8 uVar8;
  long unaff_x20;
  long local_38;
  
  NVar5.unknown = &DAT_100762220;
  FUN_1000025c4();
  SwiftUI::NSViewRepresentableContext::_get_coordinator(NVar5);
  lVar6 = 0;
  FUN_10007d9e0();
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(lVar6 + 0x20));
  uVar3 = puVar1[1];
  puVar2 = (undefined8 *)(local_38 + _TtC9NotchNook20CRichTextCoordinator::onScrollChange);
  uVar8 = *puVar2;
  uVar4 = puVar2[1];
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  FUN_100009df4();
  FUN_100009ecc(uVar8,uVar4);
  puVar7 = (ulong *)_objc_msgSend(param_1,"documentView");
  if (puVar7 != (ulong *)0x0) {
    uVar8 = 0;
    FUN_10057d578(0);
    _swift_dynamicCastClass(puVar7,uVar8);
    if (puVar7 != (ulong *)0x0) {
      (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *puVar7) + 0xd8))(param_1);
    }
  }
  return 0;
}

