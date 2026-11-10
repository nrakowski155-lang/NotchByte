// rea decompile_all
// name: FUN_10001c2e8
// address: 0x10001c2e8
// body: available
// range: 0x10001c2e8-0x10001c483 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10001c2e8(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  URL UVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  
  if (param_1 != param_2) {
    FUN_10001c484(param_1);
    puVar2 = &DAT_10075ea20;
    FUN_1000025c4(&DAT_10075ea20);
    puVar3 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,puVar2);
    if ((int)puVar3 == 1) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      param_1[1] = param_2[1];
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
      param_1[3] = param_2[3];
      param_1[4] = param_2[4];
      lVar4 = 0;
      FUN_10014eb74();
      lVar9 = (long)*(int *)(lVar4 + 0x24);
      UVar5 = Foundation::URL::typeMetadataAccessor();
      lVar10 = *(long *)(UVar5.unknown + -8);
      puVar6 = (undefined1 *)((long)param_2 + lVar9);
      (**(code **)(lVar10 + 0x30))(puVar6,1,UVar5.unknown);
      if ((int)puVar6 == 0) {
        (**(code **)(lVar10 + 0x10))
                  ((undefined1 *)((long)param_1 + lVar9),(undefined1 *)((long)param_2 + lVar9),
                   UVar5.unknown);
        (**(code **)(lVar10 + 0x38))((undefined1 *)((long)param_1 + lVar9),0,1,UVar5.unknown);
      }
      else {
        puVar7 = &DAT_100765be0;
        FUN_1000025c4();
        _memcpy((undefined1 *)((long)param_1 + lVar9),(undefined1 *)((long)param_2 + lVar9),
                *(size_t *)(*(long *)(puVar7 + -8) + 0x40));
      }
      *(undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x28)) =
           *(undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x28));
      *(undefined1 *)((long)param_1 + (long)*(int *)(lVar4 + 0x2c)) =
           *(undefined1 *)((long)param_2 + (long)*(int *)(lVar4 + 0x2c));
      *(undefined1 *)((long)param_1 + (long)*(int *)(lVar4 + 0x30)) =
           *(undefined1 *)((long)param_2 + (long)*(int *)(lVar4 + 0x30));
      uVar8 = 1;
    }
    else {
      *param_1 = *param_2;
      _swift_retain();
      uVar8 = 0;
    }
    _swift_storeEnumTagMultiPayload(param_1,puVar2,uVar8);
  }
  iVar1 = *(int *)(param_3 + 0x14);
  UVar5 = Foundation::URL::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar5.unknown + -8) + 0x18))
            ((undefined1 *)((long)param_1 + (long)iVar1),(undefined1 *)((long)param_2 + (long)iVar1)
             ,UVar5.unknown);
  *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x18)) =
       *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  return param_1;
}

