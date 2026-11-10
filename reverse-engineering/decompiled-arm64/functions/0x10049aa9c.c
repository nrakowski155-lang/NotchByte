// rea decompile_all
// name: FUN_10049aa9c
// address: 0x10049aa9c
// body: available
// range: 0x10049aa9c-0x10049ac23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10049abc0 to 0x10059b7ac /usr/lib/swift/libswift_Concurrency.dylib::Swift::AsyncStream::Iterator::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049aa9c(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  ObservableObjectPublisher *this;
  long *plVar6;
  long unaff_x22;
  
  uVar3 = *(undefined8 *)(unaff_x22 + 0x58);
  (**(code **)(*(long *)(*(long *)(unaff_x22 + 0x40) + -8) + 0x30))(uVar3,1);
  if ((int)uVar3 == 1) {
    uVar3 = *(undefined8 *)(unaff_x22 + 0x60);
    (**(code **)(*(long *)(unaff_x22 + 0x80) + 8))
              (*(undefined8 *)(unaff_x22 + 0x88),*(undefined8 *)(unaff_x22 + 0x78));
    _swift_release(uVar3);
  }
  else {
    lVar4 = *(long *)(unaff_x22 + 0x30) + 0x10;
    _swift_weakLoadStrong();
    if (lVar4 != 0) {
      lVar1 = *(long *)(unaff_x22 + 0x50);
      uVar3 = *(undefined8 *)(unaff_x22 + 0x58);
      uVar2 = *(undefined8 *)(unaff_x22 + 0x48);
      uVar5 = 0;
      FUN_10049b180(0,*(undefined8 *)(unaff_x22 + 0x40),
                    *(undefined8 *)(*(long *)(unaff_x22 + 0x38) + 0x78));
      _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_1006780a8,uVar5);
      this = (extension_Combine)::Combine::ObservableObject::_get_objectWillChange();
      Combine::ObservableObjectPublisher::send(this);
      _swift_release(this);
      _swift_release(lVar4);
      (**(code **)(lVar1 + 8))(uVar3,uVar2);
      plVar6 = (long *)(ulong)*(uint *)(PTR__next_100702fc0 + 4);
      _swift_task_alloc();
      *(long **)(unaff_x22 + 0x90) = plVar6;
      *plVar6 = unaff_x22;
      plVar6[1] = (long)FUN_10049aa4c;
      Swift::AsyncStream::Iterator::_next((Iterator)*(__int64 *)(unaff_x22 + 0x58));
      return;
    }
    uVar3 = *(undefined8 *)(unaff_x22 + 0x58);
    uVar5 = *(undefined8 *)(unaff_x22 + 0x60);
    uVar2 = *(undefined8 *)(unaff_x22 + 0x48);
    lVar4 = *(long *)(unaff_x22 + 0x50);
    (**(code **)(*(long *)(unaff_x22 + 0x80) + 8))
              (*(undefined8 *)(unaff_x22 + 0x88),*(undefined8 *)(unaff_x22 + 0x78));
    _swift_release(uVar5);
    (**(code **)(lVar4 + 8))(uVar3,uVar2);
  }
  uVar3 = *(undefined8 *)(unaff_x22 + 0x58);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x88));
  _swift_task_dealloc(uVar3);
                    /* WARNING: Could not recover jumptable at 0x00010049ac20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

