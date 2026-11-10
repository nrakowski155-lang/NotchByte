// rea decompile_all
// name: FUN_100074448
// address: 0x100074448
// body: available
// range: 0x100074448-0x10007450b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100074448(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  OpenURLAction OVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar5 = *param_2;
  uVar7 = param_2[3];
  uVar6 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar5;
  param_1[3] = uVar7;
  param_1[2] = uVar6;
  uVar5 = param_2[4];
  uVar7 = param_2[7];
  uVar6 = param_2[6];
  param_1[5] = param_2[5];
  param_1[4] = uVar5;
  param_1[7] = uVar7;
  param_1[6] = uVar6;
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  uVar7 = param_2[0xc];
  uVar6 = param_2[0xf];
  uVar5 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar7;
  param_1[0xf] = uVar6;
  param_1[0xe] = uVar5;
  uVar5 = param_2[8];
  uVar7 = param_2[0xb];
  uVar6 = param_2[10];
  param_1[9] = param_2[9];
  param_1[8] = uVar5;
  param_1[0xb] = uVar7;
  param_1[10] = uVar6;
  lVar4 = (long)*(int *)(param_3 + 0x28);
  puVar1 = &DAT_10075ecc0;
  FUN_1000025c4();
  lVar2 = (long)param_2 + lVar4;
  _swift_getEnumCaseMultiPayload(lVar2,puVar1);
  if ((int)lVar2 == 1) {
    OVar3 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar3.unknown + -8) + 0x20))
              ((long)param_1 + lVar4,(long)param_2 + lVar4,OVar3.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar4,puVar1,1);
  }
  else {
    _memcpy((void *)((long)param_1 + lVar4),(void *)((long)param_2 + lVar4),
            *(size_t *)(*(long *)(puVar1 + -8) + 0x40));
  }
  return param_1;
}

