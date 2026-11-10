// rea decompile_all
// name: FUN_1000a9dc4
// address: 0x1000a9dc4
// body: available
// range: 0x1000a9dc4-0x1000a9fff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_1000a9dc4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  int iVar11;
  bool bVar12;
  Date DVar13;
  undefined *puVar14;
  long lVar15;
  OpenURLAction OVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  code *pcVar21;
  undefined8 uVar22;
  
  *param_1 = *param_2;
  iVar11 = *(int *)(param_3 + 0x14);
  DVar13 = Foundation::Date::typeMetadataAccessor();
  pcVar21 = *(code **)(*(long *)(DVar13.unknown + -8) + 0x18);
  (*pcVar21)((long)param_1 + (long)iVar11,(long)param_2 + (long)iVar11,DVar13.unknown);
  (*pcVar21)((long)param_1 + (long)*(int *)(param_3 + 0x18),
             (long)param_2 + (long)*(int *)(param_3 + 0x18),DVar13.unknown);
  puVar1 = (undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  *puVar1 = *puVar2;
  uVar19 = *(undefined8 *)(puVar1 + 8);
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(puVar2 + 8);
  _swift_retain();
  _swift_release(uVar19);
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x20));
  puVar4 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x20));
  uVar19 = *puVar4;
  uVar5 = puVar4[1];
  uVar22 = puVar4[2];
  uVar7 = *(undefined1 *)((long)puVar4 + 0x19);
  uVar8 = *(undefined1 *)(puVar4 + 3);
  FUN_1000110e4(uVar19,uVar5,uVar22,uVar8,uVar7);
  uVar18 = *puVar3;
  uVar6 = puVar3[1];
  uVar17 = puVar3[2];
  uVar9 = *(undefined1 *)((long)puVar3 + 0x19);
  *puVar3 = uVar19;
  puVar3[1] = uVar5;
  puVar3[2] = uVar22;
  uVar10 = *(undefined1 *)(puVar3 + 3);
  *(undefined1 *)(puVar3 + 3) = uVar8;
  *(undefined1 *)((long)puVar3 + 0x19) = uVar7;
  FUN_100011208(uVar18,uVar6,uVar17,uVar10,uVar9);
  if (param_1 != param_2) {
    lVar20 = (long)*(int *)(param_3 + 0x24);
    puVar14 = &DAT_10075ecc0;
    FUN_100009a38((long)param_1 + lVar20,&DAT_10075ecc0);
    FUN_1000025c4(&DAT_10075ecc0);
    lVar15 = (long)param_2 + lVar20;
    _swift_getEnumCaseMultiPayload(lVar15,puVar14);
    bVar12 = (int)lVar15 != 1;
    if (bVar12) {
      *(undefined8 *)((long)param_1 + lVar20) = *(undefined8 *)((long)param_2 + lVar20);
      _swift_retain();
    }
    else {
      OVar16 = SwiftUI::OpenURLAction::typeMetadataAccessor();
      (**(code **)(*(long *)(OVar16.unknown + -8) + 0x10))
                ((long)param_1 + lVar20,(long)param_2 + lVar20,OVar16.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar20,puVar14,!bVar12);
  }
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28));
  puVar4 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  uVar19 = *puVar4;
  uVar5 = puVar4[1];
  uVar7 = *(undefined1 *)(puVar4 + 2);
  FUN_1000086e8(uVar19,uVar5,uVar7);
  uVar18 = *puVar3;
  uVar6 = puVar3[1];
  uVar8 = *(undefined1 *)(puVar3 + 2);
  *puVar3 = uVar19;
  puVar3[1] = uVar5;
  *(undefined1 *)(puVar3 + 2) = uVar7;
  FUN_1000087c0(uVar18,uVar6,uVar8);
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x2c));
  puVar4 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x2c));
  uVar7 = *(undefined1 *)(puVar4 + 1);
  uVar19 = *puVar3;
  *puVar3 = *puVar4;
  *(undefined1 *)(puVar3 + 1) = uVar7;
  _swift_retain();
  _swift_release(uVar19);
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  uVar18 = *param_2;
  uVar7 = *(undefined1 *)(param_2 + 1);
  FUN_10000a1a8(uVar18,uVar7);
  uVar19 = *puVar3;
  uVar8 = *(undefined1 *)(puVar3 + 1);
  *puVar3 = uVar18;
  *(undefined1 *)(puVar3 + 1) = uVar7;
  FUN_10000a20c(uVar19,uVar8);
  return param_1;
}

