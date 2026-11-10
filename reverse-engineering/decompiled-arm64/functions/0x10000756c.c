// rea decompile_all
// name: FUN_10000756c
// address: 0x10000756c
// body: available
// range: 0x10000756c-0x100007677 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10000756c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_58 [3];
  
  lVar4 = *(long *)(param_4 + 0x50);
  lVar1 = lVar4;
  _swift_retain();
  FUN_1001865ac();
  _swift_release(lVar4);
  puVar2 = &DAT_100611398;
  _swift_getKeyPath(&DAT_100611398);
  puVar3 = &DAT_10075e4e0;
  local_58[0] = lVar1;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(local_58,puVar2,puVar3);
  _swift_release(puVar2);
  _swift_beginAccess(lVar1 + 0x10,local_58,0,0);
  lVar4 = *(long *)(lVar1 + 0x10);
  uVar5 = *(undefined8 *)(lVar1 + 0x18);
  uVar6 = *(undefined8 *)(lVar1 + 0x20);
  FUN_100009814(lVar4,uVar5,uVar6);
  _swift_release(lVar1);
  if (lVar4 == 0) {
    uVar5 = 0;
    uVar6 = 0xe000000000000000;
  }
  else {
    _swift_bridgeObjectRetain(uVar6);
    FUN_100009edc(lVar4,uVar5,uVar6);
  }
  *param_1 = uVar5;
  param_1[1] = uVar6;
  return;
}

