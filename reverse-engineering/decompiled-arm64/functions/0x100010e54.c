// rea decompile_all
// name: FUN_100010e54
// address: 0x100010e54
// body: available
// range: 0x100010e54-0x1000110d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100010e54(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined3 uVar7;
  uint7 uVar8;
  uint7 uVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  long lVar12;
  URL UVar13;
  undefined1 *puVar14;
  undefined *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  
  uVar4 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar4 >> 0x11 & 1) == 0) {
    *(char *)param_1 = (char)*param_2;
    lVar19 = param_2[2];
    param_1[1] = param_2[1];
    lVar12 = param_2[3];
    lVar20 = param_2[4];
    uVar9 = *(uint7 *)(param_2 + 5);
    uVar5 = *(undefined1 *)((long)param_2 + 0x2e);
    uVar7 = *(undefined3 *)((long)param_2 + 0x2c);
    uVar8 = *(uint7 *)(param_2 + 5);
    uVar6 = *(undefined1 *)((long)param_2 + 0x2f);
    _swift_bridgeObjectRetain();
    FUN_1000110d4(lVar19,lVar12,lVar20,(ulong)uVar8,uVar6);
    param_1[2] = lVar19;
    param_1[3] = lVar12;
    param_1[4] = lVar20;
    *(undefined1 *)((long)param_1 + 0x2e) = uVar5;
    *(short *)((long)param_1 + 0x2c) = (short)uVar7;
    *(int *)(param_1 + 5) = (int)uVar9;
    *(undefined1 *)((long)param_1 + 0x2f) = uVar6;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
    puVar10 = &DAT_10075ea20;
    FUN_1000025c4(&DAT_10075ea20);
    puVar11 = puVar2;
    _swift_getEnumCaseMultiPayload(puVar2,puVar10);
    if ((int)puVar11 == 1) {
      *(undefined1 *)puVar1 = *(undefined1 *)puVar2;
      puVar1[1] = puVar2[1];
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
      uVar16 = puVar2[3];
      puVar1[4] = puVar2[4];
      puVar1[3] = uVar16;
      lVar12 = 0;
      FUN_10014eb74();
      lVar19 = (long)*(int *)(lVar12 + 0x24);
      UVar13 = Foundation::URL::typeMetadataAccessor();
      lVar20 = *(long *)(UVar13.unknown + -8);
      puVar14 = (undefined1 *)((long)puVar2 + lVar19);
      (**(code **)(lVar20 + 0x30))(puVar14,1,UVar13.unknown);
      if ((int)puVar14 == 0) {
        (**(code **)(lVar20 + 0x10))
                  ((undefined1 *)((long)puVar1 + lVar19),(undefined1 *)((long)puVar2 + lVar19),
                   UVar13.unknown);
        (**(code **)(lVar20 + 0x38))((undefined1 *)((long)puVar1 + lVar19),0,1,UVar13.unknown);
      }
      else {
        puVar15 = &DAT_100765be0;
        FUN_1000025c4();
        _memcpy((undefined1 *)((long)puVar1 + lVar19),(undefined1 *)((long)puVar2 + lVar19),
                *(size_t *)(*(long *)(puVar15 + -8) + 0x40));
      }
      *(undefined8 *)((long)puVar1 + (long)*(int *)(lVar12 + 0x28)) =
           *(undefined8 *)((long)puVar2 + (long)*(int *)(lVar12 + 0x28));
      *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar12 + 0x2c)) =
           *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar12 + 0x2c));
      *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar12 + 0x30)) =
           *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar12 + 0x30));
      uVar16 = 1;
    }
    else {
      *puVar1 = *puVar2;
      _swift_retain();
      uVar16 = 0;
    }
    _swift_storeEnumTagMultiPayload(puVar1,puVar10,uVar16);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x20));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x20));
    uVar16 = *puVar2;
    uVar21 = puVar2[1];
    uVar18 = puVar2[2];
    uVar5 = *(undefined1 *)((long)puVar2 + 0x19);
    uVar6 = *(undefined1 *)(puVar2 + 3);
    FUN_1000110e4(uVar16,uVar21,uVar18,uVar6,uVar5);
    *puVar1 = uVar16;
    puVar1[1] = uVar21;
    puVar1[2] = uVar18;
    *(undefined1 *)(puVar1 + 3) = uVar6;
    *(undefined1 *)((long)puVar1 + 0x19) = uVar5;
    iVar3 = *(int *)(param_3 + 0x28);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
    uVar16 = *puVar2;
    uVar18 = puVar2[3];
    uVar21 = puVar2[2];
    puVar1[1] = puVar2[1];
    *puVar1 = uVar16;
    puVar1[3] = uVar18;
    puVar1[2] = uVar21;
    uVar16 = *(undefined8 *)((long)puVar2 + 0x19);
    *(undefined8 *)((long)puVar1 + 0x21) = *(undefined8 *)((long)puVar2 + 0x21);
    *(undefined8 *)((long)puVar1 + 0x19) = uVar16;
    puVar1[6] = puVar2[6];
    lVar12 = *(long *)((long)param_2 + (long)iVar3);
    *(long *)((long)param_1 + (long)iVar3) = lVar12;
    _swift_retain();
  }
  else {
    lVar12 = *param_2;
    *param_1 = lVar12;
    uVar17 = (ulong)uVar4 & 0xff;
    param_1 = (long *)(lVar12 + (uVar17 + 0x10 & (uVar17 ^ 0xffffffffffffffff)));
  }
  _swift_retain(lVar12);
  return param_1;
}

