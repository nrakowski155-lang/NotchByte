// rea decompile_all
// name: FUN_10010b2a8
// address: 0x10010b2a8
// body: available
// range: 0x10010b2a8-0x10010b593 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10010b2a8(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined *puVar16;
  undefined1 *puVar17;
  long lVar18;
  URL UVar19;
  undefined *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  *param_1 = *param_2;
  uVar8 = param_2[0x18];
  uVar15 = *(undefined8 *)(param_1 + 8);
  uVar21 = *(undefined8 *)(param_1 + 0x10);
  uVar9 = param_1[0x18];
  uVar22 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar22;
  param_1[0x18] = uVar8;
  FUN_1000654b4(uVar15,uVar21,uVar9);
  if (param_1 != param_2) {
    puVar1 = param_1 + *(int *)(param_3 + 0x18);
    puVar2 = param_2 + *(int *)(param_3 + 0x18);
    puVar16 = &DAT_10075ea20;
    FUN_100009a38(puVar1,&DAT_10075ea20);
    FUN_1000025c4();
    puVar17 = puVar2;
    _swift_getEnumCaseMultiPayload(puVar2,puVar16);
    if ((int)puVar17 == 1) {
      *puVar1 = *puVar2;
      *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(puVar2 + 8);
      puVar1[0x10] = puVar2[0x10];
      uVar15 = *(undefined8 *)(puVar2 + 0x18);
      *(undefined8 *)(puVar1 + 0x20) = *(undefined8 *)(puVar2 + 0x20);
      *(undefined8 *)(puVar1 + 0x18) = uVar15;
      lVar18 = 0;
      FUN_10014eb74();
      iVar14 = *(int *)(lVar18 + 0x24);
      UVar19 = Foundation::URL::typeMetadataAccessor();
      lVar24 = *(long *)(UVar19.unknown + -8);
      puVar17 = puVar2 + iVar14;
      (**(code **)(lVar24 + 0x30))(puVar17,1,UVar19.unknown);
      if ((int)puVar17 == 0) {
        (**(code **)(lVar24 + 0x20))(puVar1 + iVar14,puVar2 + iVar14,UVar19.unknown);
        (**(code **)(lVar24 + 0x38))(puVar1 + iVar14,0,1,UVar19.unknown);
      }
      else {
        puVar20 = &DAT_100765be0;
        FUN_1000025c4();
        _memcpy(puVar1 + iVar14,puVar2 + iVar14,*(size_t *)(*(long *)(puVar20 + -8) + 0x40));
      }
      *(undefined8 *)(puVar1 + *(int *)(lVar18 + 0x28)) =
           *(undefined8 *)(puVar2 + *(int *)(lVar18 + 0x28));
      puVar1[*(int *)(lVar18 + 0x2c)] = puVar2[*(int *)(lVar18 + 0x2c)];
      puVar1[*(int *)(lVar18 + 0x30)] = puVar2[*(int *)(lVar18 + 0x30)];
      _swift_storeEnumTagMultiPayload(puVar1,puVar16,1);
    }
    else {
      _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(puVar16 + -8) + 0x40));
    }
  }
  puVar3 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x1c));
  uVar8 = *(undefined1 *)((long)(param_2 + *(int *)(param_3 + 0x1c)) + 8);
  uVar15 = *puVar3;
  uVar9 = *(undefined1 *)(puVar3 + 1);
  *puVar3 = *(undefined8 *)(param_2 + *(int *)(param_3 + 0x1c));
  *(undefined1 *)(puVar3 + 1) = uVar8;
  FUN_10000a20c(uVar15,uVar9);
  puVar3 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x20));
  puVar4 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x20));
  uVar23 = puVar4[2];
  uVar8 = *(undefined1 *)((long)puVar4 + 0x1f);
  uVar25 = *puVar4;
  uVar6 = *(undefined4 *)(puVar4 + 3);
  uVar13 = *(undefined2 *)((long)puVar4 + 0x1c);
  uVar9 = *(undefined1 *)((long)puVar4 + 0x1e);
  uVar15 = *puVar3;
  uVar21 = puVar3[1];
  uVar22 = puVar3[2];
  uVar10 = *(undefined1 *)((long)puVar3 + 0x1e);
  uVar11 = *(undefined1 *)((long)puVar3 + 0x1f);
  puVar3[1] = puVar4[1];
  *puVar3 = uVar25;
  puVar3[2] = uVar23;
  *(undefined1 *)((long)puVar3 + 0x1e) = uVar9;
  uVar7 = *(undefined4 *)(puVar3 + 3);
  *(undefined1 *)((long)puVar3 + 0x1f) = uVar8;
  uVar12 = *(undefined2 *)((long)puVar3 + 0x1c);
  *(undefined4 *)(puVar3 + 3) = uVar6;
  *(undefined2 *)((long)puVar3 + 0x1c) = uVar13;
  FUN_1000111f8(uVar15,uVar21,uVar22,(ulong)CONCAT34(CONCAT12(uVar10,uVar12),uVar7),uVar11);
  puVar3 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x24));
  puVar4 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x24));
  uVar23 = puVar4[2];
  uVar8 = *(undefined1 *)(puVar4 + 3);
  uVar9 = *(undefined1 *)((long)puVar4 + 0x19);
  uVar15 = *puVar3;
  uVar21 = puVar3[1];
  uVar22 = puVar3[2];
  uVar10 = *(undefined1 *)((long)puVar3 + 0x19);
  uVar25 = *puVar4;
  puVar3[1] = puVar4[1];
  *puVar3 = uVar25;
  puVar3[2] = uVar23;
  uVar11 = *(undefined1 *)(puVar3 + 3);
  *(undefined1 *)(puVar3 + 3) = uVar8;
  *(undefined1 *)((long)puVar3 + 0x19) = uVar9;
  FUN_100011208(uVar15,uVar21,uVar22,uVar11,uVar10);
  puVar3 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x28));
  puVar4 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x28));
  uVar8 = *(undefined1 *)(puVar4 + 6);
  uVar15 = *puVar3;
  uVar23 = puVar3[1];
  uVar21 = puVar3[2];
  uVar25 = puVar3[3];
  uVar22 = puVar3[4];
  uVar5 = puVar3[5];
  uVar9 = *(undefined1 *)(puVar3 + 6);
  uVar26 = *puVar4;
  uVar28 = puVar4[3];
  uVar27 = puVar4[2];
  puVar3[1] = puVar4[1];
  *puVar3 = uVar26;
  puVar3[3] = uVar28;
  puVar3[2] = uVar27;
  uVar26 = puVar4[4];
  puVar3[5] = puVar4[5];
  puVar3[4] = uVar26;
  *(undefined1 *)(puVar3 + 6) = uVar8;
  FUN_10005b054(uVar15,uVar23,uVar21,uVar25,uVar22,uVar5,uVar9);
  puVar3 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x2c));
  puVar4 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x2c));
  uVar8 = *(undefined1 *)(puVar4 + 2);
  uVar15 = *puVar3;
  uVar21 = puVar3[1];
  uVar9 = *(undefined1 *)(puVar3 + 2);
  uVar22 = *puVar4;
  puVar3[1] = puVar4[1];
  *puVar3 = uVar22;
  *(undefined1 *)(puVar3 + 2) = uVar8;
  FUN_1000654b4(uVar15,uVar21,uVar9);
  iVar14 = *(int *)(param_3 + 0x30);
  uVar15 = *(undefined8 *)(param_1 + iVar14);
  *(undefined8 *)(param_1 + iVar14) = *(undefined8 *)(param_2 + iVar14);
  _swift_release(uVar15);
  return param_1;
}

