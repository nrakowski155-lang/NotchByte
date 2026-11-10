// rea decompile_all
// name: FUN_100176138
// address: 0x100176138
// body: available
// range: 0x100176138-0x1001762a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100176138(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  long lVar5;
  URL UVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  
  *param_1 = *param_2;
  uVar9 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar9;
  puVar1 = param_1 + *(int *)(param_3 + 0x18);
  param_2 = param_2 + *(int *)(param_3 + 0x18);
  puVar3 = &DAT_10075ea20;
  FUN_1000025c4();
  puVar4 = param_2;
  _swift_getEnumCaseMultiPayload(param_2,puVar3);
  if ((int)puVar4 == 1) {
    *puVar1 = *param_2;
    *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param_2 + 8);
    puVar1[0x10] = param_2[0x10];
    uVar9 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(puVar1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(puVar1 + 0x18) = uVar9;
    lVar5 = 0;
    FUN_10014eb74();
    iVar2 = *(int *)(lVar5 + 0x24);
    UVar6 = Foundation::URL::typeMetadataAccessor();
    lVar8 = *(long *)(UVar6.unknown + -8);
    puVar4 = param_2 + iVar2;
    (**(code **)(lVar8 + 0x30))(puVar4,1,UVar6.unknown);
    if ((int)puVar4 == 0) {
      (**(code **)(lVar8 + 0x20))(puVar1 + iVar2,param_2 + iVar2,UVar6.unknown);
      (**(code **)(lVar8 + 0x38))(puVar1 + iVar2,0,1,UVar6.unknown);
    }
    else {
      puVar7 = &DAT_100765be0;
      FUN_1000025c4();
      _memcpy(puVar1 + iVar2,param_2 + iVar2,*(size_t *)(*(long *)(puVar7 + -8) + 0x40));
    }
    *(undefined8 *)(puVar1 + *(int *)(lVar5 + 0x28)) =
         *(undefined8 *)(param_2 + *(int *)(lVar5 + 0x28));
    puVar1[*(int *)(lVar5 + 0x2c)] = param_2[*(int *)(lVar5 + 0x2c)];
    puVar1[*(int *)(lVar5 + 0x30)] = param_2[*(int *)(lVar5 + 0x30)];
    _swift_storeEnumTagMultiPayload(puVar1,puVar3,1);
  }
  else {
    _memcpy(puVar1,param_2,*(size_t *)(*(long *)(puVar3 + -8) + 0x40));
  }
  return param_1;
}

