// rea decompile_all
// name: FUN_1000aa160
// address: 0x1000aa160
// body: available
// range: 0x1000aa160-0x1000aa343 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_1000aa160(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int iVar10;
  Date DVar11;
  undefined8 uVar12;
  undefined *puVar13;
  long lVar14;
  OpenURLAction OVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  code *pcVar19;
  undefined8 uVar20;
  
  *param_1 = *param_2;
  iVar10 = *(int *)(param_3 + 0x14);
  DVar11 = Foundation::Date::typeMetadataAccessor();
  pcVar19 = *(code **)(*(long *)(DVar11.unknown + -8) + 0x28);
  (*pcVar19)((long)param_1 + (long)iVar10,(long)param_2 + (long)iVar10,DVar11.unknown);
  (*pcVar19)((long)param_1 + (long)*(int *)(param_3 + 0x18),
             (long)param_2 + (long)*(int *)(param_3 + 0x18),DVar11.unknown);
  puVar1 = (undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  *puVar1 = *puVar2;
  uVar12 = *(undefined8 *)(puVar1 + 8);
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(puVar2 + 8);
  _swift_release(uVar12);
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x20));
  puVar4 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x20));
  uVar17 = puVar4[2];
  uVar6 = *(undefined1 *)(puVar4 + 3);
  uVar7 = *(undefined1 *)((long)puVar4 + 0x19);
  uVar12 = *puVar3;
  uVar5 = puVar3[1];
  uVar16 = puVar3[2];
  uVar8 = *(undefined1 *)((long)puVar3 + 0x19);
  uVar20 = *puVar4;
  puVar3[1] = puVar4[1];
  *puVar3 = uVar20;
  puVar3[2] = uVar17;
  uVar9 = *(undefined1 *)(puVar3 + 3);
  *(undefined1 *)(puVar3 + 3) = uVar6;
  *(undefined1 *)((long)puVar3 + 0x19) = uVar7;
  FUN_100011208(uVar12,uVar5,uVar16,uVar9,uVar8);
  if (param_1 != param_2) {
    lVar18 = (long)*(int *)(param_3 + 0x24);
    puVar13 = &DAT_10075ecc0;
    FUN_100009a38((long)param_1 + lVar18,&DAT_10075ecc0);
    FUN_1000025c4();
    lVar14 = (long)param_2 + lVar18;
    _swift_getEnumCaseMultiPayload(lVar14,puVar13);
    if ((int)lVar14 == 1) {
      OVar15 = SwiftUI::OpenURLAction::typeMetadataAccessor();
      (**(code **)(*(long *)(OVar15.unknown + -8) + 0x20))
                ((long)param_1 + lVar18,(long)param_2 + lVar18,OVar15.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar18,puVar13,1);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar18),(void *)((long)param_2 + lVar18),
              *(size_t *)(*(long *)(puVar13 + -8) + 0x40));
    }
  }
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28));
  puVar4 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  uVar6 = *(undefined1 *)(puVar4 + 2);
  uVar12 = *puVar3;
  uVar5 = puVar3[1];
  uVar7 = *(undefined1 *)(puVar3 + 2);
  uVar16 = *puVar4;
  puVar3[1] = puVar4[1];
  *puVar3 = uVar16;
  *(undefined1 *)(puVar3 + 2) = uVar6;
  FUN_1000087c0(uVar12,uVar5,uVar7);
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x2c));
  puVar4 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x2c));
  uVar6 = *(undefined1 *)(puVar4 + 1);
  uVar12 = *puVar3;
  *puVar3 = *puVar4;
  *(undefined1 *)(puVar3 + 1) = uVar6;
  _swift_release(uVar12);
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  uVar6 = *(undefined1 *)(param_2 + 1);
  uVar12 = *puVar3;
  uVar7 = *(undefined1 *)(puVar3 + 1);
  *puVar3 = *param_2;
  *(undefined1 *)(puVar3 + 1) = uVar6;
  FUN_10000a20c(uVar12,uVar7);
  return param_1;
}

