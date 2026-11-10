// rea decompile_all
// name: FUN_1000740f4
// address: 0x1000740f4
// body: available
// range: 0x1000740f4-0x100074267 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000740f4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 uVar13;
  bool bVar14;
  undefined *puVar15;
  long lVar16;
  OpenURLAction OVar17;
  long lVar18;
  
  uVar5 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar5;
  uVar6 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar6;
  uVar5 = param_2[4];
  uVar7 = param_2[5];
  param_1[4] = uVar5;
  param_1[5] = uVar7;
  uVar1 = param_2[6];
  uVar8 = param_2[7];
  param_1[6] = uVar1;
  param_1[7] = uVar8;
  uVar9 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar9;
  uVar2 = param_2[10];
  uVar10 = param_2[0xb];
  uVar3 = param_2[0xc];
  uVar11 = param_2[0xd];
  uVar4 = param_2[0xe];
  uVar12 = param_2[0xf];
  uVar13 = *(undefined1 *)(param_2 + 0x10);
  _swift_retain();
  _swift_retain(uVar6);
  _swift_retain(uVar5);
  _swift_retain(uVar7);
  _swift_bridgeObjectRetain(uVar1);
  _swift_retain(uVar8);
  _swift_retain(uVar9);
  FUN_10007401c(uVar2,uVar10,uVar3,uVar11,uVar4,uVar12,uVar13);
  param_1[10] = uVar2;
  param_1[0xb] = uVar10;
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar11;
  param_1[0xe] = uVar4;
  param_1[0xf] = uVar12;
  *(undefined1 *)(param_1 + 0x10) = uVar13;
  lVar18 = (long)*(int *)(param_3 + 0x28);
  puVar15 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar16 = (long)param_2 + lVar18;
  _swift_getEnumCaseMultiPayload(lVar16,puVar15);
  bVar14 = (int)lVar16 != 1;
  if (bVar14) {
    *(undefined8 *)((long)param_1 + lVar18) = *(undefined8 *)((long)param_2 + lVar18);
    _swift_retain();
  }
  else {
    OVar17 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar17.unknown + -8) + 0x10))
              ((long)param_1 + lVar18,(long)param_2 + lVar18,OVar17.unknown);
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar18,puVar15,!bVar14);
  return param_1;
}

