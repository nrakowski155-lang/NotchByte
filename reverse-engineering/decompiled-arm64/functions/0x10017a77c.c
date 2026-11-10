// rea decompile_all
// name: FUN_10017a77c
// address: 0x10017a77c
// body: available
// range: 0x10017a77c-0x10017a87f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10017a77c(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined8 *puVar2;
  long extraout_x8;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined1 *puStack_58;
  undefined8 local_48;
  
  lVar1 = param_5;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  puVar4 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_100009848(param_1,puVar4,param_5);
  uVar3 = *param_2;
  _swift_getKeyPath(param_6);
  puVar2 = &DAT_10075e4e0;
  local_60 = uVar3;
  puStack_58 = puVar4;
  local_48 = uVar3;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_withMutation
            (&local_48,param_6,param_7,auStack_70,PTR___type_metadata_for____1007028d0 + 8,puVar2);
  _swift_release(param_6);
  FUN_100009a38(puVar4,param_5);
  return;
}

