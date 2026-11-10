// rea decompile_all
// name: FUN_100191794
// address: 0x100191794
// body: available
// range: 0x100191794-0x10019189f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100191794(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  undefined *puVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  code *pcStack_78;
  undefined *local_70;
  undefined8 local_58;
  
  lVar3 = *param_1;
  lVar1 = param_1[1];
  if (lVar3 == 0) {
    pcVar5 = (code *)0x0;
    puVar4 = (undefined *)0x0;
  }
  else {
    puVar4 = &DAT_100715280;
    _swift_allocObject(&DAT_100715280,0x20,7);
    *(long *)(puVar4 + 0x10) = lVar3;
    *(long *)(puVar4 + 0x18) = lVar1;
    pcVar5 = FUN_100191afc;
  }
  uVar6 = *param_2;
  puVar2 = &DAT_1006237e8;
  _swift_getKeyPath(&DAT_1006237e8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_80 = uVar6;
  pcStack_78 = pcVar5;
  local_70 = puVar4;
  local_58 = uVar6;
  FUN_100009df4(lVar3,lVar1);
  FUN_100191a4c();
  Observation::ObservationRegistrar::_withMutation
            (&local_58,puVar2,FUN_100191a90,auStack_90,PTR___type_metadata_for____1007028d0 + 8,
             lVar3);
  FUN_100009ecc(pcVar5,puVar4);
  _swift_release(puVar2);
  return;
}

