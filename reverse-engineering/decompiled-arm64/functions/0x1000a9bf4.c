// rea decompile_all
// name: FUN_1000a9bf4
// address: 0x1000a9bf4
// body: available
// range: 0x1000a9bf4-0x1000a9dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_1000a9bf4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  bool bVar9;
  Date DVar10;
  undefined *puVar11;
  long lVar12;
  OpenURLAction OVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  code *pcVar17;
  
  *param_1 = *param_2;
  iVar8 = *(int *)(param_3 + 0x14);
  DVar10 = Foundation::Date::typeMetadataAccessor();
  pcVar17 = *(code **)(*(long *)(DVar10.unknown + -8) + 0x10);
  (*pcVar17)((long)param_1 + (long)iVar8,(long)param_2 + (long)iVar8,DVar10.unknown);
  (*pcVar17)((long)param_1 + (long)*(int *)(param_3 + 0x18),
             (long)param_2 + (long)*(int *)(param_3 + 0x18),DVar10.unknown);
  iVar8 = *(int *)(param_3 + 0x20);
  puVar1 = (undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  *puVar1 = *puVar2;
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(puVar2 + 8);
  puVar3 = (undefined8 *)((long)param_1 + (long)iVar8);
  puVar4 = (undefined8 *)((long)param_2 + (long)iVar8);
  uVar14 = *puVar4;
  uVar5 = puVar4[1];
  uVar16 = puVar4[2];
  uVar6 = *(undefined1 *)((long)puVar4 + 0x19);
  uVar7 = *(undefined1 *)(puVar4 + 3);
  _swift_retain();
  FUN_1000110e4(uVar14,uVar5,uVar16,uVar7,uVar6);
  *puVar3 = uVar14;
  puVar3[1] = uVar5;
  puVar3[2] = uVar16;
  *(undefined1 *)(puVar3 + 3) = uVar7;
  *(undefined1 *)((long)puVar3 + 0x19) = uVar6;
  lVar15 = (long)*(int *)(param_3 + 0x24);
  puVar11 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar12 = (long)param_2 + lVar15;
  _swift_getEnumCaseMultiPayload(lVar12,puVar11);
  bVar9 = (int)lVar12 != 1;
  if (bVar9) {
    *(undefined8 *)((long)param_1 + lVar15) = *(undefined8 *)((long)param_2 + lVar15);
    _swift_retain();
  }
  else {
    OVar13 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar13.unknown + -8) + 0x10))
              ((long)param_1 + lVar15,(long)param_2 + lVar15,OVar13.unknown);
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar15,puVar11,!bVar9);
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28));
  puVar4 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  uVar14 = *puVar4;
  uVar5 = puVar4[1];
  uVar6 = *(undefined1 *)(puVar4 + 2);
  FUN_1000086e8(uVar14,uVar5,uVar6);
  *puVar3 = uVar14;
  puVar3[1] = uVar5;
  *(undefined1 *)(puVar3 + 2) = uVar6;
  iVar8 = *(int *)(param_3 + 0x30);
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x2c));
  puVar4 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x2c));
  uVar6 = *(undefined1 *)(puVar4 + 1);
  *puVar3 = *puVar4;
  *(undefined1 *)(puVar3 + 1) = uVar6;
  puVar3 = (undefined8 *)((long)param_1 + (long)iVar8);
  param_2 = (undefined8 *)((long)param_2 + (long)iVar8);
  uVar14 = *param_2;
  uVar6 = *(undefined1 *)(param_2 + 1);
  _swift_retain();
  FUN_10000a1a8(uVar14,uVar6);
  *puVar3 = uVar14;
  *(undefined1 *)(puVar3 + 1) = uVar6;
  return param_1;
}

