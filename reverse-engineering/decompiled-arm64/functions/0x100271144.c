// rea decompile_all
// name: FUN_100271144
// address: 0x100271144
// body: available
// range: 0x100271144-0x1002713cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100271144(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uVar12;
  int iVar13;
  Date DVar14;
  long lVar15;
  undefined *puVar16;
  long lVar17;
  Locale LVar18;
  ulong uVar19;
  long lVar20;
  code *pcVar21;
  
  uVar12 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar12 >> 0x11 & 1) == 0) {
    lVar3 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar3;
    lVar15 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = lVar15;
    lVar17 = param_2[4];
    lVar20 = param_2[5];
    param_1[4] = lVar17;
    param_1[5] = lVar20;
    lVar20 = param_2[6];
    param_1[6] = lVar20;
    iVar13 = *(int *)(param_3 + 0x20);
    DVar14 = Foundation::Date::typeMetadataAccessor();
    pcVar21 = *(code **)(*(long *)(DVar14.unknown + -8) + 0x10);
    _swift_bridgeObjectRetain(lVar3);
    _swift_bridgeObjectRetain(lVar15);
    _swift_bridgeObjectRetain(lVar17);
    _swift_bridgeObjectRetain(lVar20);
    (*pcVar21)((long)param_1 + (long)iVar13,(long)param_2 + (long)iVar13,DVar14.unknown);
    (*pcVar21)((long)param_1 + (long)*(int *)(param_3 + 0x24),
               (long)param_2 + (long)*(int *)(param_3 + 0x24),DVar14.unknown);
    iVar13 = *(int *)(param_3 + 0x2c);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
    uVar4 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar4;
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar13);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar13);
    uVar5 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar5;
    iVar13 = *(int *)(param_3 + 0x34);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
    uVar6 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar6;
    *(undefined1 *)((long)param_1 + (long)iVar13) = *(undefined1 *)((long)param_2 + (long)iVar13);
    iVar13 = *(int *)(param_3 + 0x3c);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x38));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x38));
    uVar7 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar13);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar13);
    uVar8 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar8;
    iVar13 = *(int *)(param_3 + 0x44);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x40));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x40));
    uVar9 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar9;
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar13);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar13);
    uVar10 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar10;
    lVar3 = (long)*(int *)(param_3 + 0x4c);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x48));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x48));
    uVar11 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar11;
    lVar15 = 0;
    FUN_10023a374();
    lVar20 = *(long *)(lVar15 + -8);
    pcVar21 = *(code **)(lVar20 + 0x30);
    _swift_bridgeObjectRetain(uVar4);
    _swift_bridgeObjectRetain(uVar5);
    _swift_bridgeObjectRetain(uVar6);
    _swift_bridgeObjectRetain(uVar7);
    _swift_bridgeObjectRetain(uVar8);
    _swift_bridgeObjectRetain(uVar9);
    _swift_bridgeObjectRetain(uVar10);
    _swift_bridgeObjectRetain(uVar11);
    lVar17 = (long)param_2 + lVar3;
    (*pcVar21)(lVar17,1,lVar15);
    if ((int)lVar17 == 0) {
      LVar18 = Foundation::Locale::typeMetadataAccessor();
      (**(code **)(*(long *)(LVar18.unknown + -8) + 0x10))
                ((long)param_1 + lVar3,(long)param_2 + lVar3,LVar18.unknown);
      (**(code **)(lVar20 + 0x38))((long)param_1 + lVar3,0,1,lVar15);
    }
    else {
      puVar16 = &DAT_100770f08;
      FUN_1001be828();
      _memcpy((void *)((long)param_1 + lVar3),(void *)((long)param_2 + lVar3),
              *(size_t *)(*(long *)(puVar16 + -8) + 0x40));
    }
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x50));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x50));
    uVar4 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar4;
    _swift_bridgeObjectRetain();
  }
  else {
    lVar17 = *param_2;
    *param_1 = lVar17;
    uVar19 = (ulong)uVar12 & 0xff;
    param_1 = (long *)(lVar17 + (uVar19 + 0x10 & (uVar19 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

