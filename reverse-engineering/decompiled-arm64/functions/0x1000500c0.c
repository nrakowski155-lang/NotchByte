// rea decompile_all
// name: FUN_1000500c0
// address: 0x1000500c0
// body: available
// range: 0x1000500c0-0x1000501e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000500c0(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  code *pcStack_78;
  undefined *local_70;
  undefined8 local_58;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  if (lVar1 == 0) {
    pcVar6 = (code *)0x0;
    puVar5 = (undefined *)0x0;
  }
  else {
    puVar5 = &DAT_100707508;
    _swift_allocObject(&DAT_100707508,0x20,7);
    *(long *)(puVar5 + 0x10) = lVar1;
    *(long *)(puVar5 + 0x18) = lVar2;
    pcVar6 = FUN_100003730;
  }
  uVar7 = *param_2;
  puVar3 = &DAT_100614420;
  _swift_getKeyPath(&DAT_100614420);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_80 = uVar7;
  pcStack_78 = pcVar6;
  local_70 = puVar5;
  local_58 = uVar7;
  FUN_100009df4(lVar1,lVar2);
  puVar4 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_withMutation
            (&local_58,puVar3,FUN_1000564cc,auStack_90,PTR___type_metadata_for____1007028d0 + 8,
             puVar4);
  FUN_100009ecc(pcVar6,puVar5);
  _swift_release(puVar3);
  return;
}

