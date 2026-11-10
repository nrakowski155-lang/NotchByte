// rea decompile_all
// name: FUN_10010ad08
// address: 0x10010ad08
// body: available
// range: 0x10010ad08-0x10010b097 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10010ad08(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  int iVar15;
  undefined3 uVar16;
  uint7 uVar17;
  uint7 uVar18;
  undefined *puVar19;
  undefined8 *puVar20;
  long lVar21;
  URL UVar22;
  undefined1 *puVar23;
  undefined *puVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  long lVar29;
  long lVar30;
  
  *param_1 = *param_2;
  uVar25 = *(undefined8 *)(param_2 + 8);
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  uVar11 = param_2[0x18];
  FUN_100065498(uVar25,uVar3,uVar11);
  uVar27 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  uVar12 = param_1[0x18];
  *(undefined8 *)(param_1 + 8) = uVar25;
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  param_1[0x18] = uVar11;
  FUN_1000654b4(uVar27,uVar4,uVar12);
  if (param_1 != param_2) {
    puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x18));
    puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x18));
    puVar19 = &DAT_10075ea20;
    FUN_100009a38(puVar1,&DAT_10075ea20);
    FUN_1000025c4(&DAT_10075ea20);
    puVar20 = puVar2;
    _swift_getEnumCaseMultiPayload(puVar2,puVar19);
    if ((int)puVar20 == 1) {
      *(undefined1 *)puVar1 = *(undefined1 *)puVar2;
      puVar1[1] = puVar2[1];
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
      puVar1[3] = puVar2[3];
      puVar1[4] = puVar2[4];
      lVar21 = 0;
      FUN_10014eb74();
      lVar29 = (long)*(int *)(lVar21 + 0x24);
      UVar22 = Foundation::URL::typeMetadataAccessor();
      lVar30 = *(long *)(UVar22.unknown + -8);
      puVar23 = (undefined1 *)((long)puVar2 + lVar29);
      (**(code **)(lVar30 + 0x30))(puVar23,1,UVar22.unknown);
      if ((int)puVar23 == 0) {
        (**(code **)(lVar30 + 0x10))
                  ((undefined1 *)((long)puVar1 + lVar29),(undefined1 *)((long)puVar2 + lVar29),
                   UVar22.unknown);
        (**(code **)(lVar30 + 0x38))((undefined1 *)((long)puVar1 + lVar29),0,1,UVar22.unknown);
      }
      else {
        puVar24 = &DAT_100765be0;
        FUN_1000025c4();
        _memcpy((undefined1 *)((long)puVar1 + lVar29),(undefined1 *)((long)puVar2 + lVar29),
                *(size_t *)(*(long *)(puVar24 + -8) + 0x40));
      }
      *(undefined8 *)((long)puVar1 + (long)*(int *)(lVar21 + 0x28)) =
           *(undefined8 *)((long)puVar2 + (long)*(int *)(lVar21 + 0x28));
      *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar21 + 0x2c)) =
           *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar21 + 0x2c));
      *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar21 + 0x30)) =
           *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar21 + 0x30));
      uVar25 = 1;
    }
    else {
      *puVar1 = *puVar2;
      _swift_retain();
      uVar25 = 0;
    }
    _swift_storeEnumTagMultiPayload(puVar1,puVar19,uVar25);
  }
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x1c));
  uVar27 = *(undefined8 *)(param_2 + *(int *)(param_3 + 0x1c));
  uVar11 = *(undefined1 *)((long)(param_2 + *(int *)(param_3 + 0x1c)) + 8);
  FUN_10000a1a8(uVar27,uVar11);
  uVar25 = *puVar1;
  uVar12 = *(undefined1 *)(puVar1 + 1);
  *puVar1 = uVar27;
  *(undefined1 *)(puVar1 + 1) = uVar11;
  FUN_10000a20c(uVar25,uVar12);
  puVar1 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x20));
  uVar25 = *puVar1;
  uVar3 = puVar1[1];
  uVar28 = puVar1[2];
  uVar11 = *(undefined1 *)((long)puVar1 + 0x1f);
  uVar18 = *(uint7 *)(puVar1 + 3);
  puVar2 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x20));
  uVar12 = *(undefined1 *)((long)puVar1 + 0x1e);
  uVar16 = *(undefined3 *)((long)puVar1 + 0x1c);
  FUN_1000110d4(uVar25,uVar3,uVar28,(ulong)*(uint7 *)(puVar1 + 3),uVar11);
  uVar27 = *puVar2;
  uVar4 = puVar2[1];
  uVar26 = puVar2[2];
  uVar17 = *(uint7 *)(puVar2 + 3);
  uVar13 = *(undefined1 *)((long)puVar2 + 0x1f);
  *puVar2 = uVar25;
  puVar2[1] = uVar3;
  puVar2[2] = uVar28;
  *(int *)(puVar2 + 3) = (int)uVar18;
  *(undefined1 *)((long)puVar2 + 0x1e) = uVar12;
  *(short *)((long)puVar2 + 0x1c) = (short)uVar16;
  *(undefined1 *)((long)puVar2 + 0x1f) = uVar11;
  FUN_1000111f8(uVar27,uVar4,uVar26,(ulong)uVar17,uVar13);
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x24));
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x24));
  uVar25 = *puVar2;
  uVar3 = puVar2[1];
  uVar28 = puVar2[2];
  uVar11 = *(undefined1 *)((long)puVar2 + 0x19);
  uVar12 = *(undefined1 *)(puVar2 + 3);
  FUN_1000110e4(uVar25,uVar3,uVar28,uVar12,uVar11);
  uVar27 = *puVar1;
  uVar4 = puVar1[1];
  uVar26 = puVar1[2];
  uVar13 = *(undefined1 *)((long)puVar1 + 0x19);
  *puVar1 = uVar25;
  puVar1[1] = uVar3;
  puVar1[2] = uVar28;
  uVar14 = *(undefined1 *)(puVar1 + 3);
  *(undefined1 *)(puVar1 + 3) = uVar12;
  *(undefined1 *)((long)puVar1 + 0x19) = uVar11;
  FUN_100011208(uVar27,uVar4,uVar26,uVar14,uVar13);
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x28));
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x28));
  uVar25 = *puVar2;
  uVar5 = puVar2[1];
  uVar27 = puVar2[2];
  uVar6 = puVar2[3];
  uVar3 = puVar2[4];
  uVar7 = puVar2[5];
  uVar11 = *(undefined1 *)(puVar2 + 6);
  FUN_10005afb4(uVar25,uVar5,uVar27,uVar6,uVar3,uVar7,uVar11);
  uVar4 = *puVar1;
  uVar8 = puVar1[1];
  uVar26 = puVar1[2];
  uVar9 = puVar1[3];
  uVar28 = puVar1[4];
  uVar10 = puVar1[5];
  uVar12 = *(undefined1 *)(puVar1 + 6);
  *puVar1 = uVar25;
  puVar1[1] = uVar5;
  puVar1[2] = uVar27;
  puVar1[3] = uVar6;
  puVar1[4] = uVar3;
  puVar1[5] = uVar7;
  *(undefined1 *)(puVar1 + 6) = uVar11;
  FUN_10005b054(uVar4,uVar8,uVar26,uVar9,uVar28,uVar10,uVar12);
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x2c));
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x2c));
  uVar25 = *puVar2;
  uVar3 = puVar2[1];
  uVar11 = *(undefined1 *)(puVar2 + 2);
  FUN_100065498(uVar25,uVar3,uVar11);
  uVar27 = *puVar1;
  uVar4 = puVar1[1];
  uVar12 = *(undefined1 *)(puVar1 + 2);
  *puVar1 = uVar25;
  puVar1[1] = uVar3;
  *(undefined1 *)(puVar1 + 2) = uVar11;
  FUN_1000654b4(uVar27,uVar4,uVar12);
  iVar15 = *(int *)(param_3 + 0x30);
  uVar25 = *(undefined8 *)(param_1 + iVar15);
  *(undefined8 *)(param_1 + iVar15) = *(undefined8 *)(param_2 + iVar15);
  _swift_retain();
  _swift_release(uVar25);
  return param_1;
}

