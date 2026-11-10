// rea decompile_all
// name: FUN_100033fe4
// address: 0x100033fe4
// body: available
// range: 0x100033fe4-0x10003413f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100033fe4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  UUID UVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  param_1[2] = param_2[2];
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  param_1[4] = param_2[4];
  uVar7 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar7;
  uVar7 = param_2[7];
  param_1[8] = param_2[8];
  param_1[7] = uVar7;
  uVar7 = param_2[9];
  param_1[10] = param_2[10];
  param_1[9] = uVar7;
  uVar7 = param_2[0xb];
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  param_1[0xb] = uVar7;
  param_1[0xd] = param_2[0xd];
  *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_2 + 0xe);
  uVar7 = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0xf] = uVar7;
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(param_2 + 0x11);
  uVar7 = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar7;
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x14);
  lVar8 = (long)*(int *)(param_3 + 0x40);
  puVar4 = &DAT_10075e308;
  FUN_1000025c4();
  lVar5 = (long)param_2 + lVar8;
  _swift_getEnumCaseMultiPayload(lVar5,puVar4);
  if ((int)lVar5 == 1) {
    UVar6 = Foundation::UUID::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar6.unknown + -8) + 0x20))
              ((long)param_1 + lVar8,(long)param_2 + lVar8,UVar6.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar8,puVar4,1);
  }
  else {
    _memcpy((void *)((long)param_1 + lVar8),(void *)((long)param_2 + lVar8),
            *(size_t *)(*(long *)(puVar4 + -8) + 0x40));
  }
  iVar3 = *(int *)(param_3 + 0x48);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x44));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x44));
  uVar7 = *puVar2;
  puVar1[1] = puVar2[1];
  *puVar1 = uVar7;
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar3);
  param_2 = (undefined8 *)((long)param_2 + (long)iVar3);
  uVar7 = *param_2;
  uVar10 = param_2[3];
  uVar9 = param_2[2];
  puVar1[1] = param_2[1];
  *puVar1 = uVar7;
  puVar1[3] = uVar10;
  puVar1[2] = uVar9;
  uVar7 = *(undefined8 *)((long)param_2 + 0x1a);
  *(undefined8 *)((long)puVar1 + 0x22) = *(undefined8 *)((long)param_2 + 0x22);
  *(undefined8 *)((long)puVar1 + 0x1a) = uVar7;
  return param_1;
}

