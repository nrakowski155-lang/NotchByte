// rea decompile_all
// name: FUN_1002743ac
// address: 0x1002743ac
// body: available
// range: 0x1002743ac-0x1002745e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002743ac(long *param_1,long *param_2,long param_3)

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
  undefined8 uVar12;
  undefined8 uVar13;
  uint uVar14;
  int iVar15;
  Date DVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  code *pcVar20;
  
  uVar14 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  lVar18 = *param_2;
  *param_1 = lVar18;
  if ((uVar14 >> 0x11 & 1) == 0) {
    lVar3 = param_2[2];
    param_1[1] = param_2[1];
    param_1[2] = lVar3;
    iVar15 = *(int *)(param_3 + 0x18);
    DVar16 = Foundation::Date::typeMetadataAccessor();
    pcVar20 = *(code **)(*(long *)(DVar16.unknown + -8) + 0x10);
    _swift_bridgeObjectRetain(lVar18);
    _swift_bridgeObjectRetain(lVar3);
    (*pcVar20)((long)param_1 + (long)iVar15,(long)param_2 + (long)iVar15,DVar16.unknown);
    iVar15 = *(int *)(param_3 + 0x20);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
    uVar4 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar4;
    _swift_bridgeObjectRetain();
    (*pcVar20)((long)param_1 + (long)iVar15,(long)param_2 + (long)iVar15,DVar16.unknown);
    (*pcVar20)((long)param_1 + (long)*(int *)(param_3 + 0x24),
               (long)param_2 + (long)*(int *)(param_3 + 0x24),DVar16.unknown);
    iVar15 = *(int *)(param_3 + 0x2c);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
    uVar4 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar4;
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar15);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar15);
    uVar4 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar4;
    iVar15 = *(int *)(param_3 + 0x34);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
    uVar5 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar5;
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar15);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar15);
    uVar6 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar6;
    iVar15 = *(int *)(param_3 + 0x3c);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x38));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x38));
    uVar7 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar15);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar15);
    uVar8 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar8;
    iVar15 = *(int *)(param_3 + 0x44);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x40));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x40));
    uVar9 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar9;
    uVar19 = *(undefined8 *)((long)param_2 + (long)iVar15);
    *(undefined8 *)((long)param_1 + (long)iVar15) = uVar19;
    iVar15 = *(int *)(param_3 + 0x4c);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x48));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x48));
    uVar10 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar10;
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar15);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar15);
    uVar11 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar11;
    iVar15 = *(int *)(param_3 + 0x54);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x50));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x50));
    uVar12 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar12;
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar15);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar15);
    uVar13 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar13;
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRetain(uVar4);
    _swift_bridgeObjectRetain(uVar5);
    _swift_bridgeObjectRetain(uVar6);
    _swift_bridgeObjectRetain(uVar7);
    _swift_bridgeObjectRetain(uVar8);
    _swift_bridgeObjectRetain(uVar9);
    _swift_bridgeObjectRetain(uVar19);
    _swift_bridgeObjectRetain(uVar10);
    _swift_bridgeObjectRetain(uVar11);
    _swift_bridgeObjectRetain(uVar12);
    _swift_bridgeObjectRetain(uVar13);
  }
  else {
    uVar17 = (ulong)uVar14 & 0xff;
    param_1 = (long *)(lVar18 + (uVar17 + 0x10 & (uVar17 ^ 0xffffffffffffffff)));
    _swift_retain(lVar18);
  }
  return param_1;
}

