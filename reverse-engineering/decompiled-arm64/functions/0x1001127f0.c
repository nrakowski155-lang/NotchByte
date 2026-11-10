// rea decompile_all
// name: FUN_1001127f0
// address: 0x1001127f0
// body: available
// range: 0x1001127f0-0x10011295f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001127f0(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined3 uVar9;
  uint7 uVar10;
  uint7 uVar11;
  UUID UVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  UVar12 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar12.unknown + -8) + 0x18))(param_1,param_2,UVar12.unknown);
  lVar13 = 0;
  FUN_10006ca48();
  *(undefined1 *)(param_1 + *(int *)(lVar13 + 0x14)) =
       *(undefined1 *)(param_2 + *(int *)(lVar13 + 0x14));
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar13 + 0x18));
  puVar2 = (undefined8 *)(param_2 + *(int *)(lVar13 + 0x18));
  *puVar1 = *puVar2;
  uVar16 = puVar1[1];
  puVar1[1] = puVar2[1];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar16);
  *(undefined8 *)(param_1 + *(int *)(lVar13 + 0x1c)) =
       *(undefined8 *)(param_2 + *(int *)(lVar13 + 0x1c));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x14));
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x14));
  uVar16 = *puVar2;
  uVar4 = puVar2[1];
  uVar6 = *(undefined1 *)(puVar2 + 2);
  FUN_100065498(uVar16,uVar4,uVar6);
  uVar3 = *puVar1;
  uVar5 = puVar1[1];
  uVar7 = *(undefined1 *)(puVar1 + 2);
  *puVar1 = uVar16;
  puVar1[1] = uVar4;
  *(undefined1 *)(puVar1 + 2) = uVar6;
  FUN_1000654b4(uVar3,uVar5,uVar7);
  puVar1 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x18));
  uVar16 = *puVar1;
  uVar4 = puVar1[1];
  uVar15 = puVar1[2];
  uVar6 = *(undefined1 *)((long)puVar1 + 0x1f);
  uVar11 = *(uint7 *)(puVar1 + 3);
  puVar2 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x18));
  uVar7 = *(undefined1 *)((long)puVar1 + 0x1e);
  uVar9 = *(undefined3 *)((long)puVar1 + 0x1c);
  FUN_1000110d4(uVar16,uVar4,uVar15,(ulong)*(uint7 *)(puVar1 + 3),uVar6);
  uVar3 = *puVar2;
  uVar5 = puVar2[1];
  uVar14 = puVar2[2];
  uVar10 = *(uint7 *)(puVar2 + 3);
  uVar8 = *(undefined1 *)((long)puVar2 + 0x1f);
  *puVar2 = uVar16;
  puVar2[1] = uVar4;
  puVar2[2] = uVar15;
  *(int *)(puVar2 + 3) = (int)uVar11;
  *(undefined1 *)((long)puVar2 + 0x1e) = uVar7;
  *(short *)((long)puVar2 + 0x1c) = (short)uVar9;
  *(undefined1 *)((long)puVar2 + 0x1f) = uVar6;
  FUN_1000111f8(uVar3,uVar5,uVar14,(ulong)uVar10,uVar8);
  return param_1;
}

