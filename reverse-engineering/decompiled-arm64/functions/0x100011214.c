// rea decompile_all
// name: FUN_100011214
// address: 0x100011214
// body: available
// range: 0x100011214-0x10001146f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100011214(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined3 uVar6;
  uint7 uVar7;
  uint7 uVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  long lVar11;
  URL UVar12;
  undefined1 *puVar13;
  undefined *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  
  *param_1 = *param_2;
  uVar19 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  uVar15 = *(undefined8 *)(param_2 + 0x18);
  uVar16 = *(undefined8 *)(param_2 + 0x20);
  uVar8 = *(uint7 *)(param_2 + 0x28);
  uVar4 = param_2[0x2e];
  uVar6 = *(undefined3 *)(param_2 + 0x2c);
  uVar7 = *(uint7 *)(param_2 + 0x28);
  uVar5 = param_2[0x2f];
  _swift_bridgeObjectRetain();
  FUN_1000110d4(uVar19,uVar15,uVar16,(ulong)uVar7,uVar5);
  *(undefined8 *)(param_1 + 0x10) = uVar19;
  *(undefined8 *)(param_1 + 0x18) = uVar15;
  *(undefined8 *)(param_1 + 0x20) = uVar16;
  param_1[0x2e] = uVar4;
  *(short *)(param_1 + 0x2c) = (short)uVar6;
  *(int *)(param_1 + 0x28) = (int)uVar8;
  param_1[0x2f] = uVar5;
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x1c));
  puVar9 = &DAT_10075ea20;
  FUN_1000025c4(&DAT_10075ea20);
  puVar10 = puVar2;
  _swift_getEnumCaseMultiPayload(puVar2,puVar9);
  if ((int)puVar10 == 1) {
    *(undefined1 *)puVar1 = *(undefined1 *)puVar2;
    puVar1[1] = puVar2[1];
    *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
    uVar15 = puVar2[3];
    puVar1[4] = puVar2[4];
    puVar1[3] = uVar15;
    lVar11 = 0;
    FUN_10014eb74();
    lVar17 = (long)*(int *)(lVar11 + 0x24);
    UVar12 = Foundation::URL::typeMetadataAccessor();
    lVar18 = *(long *)(UVar12.unknown + -8);
    puVar13 = (undefined1 *)((long)puVar2 + lVar17);
    (**(code **)(lVar18 + 0x30))(puVar13,1,UVar12.unknown);
    if ((int)puVar13 == 0) {
      (**(code **)(lVar18 + 0x10))
                ((undefined1 *)((long)puVar1 + lVar17),(undefined1 *)((long)puVar2 + lVar17),
                 UVar12.unknown);
      (**(code **)(lVar18 + 0x38))((undefined1 *)((long)puVar1 + lVar17),0,1,UVar12.unknown);
    }
    else {
      puVar14 = &DAT_100765be0;
      FUN_1000025c4();
      _memcpy((undefined1 *)((long)puVar1 + lVar17),(undefined1 *)((long)puVar2 + lVar17),
              *(size_t *)(*(long *)(puVar14 + -8) + 0x40));
    }
    *(undefined8 *)((long)puVar1 + (long)*(int *)(lVar11 + 0x28)) =
         *(undefined8 *)((long)puVar2 + (long)*(int *)(lVar11 + 0x28));
    *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar11 + 0x2c)) =
         *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar11 + 0x2c));
    *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar11 + 0x30)) =
         *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar11 + 0x30));
    uVar15 = 1;
  }
  else {
    *puVar1 = *puVar2;
    _swift_retain();
    uVar15 = 0;
  }
  _swift_storeEnumTagMultiPayload(puVar1,puVar9,uVar15);
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x20));
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x20));
  uVar15 = *puVar2;
  uVar19 = puVar2[1];
  uVar16 = puVar2[2];
  uVar4 = *(undefined1 *)((long)puVar2 + 0x19);
  uVar5 = *(undefined1 *)(puVar2 + 3);
  FUN_1000110e4(uVar15,uVar19,uVar16,uVar5,uVar4);
  *puVar1 = uVar15;
  puVar1[1] = uVar19;
  puVar1[2] = uVar16;
  *(undefined1 *)(puVar1 + 3) = uVar5;
  *(undefined1 *)((long)puVar1 + 0x19) = uVar4;
  iVar3 = *(int *)(param_3 + 0x28);
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x24));
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x24));
  uVar15 = *puVar2;
  uVar16 = puVar2[3];
  uVar19 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar15;
  puVar1[3] = uVar16;
  puVar1[2] = uVar19;
  uVar15 = *(undefined8 *)((long)puVar2 + 0x19);
  *(undefined8 *)((long)puVar1 + 0x21) = *(undefined8 *)((long)puVar2 + 0x21);
  *(undefined8 *)((long)puVar1 + 0x19) = uVar15;
  puVar1[6] = puVar2[6];
  uVar15 = *(undefined8 *)(param_2 + iVar3);
  *(undefined8 *)(param_1 + iVar3) = uVar15;
  _swift_retain();
  _swift_retain(uVar15);
  return param_1;
}

