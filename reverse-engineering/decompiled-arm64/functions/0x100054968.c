// rea decompile_all
// name: FUN_100054968
// address: 0x100054968
// body: available
// range: 0x100054968-0x100054a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100054968(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  code *pcVar4;
  long local_50;
  undefined1 auStack_48 [24];
  
  _swift_beginAccess(param_1 + 0x10,auStack_48,0,0);
  param_1 = param_1 + 0x10;
  _swift_weakLoadStrong();
  if (param_1 != 0) {
    puVar1 = &DAT_1006142e0;
    _swift_getKeyPath(&DAT_1006142e0);
    puVar2 = &DAT_100760c48;
    local_50 = param_1;
    FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
    Observation::ObservationRegistrar::_access(&local_50,puVar1,puVar2);
    _swift_release(puVar1);
    plVar3 = *(long **)(param_1 + 0xb8);
    pcVar4 = *(code **)(*plVar3 + 0x1f8);
    _swift_retain(plVar3);
    (*pcVar4)();
    _swift_release(plVar3);
    FUN_100055a90();
    _swift_release(param_1);
  }
  return;
}

