// rea decompile_all
// name: FUN_100011470
// address: 0x100011470
// body: available
// range: 0x100011470-0x100011737 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100011470(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined3 uVar8;
  uint7 uVar9;
  uint7 uVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  long lVar13;
  URL UVar14;
  undefined1 *puVar15;
  undefined *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  *param_1 = *param_2;
  uVar18 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar18);
  uVar18 = *(undefined8 *)(param_2 + 0x10);
  uVar23 = *(undefined8 *)(param_2 + 0x18);
  uVar19 = *(undefined8 *)(param_2 + 0x20);
  uVar10 = *(uint7 *)(param_2 + 0x28);
  uVar3 = param_2[0x2e];
  uVar8 = *(undefined3 *)(param_2 + 0x2c);
  uVar4 = param_2[0x2f];
  FUN_1000110d4(uVar18,uVar23,uVar19,(ulong)*(uint7 *)(param_2 + 0x28),uVar4);
  uVar22 = *(undefined8 *)(param_1 + 0x10);
  uVar24 = *(undefined8 *)(param_1 + 0x18);
  uVar17 = *(undefined8 *)(param_1 + 0x20);
  uVar9 = *(uint7 *)(param_1 + 0x28);
  uVar5 = param_1[0x2f];
  *(undefined8 *)(param_1 + 0x10) = uVar18;
  *(undefined8 *)(param_1 + 0x18) = uVar23;
  *(undefined8 *)(param_1 + 0x20) = uVar19;
  *(int *)(param_1 + 0x28) = (int)uVar10;
  param_1[0x2e] = uVar3;
  *(short *)(param_1 + 0x2c) = (short)uVar8;
  param_1[0x2f] = uVar4;
  FUN_1000111f8(uVar22,uVar24,uVar17,(ulong)uVar9,uVar5);
  if (param_1 != param_2) {
    puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x1c));
    puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x1c));
    puVar11 = &DAT_10075ea20;
    FUN_100009a38(puVar1,&DAT_10075ea20);
    FUN_1000025c4(&DAT_10075ea20);
    puVar12 = puVar2;
    _swift_getEnumCaseMultiPayload(puVar2,puVar11);
    if ((int)puVar12 == 1) {
      *(undefined1 *)puVar1 = *(undefined1 *)puVar2;
      puVar1[1] = puVar2[1];
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
      puVar1[3] = puVar2[3];
      puVar1[4] = puVar2[4];
      lVar13 = 0;
      FUN_10014eb74();
      lVar20 = (long)*(int *)(lVar13 + 0x24);
      UVar14 = Foundation::URL::typeMetadataAccessor();
      lVar21 = *(long *)(UVar14.unknown + -8);
      puVar15 = (undefined1 *)((long)puVar2 + lVar20);
      (**(code **)(lVar21 + 0x30))(puVar15,1,UVar14.unknown);
      if ((int)puVar15 == 0) {
        (**(code **)(lVar21 + 0x10))
                  ((undefined1 *)((long)puVar1 + lVar20),(undefined1 *)((long)puVar2 + lVar20),
                   UVar14.unknown);
        (**(code **)(lVar21 + 0x38))((undefined1 *)((long)puVar1 + lVar20),0,1,UVar14.unknown);
      }
      else {
        puVar16 = &DAT_100765be0;
        FUN_1000025c4();
        _memcpy((undefined1 *)((long)puVar1 + lVar20),(undefined1 *)((long)puVar2 + lVar20),
                *(size_t *)(*(long *)(puVar16 + -8) + 0x40));
      }
      *(undefined8 *)((long)puVar1 + (long)*(int *)(lVar13 + 0x28)) =
           *(undefined8 *)((long)puVar2 + (long)*(int *)(lVar13 + 0x28));
      *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar13 + 0x2c)) =
           *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar13 + 0x2c));
      *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar13 + 0x30)) =
           *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar13 + 0x30));
      uVar18 = 1;
    }
    else {
      *puVar1 = *puVar2;
      _swift_retain();
      uVar18 = 0;
    }
    _swift_storeEnumTagMultiPayload(puVar1,puVar11,uVar18);
  }
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x20));
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x20));
  uVar18 = *puVar2;
  uVar23 = puVar2[1];
  uVar19 = puVar2[2];
  uVar3 = *(undefined1 *)((long)puVar2 + 0x19);
  uVar4 = *(undefined1 *)(puVar2 + 3);
  FUN_1000110e4(uVar18,uVar23,uVar19,uVar4,uVar3);
  uVar22 = *puVar1;
  uVar24 = puVar1[1];
  uVar17 = puVar1[2];
  uVar5 = *(undefined1 *)((long)puVar1 + 0x19);
  *puVar1 = uVar18;
  puVar1[1] = uVar23;
  puVar1[2] = uVar19;
  uVar6 = *(undefined1 *)(puVar1 + 3);
  *(undefined1 *)(puVar1 + 3) = uVar4;
  *(undefined1 *)((long)puVar1 + 0x19) = uVar3;
  FUN_100011208(uVar22,uVar24,uVar17,uVar6,uVar5);
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x24));
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x24));
  uVar22 = *(undefined8 *)((long)puVar2 + 0x21);
  uVar18 = *(undefined8 *)((long)puVar2 + 0x19);
  uVar23 = *puVar2;
  uVar17 = puVar2[3];
  uVar24 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar23;
  puVar1[3] = uVar17;
  puVar1[2] = uVar24;
  *(undefined8 *)((long)puVar1 + 0x21) = uVar22;
  *(undefined8 *)((long)puVar1 + 0x19) = uVar18;
  uVar18 = puVar1[6];
  puVar1[6] = puVar2[6];
  _swift_retain();
  _swift_release(uVar18);
  iVar7 = *(int *)(param_3 + 0x28);
  uVar18 = *(undefined8 *)(param_1 + iVar7);
  *(undefined8 *)(param_1 + iVar7) = *(undefined8 *)(param_2 + iVar7);
  _swift_retain();
  _swift_release(uVar18);
  return param_1;
}

