// rea decompile_all
// name: FUN_10007450c
// address: 0x10007450c
// body: available
// range: 0x10007450c-0x10007466f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10007450c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  long lVar10;
  OpenURLAction OVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar7 = param_1[1];
  uVar8 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar8;
  _swift_release(uVar7);
  param_1[2] = param_2[2];
  uVar8 = param_1[3];
  param_1[3] = param_2[3];
  _swift_release(uVar8);
  uVar8 = param_1[4];
  param_1[4] = param_2[4];
  _swift_release(uVar8);
  uVar8 = param_1[5];
  param_1[5] = param_2[5];
  _swift_release(uVar8);
  uVar8 = param_1[6];
  param_1[6] = param_2[6];
  _swift_bridgeObjectRelease(uVar8);
  uVar8 = param_1[7];
  param_1[7] = param_2[7];
  _swift_release(uVar8);
  param_1[8] = param_2[8];
  uVar8 = param_1[9];
  param_1[9] = param_2[9];
  _swift_release(uVar8);
  uVar5 = *(undefined1 *)(param_2 + 0x10);
  uVar8 = param_1[10];
  uVar2 = param_1[0xb];
  uVar7 = param_1[0xc];
  uVar3 = param_1[0xd];
  uVar1 = param_1[0xe];
  uVar4 = param_1[0xf];
  uVar6 = *(undefined1 *)(param_1 + 0x10);
  uVar13 = param_2[10];
  uVar15 = param_2[0xd];
  uVar14 = param_2[0xc];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar13;
  param_1[0xd] = uVar15;
  param_1[0xc] = uVar14;
  uVar13 = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar13;
  *(undefined1 *)(param_1 + 0x10) = uVar5;
  FUN_1000740e4(uVar8,uVar2,uVar7,uVar3,uVar1,uVar4,uVar6);
  if (param_1 != param_2) {
    lVar12 = (long)*(int *)(param_3 + 0x28);
    puVar9 = &DAT_10075ecc0;
    FUN_100009a38((long)param_1 + lVar12,&DAT_10075ecc0);
    FUN_1000025c4();
    lVar10 = (long)param_2 + lVar12;
    _swift_getEnumCaseMultiPayload(lVar10,puVar9);
    if ((int)lVar10 == 1) {
      OVar11 = SwiftUI::OpenURLAction::typeMetadataAccessor();
      (**(code **)(*(long *)(OVar11.unknown + -8) + 0x20))
                ((long)param_1 + lVar12,(long)param_2 + lVar12,OVar11.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,puVar9,1);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar12),(void *)((long)param_2 + lVar12),
              *(size_t *)(*(long *)(puVar9 + -8) + 0x40));
    }
  }
  return param_1;
}

