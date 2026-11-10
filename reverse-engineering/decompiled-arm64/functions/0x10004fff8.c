// rea decompile_all
// name: FUN_10004fff8
// address: 0x10004fff8
// body: available
// range: 0x10004fff8-0x1000500bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004fff8(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  code *pcVar5;
  long lVar6;
  long local_38;
  
  lVar6 = *param_2;
  puVar4 = &DAT_100614420;
  _swift_getKeyPath(&DAT_100614420);
  puVar3 = &DAT_100760c48;
  local_38 = lVar6;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(&local_38,puVar4,puVar3);
  _swift_release(puVar4);
  lVar1 = *(long *)(lVar6 + 0xe0);
  uVar2 = *(undefined8 *)(lVar6 + 0xe8);
  if (lVar1 == 0) {
    pcVar5 = (code *)0x0;
    puVar4 = (undefined *)0x0;
  }
  else {
    puVar4 = &DAT_100707530;
    _swift_allocObject(&DAT_100707530,0x20,7);
    *(long *)(puVar4 + 0x10) = lVar1;
    *(undefined8 *)(puVar4 + 0x18) = uVar2;
    pcVar5 = FUN_100003730;
  }
  *param_1 = pcVar5;
  param_1[1] = puVar4;
  FUN_100009df4(lVar1,uVar2);
  return;
}

