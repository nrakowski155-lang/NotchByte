// rea decompile_all
// name: FUN_1001124e4
// address: 0x1001124e4
// body: available
// range: 0x1001124e4-0x100112637 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001124e4(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined3 uVar8;
  uint7 uVar9;
  UUID UVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  
  uVar5 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar5 >> 0x11 & 1) == 0) {
    UVar10 = Foundation::UUID::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar10.unknown + -8) + 0x10))(param_1,param_2,UVar10.unknown);
    lVar11 = 0;
    FUN_10006ca48();
    *(undefined1 *)((long)param_1 + (long)*(int *)(lVar11 + 0x14)) =
         *(undefined1 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x18));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x18));
    uVar4 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar4;
    *(undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x1c)) =
         *(undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x1c));
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
    uVar3 = *puVar2;
    uVar13 = puVar2[1];
    uVar6 = *(undefined1 *)(puVar2 + 2);
    _swift_bridgeObjectRetain(uVar4);
    FUN_100065498(uVar3,uVar13,uVar6);
    *puVar1 = uVar3;
    puVar1[1] = uVar13;
    *(undefined1 *)(puVar1 + 2) = uVar6;
    puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
    uVar3 = *puVar1;
    uVar4 = puVar1[1];
    uVar13 = puVar1[2];
    uVar6 = *(undefined1 *)((long)puVar1 + 0x1f);
    uVar9 = *(uint7 *)(puVar1 + 3);
    puVar2 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
    uVar7 = *(undefined1 *)((long)puVar1 + 0x1e);
    uVar8 = *(undefined3 *)((long)puVar1 + 0x1c);
    FUN_1000110d4(uVar3,uVar4,uVar13,(ulong)*(uint7 *)(puVar1 + 3),uVar6);
    *puVar2 = uVar3;
    puVar2[1] = uVar4;
    puVar2[2] = uVar13;
    *(undefined1 *)((long)puVar2 + 0x1e) = uVar7;
    *(short *)((long)puVar2 + 0x1c) = (short)uVar8;
    *(int *)(puVar2 + 3) = (int)uVar9;
    *(undefined1 *)((long)puVar2 + 0x1f) = uVar6;
  }
  else {
    lVar11 = *param_2;
    *param_1 = lVar11;
    uVar12 = (ulong)uVar5 & 0xff;
    param_1 = (long *)(lVar11 + (uVar12 + 0x10 & (uVar12 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

