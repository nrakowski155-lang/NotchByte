// rea decompile_all
// name: FUN_10049b064
// address: 0x10049b064
// body: available
// range: 0x10049b064-0x10049b11b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049b064(void)

{
  undefined8 uVar1;
  ObservableObjectPublisher *this;
  long lVar2;
  long unaff_x22;
  
  lVar2 = *(long *)(unaff_x22 + 0x30);
  _swift_release(*(undefined8 *)(unaff_x22 + 0x48));
  _swift_beginAccess(lVar2 + 0x10,unaff_x22 + 0x10,0,0);
  lVar2 = lVar2 + 0x10;
  _swift_weakLoadStrong();
  if (lVar2 != 0) {
    uVar1 = 0;
    FUN_10049b180(0,*(undefined8 *)(unaff_x22 + 0x38),*(undefined8 *)(unaff_x22 + 0x40));
    _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_1006780a8,uVar1);
    this = (extension_Combine)::Combine::ObservableObject::_get_objectWillChange();
    _swift_release(lVar2);
    Combine::ObservableObjectPublisher::send(this);
    _swift_release(this);
  }
  *(bool *)*(undefined8 *)(unaff_x22 + 0x28) = lVar2 == 0;
                    /* WARNING: Could not recover jumptable at 0x00010049b118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

