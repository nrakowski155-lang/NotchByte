// rea decompile_all
// name: FUN_10010aa0c
// address: 0x10010aa0c
// body: available
// range: 0x10010aa0c-0x10010ad07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10010aa0c(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  undefined3 uVar10;
  uint7 uVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  long lVar14;
  URL UVar15;
  undefined1 *puVar16;
  undefined *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  
  *param_1 = *param_2;
  uVar18 = *(undefined8 *)(param_2 + 8);
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  uVar7 = param_2[0x18];
  FUN_100065498(uVar18,uVar3,uVar7);
  *(undefined8 *)(param_1 + 8) = uVar18;
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  param_1[0x18] = uVar7;
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x18));
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x18));
  puVar12 = &DAT_10075ea20;
  FUN_1000025c4(&DAT_10075ea20);
  puVar13 = puVar2;
  _swift_getEnumCaseMultiPayload(puVar2,puVar12);
  if ((int)puVar13 == 1) {
    *(undefined1 *)puVar1 = *(undefined1 *)puVar2;
    puVar1[1] = puVar2[1];
    *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
    uVar18 = puVar2[3];
    puVar1[4] = puVar2[4];
    puVar1[3] = uVar18;
    lVar14 = 0;
    FUN_10014eb74();
    lVar20 = (long)*(int *)(lVar14 + 0x24);
    UVar15 = Foundation::URL::typeMetadataAccessor();
    lVar21 = *(long *)(UVar15.unknown + -8);
    puVar16 = (undefined1 *)((long)puVar2 + lVar20);
    (**(code **)(lVar21 + 0x30))(puVar16,1,UVar15.unknown);
    if ((int)puVar16 == 0) {
      (**(code **)(lVar21 + 0x10))
                ((undefined1 *)((long)puVar1 + lVar20),(undefined1 *)((long)puVar2 + lVar20),
                 UVar15.unknown);
      (**(code **)(lVar21 + 0x38))((undefined1 *)((long)puVar1 + lVar20),0,1,UVar15.unknown);
    }
    else {
      puVar17 = &DAT_100765be0;
      FUN_1000025c4();
      _memcpy((undefined1 *)((long)puVar1 + lVar20),(undefined1 *)((long)puVar2 + lVar20),
              *(size_t *)(*(long *)(puVar17 + -8) + 0x40));
    }
    *(undefined8 *)((long)puVar1 + (long)*(int *)(lVar14 + 0x28)) =
         *(undefined8 *)((long)puVar2 + (long)*(int *)(lVar14 + 0x28));
    *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar14 + 0x2c)) =
         *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar14 + 0x2c));
    *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar14 + 0x30)) =
         *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar14 + 0x30));
    uVar18 = 1;
  }
  else {
    *puVar1 = *puVar2;
    _swift_retain();
    uVar18 = 0;
  }
  _swift_storeEnumTagMultiPayload(puVar1,puVar12,uVar18);
  iVar9 = *(int *)(param_3 + 0x1c);
  uVar18 = *(undefined8 *)(param_2 + iVar9);
  uVar7 = *(undefined1 *)((long)(param_2 + iVar9) + 8);
  FUN_10000a1a8(uVar18,uVar7);
  *(undefined8 *)(param_1 + iVar9) = uVar18;
  *(undefined1 *)((long)(param_1 + iVar9) + 8) = uVar7;
  puVar1 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x20));
  uVar18 = *puVar1;
  uVar3 = puVar1[1];
  uVar19 = puVar1[2];
  uVar7 = *(undefined1 *)((long)puVar1 + 0x1f);
  uVar11 = *(uint7 *)(puVar1 + 3);
  puVar2 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x20));
  uVar8 = *(undefined1 *)((long)puVar1 + 0x1e);
  uVar10 = *(undefined3 *)((long)puVar1 + 0x1c);
  FUN_1000110d4(uVar18,uVar3,uVar19,(ulong)*(uint7 *)(puVar1 + 3),uVar7);
  *puVar2 = uVar18;
  puVar2[1] = uVar3;
  puVar2[2] = uVar19;
  *(undefined1 *)((long)puVar2 + 0x1e) = uVar8;
  *(short *)((long)puVar2 + 0x1c) = (short)uVar10;
  *(int *)(puVar2 + 3) = (int)uVar11;
  *(undefined1 *)((long)puVar2 + 0x1f) = uVar7;
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x24));
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x24));
  uVar18 = *puVar2;
  uVar3 = puVar2[1];
  uVar19 = puVar2[2];
  uVar7 = *(undefined1 *)((long)puVar2 + 0x19);
  uVar8 = *(undefined1 *)(puVar2 + 3);
  FUN_1000110e4(uVar18,uVar3,uVar19,uVar8,uVar7);
  *puVar1 = uVar18;
  puVar1[1] = uVar3;
  puVar1[2] = uVar19;
  *(undefined1 *)(puVar1 + 3) = uVar8;
  *(undefined1 *)((long)puVar1 + 0x19) = uVar7;
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x28));
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x28));
  uVar18 = *puVar2;
  uVar4 = puVar2[1];
  uVar3 = puVar2[2];
  uVar5 = puVar2[3];
  uVar19 = puVar2[4];
  uVar6 = puVar2[5];
  uVar7 = *(undefined1 *)(puVar2 + 6);
  FUN_10005afb4(uVar18,uVar4,uVar3,uVar5,uVar19,uVar6,uVar7);
  *puVar1 = uVar18;
  puVar1[1] = uVar4;
  puVar1[2] = uVar3;
  puVar1[3] = uVar5;
  puVar1[4] = uVar19;
  puVar1[5] = uVar6;
  *(undefined1 *)(puVar1 + 6) = uVar7;
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x2c));
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x2c));
  uVar18 = *puVar2;
  uVar3 = puVar2[1];
  uVar7 = *(undefined1 *)(puVar2 + 2);
  FUN_100065498(uVar18,uVar3,uVar7);
  *puVar1 = uVar18;
  puVar1[1] = uVar3;
  *(undefined1 *)(puVar1 + 2) = uVar7;
  *(undefined8 *)(param_1 + *(int *)(param_3 + 0x30)) =
       *(undefined8 *)(param_2 + *(int *)(param_3 + 0x30));
  _swift_retain();
  return param_1;
}

