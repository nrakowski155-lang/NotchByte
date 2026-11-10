// rea decompile_all
// name: FUN_1001abf40
// address: 0x1001abf40
// body: available
// range: 0x1001abf40-0x1001abfe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001abf40(undefined8 *param_1,long *param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  long local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  
  lVar3 = *param_2;
  puVar1 = &DAT_100625208;
  _swift_getKeyPath(&DAT_100625208);
  puVar2 = &DAT_100766250;
  local_50 = lVar3;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  Observation::ObservationRegistrar::_access(&local_50,puVar1,puVar2);
  _swift_release(puVar1);
  local_50 = *(long *)(lVar3 + 0x18);
  uStack_39 = *(undefined8 *)(lVar3 + 0x2f);
  uVar4 = *(undefined8 *)(lVar3 + 0x27);
  uStack_40 = (undefined7)((ulong)uVar4 >> 8);
  uStack_48 = (undefined7)*(undefined8 *)(lVar3 + 0x20);
  uStack_41 = (undefined1)((ulong)*(undefined8 *)(lVar3 + 0x20) >> 0x38);
  *(undefined8 *)((long)param_1 + 0x17) = uStack_39;
  *(undefined8 *)((long)param_1 + 0xf) = uVar4;
  uVar4 = *(undefined8 *)(lVar3 + 0x18);
  param_1[1] = *(undefined8 *)(lVar3 + 0x20);
  *param_1 = uVar4;
  FUN_1000211a0(&local_50);
  return;
}

