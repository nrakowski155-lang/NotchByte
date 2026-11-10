// rea decompile_all
// name: FUN_1000e5cf8
// address: 0x1000e5cf8
// body: available
// range: 0x1000e5cf8-0x1000e5d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e5cf8(undefined8 *param_1,long *param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long local_38;
  
  lVar5 = *param_2;
  puVar2 = &DAT_10061bd80;
  _swift_getKeyPath(&DAT_10061bd80);
  puVar3 = &DAT_10075eaf8;
  local_38 = lVar5;
  FUN_100002a04(&DAT_10075eaf8,FUN_1000e6824,&TargetProtocolConformanceDescriptor_10061bd60);
  Observation::ObservationRegistrar::_access(&local_38,puVar2,puVar3);
  _swift_release(puVar2);
  uVar4 = *(undefined8 *)(lVar5 + 0x40);
  uVar1 = *(undefined1 *)(lVar5 + 0x48);
  uVar6 = *(undefined8 *)(lVar5 + 0x20);
  uVar8 = *(undefined8 *)(lVar5 + 0x38);
  uVar7 = *(undefined8 *)(lVar5 + 0x30);
  param_1[1] = *(undefined8 *)(lVar5 + 0x28);
  *param_1 = uVar6;
  param_1[3] = uVar8;
  param_1[2] = uVar7;
  param_1[4] = uVar4;
  *(undefined1 *)(param_1 + 5) = uVar1;
  return;
}

