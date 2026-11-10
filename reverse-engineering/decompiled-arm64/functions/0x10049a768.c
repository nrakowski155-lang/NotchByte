// rea decompile_all
// name: FUN_10049a768
// address: 0x10049a768
// body: available
// range: 0x10049a768-0x10049a887 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10049a844 to 0x10059b7ac /usr/lib/swift/libswift_Concurrency.dylib::Swift::AsyncStream::Iterator::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049a768(void)

{
  undefined8 uVar1;
  long lVar2;
  ObservableObjectPublisher *this;
  long *plVar3;
  undefined8 uVar4;
  long unaff_x22;
  
  if (*(char *)(unaff_x22 + 0x70) != '\x02') {
    lVar2 = *(long *)(unaff_x22 + 0x30) + 0x10;
    _swift_weakLoadStrong();
    if (lVar2 != 0) {
      FUN_1001be828(&DAT_1007794d0);
      FUN_1001d7668(&DAT_1007794c8,&DAT_1007794d0,&TargetProtocolConformanceDescriptor_1006780a8);
      this = (extension_Combine)::Combine::ObservableObject::_get_objectWillChange();
      Combine::ObservableObjectPublisher::send(this);
      _swift_release(this);
      _swift_release(lVar2);
      plVar3 = (long *)(ulong)*(uint *)(PTR__next_100702fc0 + 4);
      _swift_task_alloc();
      *(long **)(unaff_x22 + 0x68) = plVar3;
      *plVar3 = unaff_x22;
      plVar3[1] = (long)FUN_10049a718;
      Swift::AsyncStream::Iterator::_next((Iterator)(unaff_x22 + 0x70));
      return;
    }
  }
  uVar1 = *(undefined8 *)(unaff_x22 + 0x60);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x38);
  (**(code **)(*(long *)(unaff_x22 + 0x58) + 8))(uVar1,*(undefined8 *)(unaff_x22 + 0x50));
  _swift_release(uVar4);
  _swift_task_dealloc(uVar1);
                    /* WARNING: Could not recover jumptable at 0x00010049a884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

