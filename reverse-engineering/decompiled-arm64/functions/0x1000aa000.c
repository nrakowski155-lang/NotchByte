// rea decompile_all
// name: FUN_1000aa000
// address: 0x1000aa000
// body: available
// range: 0x1000aa000-0x1000aa15f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000aa000(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  Date DVar4;
  undefined *puVar5;
  long lVar6;
  OpenURLAction OVar7;
  long lVar8;
  code *pcVar9;
  undefined8 uVar10;
  
  *param_1 = *param_2;
  iVar1 = *(int *)(param_3 + 0x14);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  pcVar9 = *(code **)(*(long *)(DVar4.unknown + -8) + 0x20);
  (*pcVar9)((long)param_1 + (long)iVar1,(long)param_2 + (long)iVar1,DVar4.unknown);
  (*pcVar9)((long)param_1 + (long)*(int *)(param_3 + 0x18),
            (long)param_2 + (long)*(int *)(param_3 + 0x18),DVar4.unknown);
  iVar1 = *(int *)(param_3 + 0x20);
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  uVar10 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar3[1] = puVar2[1];
  *puVar3 = uVar10;
  puVar2 = (undefined8 *)((long)param_1 + (long)iVar1);
  puVar3 = (undefined8 *)((long)param_2 + (long)iVar1);
  uVar10 = *(undefined8 *)((long)puVar3 + 10);
  *(undefined8 *)((long)puVar2 + 0x12) = *(undefined8 *)((long)puVar3 + 0x12);
  *(undefined8 *)((long)puVar2 + 10) = uVar10;
  uVar10 = *puVar3;
  puVar2[1] = puVar3[1];
  *puVar2 = uVar10;
  lVar8 = (long)*(int *)(param_3 + 0x24);
  puVar5 = &DAT_10075ecc0;
  FUN_1000025c4();
  lVar6 = (long)param_2 + lVar8;
  _swift_getEnumCaseMultiPayload(lVar6,puVar5);
  if ((int)lVar6 == 1) {
    OVar7 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar7.unknown + -8) + 0x20))
              ((long)param_1 + lVar8,(long)param_2 + lVar8,OVar7.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar8,puVar5,1);
  }
  else {
    _memcpy((void *)((long)param_1 + lVar8),(void *)((long)param_2 + lVar8),
            *(size_t *)(*(long *)(puVar5 + -8) + 0x40));
  }
  iVar1 = *(int *)(param_3 + 0x2c);
  puVar2 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28));
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  uVar10 = *puVar3;
  puVar2[1] = puVar3[1];
  *puVar2 = uVar10;
  *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar3 + 2);
  puVar2 = (undefined8 *)((long)param_1 + (long)iVar1);
  puVar3 = (undefined8 *)((long)param_2 + (long)iVar1);
  *puVar2 = *puVar3;
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar3 + 1);
  puVar2 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  *puVar2 = *param_2;
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(param_2 + 1);
  return param_1;
}

