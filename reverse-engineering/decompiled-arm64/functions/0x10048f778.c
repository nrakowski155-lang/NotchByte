// rea decompile_all
// name: FUN_10048f778
// address: 0x10048f778
// body: available
// range: 0x10048f778-0x10048f883 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10048f778(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  TargetProtocolConformanceDescriptor *pTVar2;
  undefined8 local_88 [3];
  undefined8 local_70;
  TargetProtocolConformanceDescriptor *local_68;
  
  uVar1 = 0;
  FUN_1004906cc(0,param_6,param_7);
  _swift_allocObject();
  _swift_bridgeObjectRetain(param_4);
  _swift_bridgeObjectRetain(param_5);
  FUN_10048fee8(param_1,param_2,param_3,param_4,param_5);
  pTVar2 = &TargetProtocolConformanceDescriptor_100677b64;
  local_70 = uVar1;
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100677b64,uVar1);
  local_88[0] = param_1;
  local_68 = pTVar2;
  _swift_retain(param_1);
  Combine::Subscriber::_receive();
  FUN_100009f08(local_88);
  FUN_10048f54c();
  _swift_release(param_1);
  return;
}

