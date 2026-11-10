// rea decompile_all
// name: FUN_1001484ac
// address: 0x1001484ac
// body: available
// range: 0x1001484ac-0x1001485bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001484ac(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_38;
  
  uVar3 = *param_1;
  if (DAT_100759b30 != -1) {
    _swift_once(&DAT_100759b30,FUN_10008da7c);
  }
  uStack_58 = DAT_100782ac8;
  local_60 = DAT_100782ac0;
  uStack_48 = DAT_100782ab8;
  uStack_50 = DAT_100782ab0;
  puVar1 = &DAT_1006208b8;
  _swift_getKeyPath(&DAT_1006208b8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uStack_70 = uStack_58;
  local_78 = local_60;
  uStack_80 = uStack_48;
  local_88 = uStack_50;
  puVar2 = &DAT_10075e688;
  local_90 = uVar3;
  local_38 = uVar3;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_withMutation
            (&local_38,puVar1,FUN_10000c59c,auStack_a0,PTR___type_metadata_for____1007028d0 + 8,
             puVar2);
  _swift_release(puVar1);
  return;
}

