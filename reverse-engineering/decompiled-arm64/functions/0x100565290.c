// rea decompile_all
// name: FUN_100565290
// address: 0x100565290
// body: available
// range: 0x100565290-0x1005653b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100565290(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  UserInterfaceSizeClass UVar1;
  undefined *puVar2;
  long lVar3;
  undefined7 extraout_var;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar4;
  
  uVar8 = *param_2;
  uVar10 = param_2[3];
  uVar9 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar8;
  param_1[3] = uVar10;
  param_1[2] = uVar9;
  uVar8 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar8;
  uVar8 = *(undefined8 *)((long)param_2 + 0x2a);
  *(undefined8 *)((long)param_1 + 0x32) = *(undefined8 *)((long)param_2 + 0x32);
  *(undefined8 *)((long)param_1 + 0x2a) = uVar8;
  uVar8 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar8;
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 10);
  lVar6 = (long)*(int *)(param_3 + 0x1c);
  puVar2 = &DAT_10077fbb8;
  FUN_1001be828();
  lVar3 = (long)param_2 + lVar6;
  _swift_getEnumCaseMultiPayload(lVar3,puVar2);
  if ((int)lVar3 == 1) {
    UVar1 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
    lVar4 = CONCAT71(extraout_var,UVar1.value);
    lVar7 = *(long *)(lVar4 + -8);
    lVar3 = (long)param_2 + lVar6;
    (**(code **)(lVar7 + 0x30))(lVar3,1,lVar4);
    if ((int)lVar3 == 0) {
      (**(code **)(lVar7 + 0x20))((long)param_1 + lVar6,(long)param_2 + lVar6,lVar4);
      (**(code **)(lVar7 + 0x38))((long)param_1 + lVar6,0,1,lVar4);
    }
    else {
      puVar5 = &DAT_100780e98;
      FUN_1001be828();
      _memcpy((void *)((long)param_1 + lVar6),(void *)((long)param_2 + lVar6),
              *(size_t *)(*(long *)(puVar5 + -8) + 0x40));
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar6,puVar2,1);
  }
  else {
    _memcpy((void *)((long)param_1 + lVar6),(void *)((long)param_2 + lVar6),
            *(size_t *)(*(long *)(puVar2 + -8) + 0x40));
  }
  return param_1;
}

