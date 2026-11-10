// rea decompile_all
// name: FUN_100136c10
// address: 0x100136c10
// body: available
// range: 0x100136c10-0x100136d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100136c10(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  OpenURLAction OVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar6 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar6;
  param_1[2] = param_2[2];
  uVar6 = param_2[3];
  param_1[4] = param_2[4];
  param_1[3] = uVar6;
  param_1[5] = param_2[5];
  uVar6 = param_2[6];
  uVar8 = param_2[9];
  uVar7 = param_2[8];
  param_1[7] = param_2[7];
  param_1[6] = uVar6;
  param_1[9] = uVar8;
  param_1[8] = uVar7;
  param_1[0xc] = param_2[0xc];
  uVar6 = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar6;
  uVar7 = param_2[0xe];
  uVar6 = param_2[0xd];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar7;
  param_1[0xd] = uVar6;
  uVar6 = *(undefined8 *)((long)param_2 + 0x99);
  *(undefined8 *)((long)param_1 + 0xa1) = *(undefined8 *)((long)param_2 + 0xa1);
  *(undefined8 *)((long)param_1 + 0x99) = uVar6;
  uVar6 = param_2[0x10];
  uVar8 = param_2[0x13];
  uVar7 = param_2[0x12];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar6;
  param_1[0x13] = uVar8;
  param_1[0x12] = uVar7;
  uVar6 = *(undefined8 *)((long)param_2 + 0xb9);
  *(undefined8 *)((long)param_1 + 0xc1) = *(undefined8 *)((long)param_2 + 0xc1);
  *(undefined8 *)((long)param_1 + 0xb9) = uVar6;
  uVar6 = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x16] = uVar6;
  lVar5 = (long)*(int *)(param_3 + 0x34);
  puVar2 = &DAT_10075ecc0;
  FUN_1000025c4();
  lVar3 = (long)param_2 + lVar5;
  _swift_getEnumCaseMultiPayload(lVar3,puVar2);
  if ((int)lVar3 == 1) {
    OVar4 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar4.unknown + -8) + 0x20))
              ((long)param_1 + lVar5,(long)param_2 + lVar5,OVar4.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar5,puVar2,1);
  }
  else {
    _memcpy((void *)((long)param_1 + lVar5),(void *)((long)param_2 + lVar5),
            *(size_t *)(*(long *)(puVar2 + -8) + 0x40));
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x38));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x38));
  *puVar1 = *param_2;
  *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_2 + 1);
  return param_1;
}

