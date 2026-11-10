// rea decompile_all
// name: FUN_1001748e0
// address: 0x1001748e0
// body: available
// range: 0x1001748e0-0x100174a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1001748e0(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  URL UVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  
  if (param_1 != param_2) {
    puVar1 = &DAT_10075ea20;
    FUN_100009a38(param_1,&DAT_10075ea20);
    FUN_1000025c4(&DAT_10075ea20);
    puVar2 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,puVar1);
    if ((int)puVar2 == 1) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      param_1[1] = param_2[1];
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
      param_1[3] = param_2[3];
      param_1[4] = param_2[4];
      lVar3 = 0;
      FUN_10014eb74();
      lVar8 = (long)*(int *)(lVar3 + 0x24);
      UVar4 = Foundation::URL::typeMetadataAccessor();
      lVar9 = *(long *)(UVar4.unknown + -8);
      puVar5 = (undefined1 *)((long)param_2 + lVar8);
      (**(code **)(lVar9 + 0x30))(puVar5,1,UVar4.unknown);
      if ((int)puVar5 == 0) {
        (**(code **)(lVar9 + 0x10))
                  ((undefined1 *)((long)param_1 + lVar8),(undefined1 *)((long)param_2 + lVar8),
                   UVar4.unknown);
        (**(code **)(lVar9 + 0x38))((undefined1 *)((long)param_1 + lVar8),0,1,UVar4.unknown);
      }
      else {
        puVar6 = &DAT_100765be0;
        FUN_1000025c4();
        _memcpy((undefined1 *)((long)param_1 + lVar8),(undefined1 *)((long)param_2 + lVar8),
                *(size_t *)(*(long *)(puVar6 + -8) + 0x40));
      }
      *(undefined8 *)((long)param_1 + (long)*(int *)(lVar3 + 0x28)) =
           *(undefined8 *)((long)param_2 + (long)*(int *)(lVar3 + 0x28));
      *(undefined1 *)((long)param_1 + (long)*(int *)(lVar3 + 0x2c)) =
           *(undefined1 *)((long)param_2 + (long)*(int *)(lVar3 + 0x2c));
      *(undefined1 *)((long)param_1 + (long)*(int *)(lVar3 + 0x30)) =
           *(undefined1 *)((long)param_2 + (long)*(int *)(lVar3 + 0x30));
      uVar7 = 1;
    }
    else {
      *param_1 = *param_2;
      _swift_retain();
      uVar7 = 0;
    }
    _swift_storeEnumTagMultiPayload(param_1,puVar1,uVar7);
  }
  *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x14)) =
       *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  return param_1;
}

