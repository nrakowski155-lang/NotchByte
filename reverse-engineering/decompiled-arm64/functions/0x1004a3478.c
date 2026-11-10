// rea decompile_all
// name: FUN_1004a3478
// address: 0x1004a3478
// body: available
// range: 0x1004a3478-0x1004a3537 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a3478(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  long *plVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  NSHostingController *unaff_x20;
  
  puVar2 = PTR__swift_isaMask_100702b50;
  plVar1 = (long *)((*(ulong *)PTR__swift_isaMask_100702b50 & *(ulong *)unaff_x20) + DAT_100784460);
  lVar3 = *plVar1;
  lVar5 = *(long *)(lVar3 + -8);
  lVar6 = *(long *)(lVar5 + 0x40);
  lVar4 = plVar1[2];
  *(undefined8 *)(unaff_x20 + lVar4) = param_1;
  *(undefined8 *)(unaff_x20 + lVar4 + 8) = param_2;
  lVar4 = *(long *)((*(ulong *)puVar2 & *(ulong *)unaff_x20) + DAT_100784460 + 0x18);
  *(undefined8 *)(unaff_x20 + lVar4) = param_3;
  *(undefined8 *)(unaff_x20 + lVar4 + 8) = param_4;
  *(undefined8 *)
   (unaff_x20 + *(long *)((*(ulong *)puVar2 & *(ulong *)unaff_x20) + DAT_100784460 + 0x20)) =
       param_5;
  (**(code **)(lVar5 + 0x10))
            (&stack0xffffffffffffffe0 + -(lVar6 + 0xfU & 0xfffffffffffffff0),param_6,lVar3);
  SwiftUI::NSHostingController::_init
            (unaff_x20,&stack0xffffffffffffffe0 + -(lVar6 + 0xfU & 0xfffffffffffffff0));
  return;
}

