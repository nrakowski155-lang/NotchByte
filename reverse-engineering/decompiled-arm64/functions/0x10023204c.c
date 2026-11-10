// rea decompile_all
// name: FUN_10023204c
// address: 0x10023204c
// body: available
// range: 0x10023204c-0x10023216b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10023204c(void)

{
  long lVar1;
  Binding BVar2;
  Binding<undefined> BVar3;
  long lVar4;
  long *unaff_x20;
  long lVar5;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  lVar4 = *unaff_x20;
  lVar1 = unaff_x20[1];
  lVar5 = unaff_x20[2];
  _swift_bridgeObjectRetain(lVar4);
  _swift_bridgeObjectRetain(lVar1);
  BVar2.unknown = &DAT_10076eb68;
  FUN_1001be828();
  BVar3 = SwiftUI::Binding::get_projectedValue(BVar2);
  FUN_1002324e4();
  _swift_allocObject();
  *(long *)(BVar3.unknown + 0x10) = lVar4;
  *(long *)(BVar3.unknown + 0x18) = lVar1;
  *(long *)(BVar3.unknown + 0x20) = lVar5;
  *(undefined8 *)(BVar3.unknown + 0x28) = local_68;
  *(undefined8 *)(BVar3.unknown + 0x30) = uStack_60;
  *(undefined8 *)(BVar3.unknown + 0x38) = local_58;
  FUN_10023496c(0);
  _objc_allocWithZone();
  _swift_retain(local_68);
  _swift_retain(uStack_60);
  _swift_bridgeObjectRetain(lVar4);
  _swift_bridgeObjectRetain(lVar1);
  FUN_100232d34(lVar5,lVar4,lVar1);
  *(long *)(BVar3.unknown + 0x40) = lVar4;
  lVar4 = lVar4 + _TtC13FluidGradient17FluidGradientView::delegate;
  *(undefined ***)(lVar4 + 8) = &PTR_PTR_10071bb40;
  _swift_unknownObjectWeakAssign(lVar4,BVar3.unknown);
  _swift_release(uStack_60);
  _swift_release(local_68);
  return BVar3.unknown;
}

