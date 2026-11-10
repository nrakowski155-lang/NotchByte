// rea decompile_all
// name: FUN_100147d94
// address: 0x100147d94
// body: available
// range: 0x100147d94-0x100147ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100147d94(undefined8 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined1 local_68;
  undefined8 local_58;
  
  uVar1 = *param_2;
  if (DAT_100759b18 != -1) {
    _swift_once(&DAT_100759b18,FUN_10004ec04);
  }
  uVar2 = DAT_100782aa0;
  puVar3 = &DAT_100620980;
  _swift_getKeyPath(&DAT_100620980);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_70 = uVar2;
  local_58 = uVar2;
  puVar4 = &DAT_100760c48;
  local_68 = uVar1;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  _swift_retain(uVar2);
  Observation::ObservationRegistrar::_withMutation
            (&local_58,puVar3,FUN_10014a518,auStack_80,PTR___type_metadata_for____1007028d0 + 8,
             puVar4);
  _swift_release(uVar2);
  _swift_release(puVar3);
  uVar2 = DAT_100782aa0;
  _swift_retain(DAT_100782aa0);
  FUN_100053320();
  _swift_release(uVar2);
  return;
}

