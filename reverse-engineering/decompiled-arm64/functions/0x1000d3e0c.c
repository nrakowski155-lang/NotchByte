// rea decompile_all
// name: FUN_1000d3e0c
// address: 0x1000d3e0c
// body: available
// range: 0x1000d3e0c-0x1000d3f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d3e0c(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long extraout_x8;
  undefined1 *puVar4;
  undefined1 auStack_60 [8];
  long local_58 [3];
  
  puVar2 = &DAT_100764368;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar4 = auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000bf438(param_2,puVar4);
  puVar2 = &DAT_10061a338;
  _swift_getKeyPath(&DAT_10061a338);
  puVar3 = &DAT_10075e690;
  local_58[0] = param_1;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(local_58,puVar2,puVar3);
  _swift_release(puVar2);
  _objc_msgSend(*(ID *)(param_1 + _TtC9NotchNook14NotchNookState::_indicatorTimer),"invalidate");
  lVar1 = _TtC9NotchNook14NotchNookState::_indicator;
  _swift_beginAccess(param_1 + _TtC9NotchNook14NotchNookState::_indicator,local_58,0x21,0);
  FUN_1000d5a1c(puVar4,param_1 + lVar1);
  _swift_endAccess(local_58);
  FUN_1000d39ac();
  FUN_1000bf480(puVar4);
  return;
}

