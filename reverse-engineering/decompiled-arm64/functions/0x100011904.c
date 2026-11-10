// rea decompile_all
// name: FUN_100011904
// address: 0x100011904
// body: available
// range: 0x100011904-0x100011b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100011904(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  int iVar11;
  uint7 uVar12;
  undefined8 uVar13;
  undefined *puVar14;
  undefined1 *puVar15;
  long lVar16;
  URL UVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  *param_1 = *param_2;
  uVar13 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  _swift_bridgeObjectRelease(uVar13);
  uVar20 = *(undefined8 *)(param_2 + 0x20);
  uVar5 = *(undefined4 *)(param_2 + 0x28);
  uVar10 = *(undefined2 *)(param_2 + 0x2c);
  uVar6 = param_2[0x2e];
  uVar7 = param_2[0x2f];
  uVar13 = *(undefined8 *)(param_1 + 0x10);
  uVar23 = *(undefined8 *)(param_1 + 0x18);
  uVar19 = *(undefined8 *)(param_1 + 0x20);
  uVar12 = *(uint7 *)(param_1 + 0x28);
  uVar8 = param_1[0x2f];
  uVar22 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar22;
  *(undefined8 *)(param_1 + 0x20) = uVar20;
  *(undefined4 *)(param_1 + 0x28) = uVar5;
  *(undefined2 *)(param_1 + 0x2c) = uVar10;
  param_1[0x2e] = uVar6;
  param_1[0x2f] = uVar7;
  FUN_1000111f8(uVar13,uVar23,uVar19,(ulong)uVar12,uVar8);
  if (param_1 != param_2) {
    puVar1 = param_1 + *(int *)(param_3 + 0x1c);
    puVar2 = param_2 + *(int *)(param_3 + 0x1c);
    puVar14 = &DAT_10075ea20;
    FUN_100009a38(puVar1,&DAT_10075ea20);
    FUN_1000025c4();
    puVar15 = puVar2;
    _swift_getEnumCaseMultiPayload(puVar2,puVar14);
    if ((int)puVar15 == 1) {
      *puVar1 = *puVar2;
      *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(puVar2 + 8);
      puVar1[0x10] = puVar2[0x10];
      uVar13 = *(undefined8 *)(puVar2 + 0x18);
      *(undefined8 *)(puVar1 + 0x20) = *(undefined8 *)(puVar2 + 0x20);
      *(undefined8 *)(puVar1 + 0x18) = uVar13;
      lVar16 = 0;
      FUN_10014eb74();
      iVar11 = *(int *)(lVar16 + 0x24);
      UVar17 = Foundation::URL::typeMetadataAccessor();
      lVar21 = *(long *)(UVar17.unknown + -8);
      puVar15 = puVar2 + iVar11;
      (**(code **)(lVar21 + 0x30))(puVar15,1,UVar17.unknown);
      if ((int)puVar15 == 0) {
        (**(code **)(lVar21 + 0x20))(puVar1 + iVar11,puVar2 + iVar11,UVar17.unknown);
        (**(code **)(lVar21 + 0x38))(puVar1 + iVar11,0,1,UVar17.unknown);
      }
      else {
        puVar18 = &DAT_100765be0;
        FUN_1000025c4();
        _memcpy(puVar1 + iVar11,puVar2 + iVar11,*(size_t *)(*(long *)(puVar18 + -8) + 0x40));
      }
      *(undefined8 *)(puVar1 + *(int *)(lVar16 + 0x28)) =
           *(undefined8 *)(puVar2 + *(int *)(lVar16 + 0x28));
      puVar1[*(int *)(lVar16 + 0x2c)] = puVar2[*(int *)(lVar16 + 0x2c)];
      puVar1[*(int *)(lVar16 + 0x30)] = puVar2[*(int *)(lVar16 + 0x30)];
      _swift_storeEnumTagMultiPayload(puVar1,puVar14,1);
    }
    else {
      _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(puVar14 + -8) + 0x40));
    }
  }
  puVar3 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x20));
  puVar4 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x20));
  uVar20 = puVar4[2];
  uVar6 = *(undefined1 *)(puVar4 + 3);
  uVar7 = *(undefined1 *)((long)puVar4 + 0x19);
  uVar13 = *puVar3;
  uVar23 = puVar3[1];
  uVar19 = puVar3[2];
  uVar8 = *(undefined1 *)((long)puVar3 + 0x19);
  uVar22 = *puVar4;
  puVar3[1] = puVar4[1];
  *puVar3 = uVar22;
  puVar3[2] = uVar20;
  uVar9 = *(undefined1 *)(puVar3 + 3);
  *(undefined1 *)(puVar3 + 3) = uVar6;
  *(undefined1 *)((long)puVar3 + 0x19) = uVar7;
  FUN_100011208(uVar13,uVar23,uVar19,uVar9,uVar8);
  puVar3 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x24));
  puVar4 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x24));
  uVar13 = *puVar4;
  uVar19 = puVar4[3];
  uVar23 = puVar4[2];
  puVar3[1] = puVar4[1];
  *puVar3 = uVar13;
  puVar3[3] = uVar19;
  puVar3[2] = uVar23;
  uVar13 = *(undefined8 *)((long)puVar4 + 0x19);
  *(undefined8 *)((long)puVar3 + 0x21) = *(undefined8 *)((long)puVar4 + 0x21);
  *(undefined8 *)((long)puVar3 + 0x19) = uVar13;
  uVar13 = puVar3[6];
  puVar3[6] = puVar4[6];
  _swift_release(uVar13);
  iVar11 = *(int *)(param_3 + 0x28);
  uVar13 = *(undefined8 *)(param_1 + iVar11);
  *(undefined8 *)(param_1 + iVar11) = *(undefined8 *)(param_2 + iVar11);
  _swift_release(uVar13);
  return param_1;
}

