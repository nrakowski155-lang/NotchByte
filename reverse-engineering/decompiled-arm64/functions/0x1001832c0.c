// rea decompile_all
// name: FUN_1001832c0
// address: 0x1001832c0
// body: available
// range: 0x1001832c0-0x1001833df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1001832c0(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined1 auStack_a0 [16];
  long local_90;
  undefined8 uStack_88;
  long local_70;
  undefined1 auStack_68 [24];
  
  _swift_beginAccess(param_2 + 0x10,auStack_68,0,0);
  param_2 = param_2 + 0x10;
  _swift_weakLoadStrong();
  if (param_2 != 0) {
    puVar1 = &DAT_100623128;
    _swift_getKeyPath(&DAT_100623128);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar2 = &DAT_10075e4e0;
    local_90 = param_2;
    uStack_88 = param_1;
    local_70 = param_2;
    FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
    Observation::ObservationRegistrar::_withMutation
              (&local_70,puVar1,FUN_1001844e8,auStack_a0,PTR___type_metadata_for____1007028d0 + 8,
               puVar2);
    _swift_release(param_2);
    _swift_release(puVar1);
  }
  return param_1;
}

