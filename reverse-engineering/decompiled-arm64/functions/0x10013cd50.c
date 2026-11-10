// rea decompile_all
// name: FUN_10013cd50
// address: 0x10013cd50
// body: available
// range: 0x10013cd50-0x10013ce6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10013cd50(undefined8 param_1,URL param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  bool bVar1;
  undefined8 uVar2;
  URL UVar3;
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  String local_80;
  String local_70;
  
  local_70 = Foundation::URL::get_path(param_2);
  pvVar4 = local_70.bridgeObject;
  _NSTemporaryDirectory();
  local_80 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar5 = local_80.bridgeObject;
  uVar2 = 0;
  FUN_100009414(0);
  bVar1 = (extension_Foundation)::Swift::StringProtocol::_contains
                    (&local_80,PTR___type_metadata_for_Swift_String_100701480,
                     PTR___type_metadata_for_Swift_String_100701480,uVar2,uVar2);
  _swift_bridgeObjectRelease(pvVar4);
  _swift_bridgeObjectRelease(pvVar5);
  if (bVar1) {
    FUN_10013ce70(param_1,param_2.unknown,param_4,param_5);
  }
  else {
    UVar3 = Foundation::URL::typeMetadataAccessor();
    lVar6 = *(long *)(UVar3.unknown + -8);
    (**(code **)(lVar6 + 0x10))(param_1,param_2.unknown,UVar3.unknown);
    (**(code **)(lVar6 + 0x38))(param_1,0,1,UVar3.unknown);
  }
  return;
}

