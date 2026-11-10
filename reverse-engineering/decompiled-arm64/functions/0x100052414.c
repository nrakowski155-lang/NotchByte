// rea decompile_all
// name: FUN_100052414
// address: 0x100052414
// body: available
// range: 0x100052414-0x1000525bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100052414(ulong param_1,undefined8 param_2,ulong param_3,ulong param_4,undefined1 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  ulong local_78;
  undefined8 local_68;
  
  puVar1 = PTR___type_metadata_for____1007028d0;
  if ((param_1 & 1) == 0) {
    if ((param_4 & 1) == 0) {
      return;
    }
  }
  else {
    puVar2 = &DAT_100614308;
    _swift_getKeyPath(&DAT_100614308);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_80 = param_2;
    local_78 = param_3;
    local_68 = param_2;
    FUN_100055600(param_3);
    puVar3 = &DAT_100760c48;
    FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
    Observation::ObservationRegistrar::_withMutation
              (&local_68,puVar2,FUN_100056490,auStack_90,puVar1 + 8,puVar3);
    FUN_100055748(param_3);
    _swift_release(puVar2);
    FUN_100051494();
    if ((param_4 & 1) == 0) goto LAB_100052598;
  }
  puVar2 = &DAT_100614330;
  _swift_getKeyPath(&DAT_100614330);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_78 = CONCAT71(local_78._1_7_,param_5) & 0xffffffffffffff01;
  puVar3 = &DAT_100760c48;
  local_80 = param_2;
  local_68 = param_2;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_withMutation
            (&local_68,puVar2,FUN_1000564e0,auStack_90,puVar1 + 8,puVar3);
  _swift_release(puVar2);
LAB_100052598:
  FUN_1000525c0();
  return;
}

