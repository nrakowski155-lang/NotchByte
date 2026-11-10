// rea decompile_all
// name: FUN_1000dbf7c
// address: 0x1000dbf7c
// body: available
// range: 0x1000dbf7c-0x1000dc067 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1000dbf7c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = uVar4;
  _swift_retain();
  FUN_100187fb0();
  _swift_release(uVar4);
  puVar2 = &DAT_10061a920;
  _swift_getKeyPath(&DAT_10061a920);
  puVar3 = &DAT_100761158;
  local_60 = uVar1;
  uStack_58 = param_2;
  local_48 = uVar1;
  FUN_100002a04(&DAT_100761158,FUN_100138cbc,&TargetProtocolConformanceDescriptor_10061ff40);
  Observation::ObservationRegistrar::_withMutation
            (&local_48,puVar2,FUN_1000dc56c,auStack_70,PTR___type_metadata_for____1007028d0 + 8,
             puVar3);
  _swift_release(uVar1);
  _swift_release(puVar2);
  return 0;
}

