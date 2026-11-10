// rea decompile_all
// name: FUN_10007cb84
// address: 0x10007cb84
// body: available
// range: 0x10007cb84-0x10007cd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10007cb84(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  UUID UVar14;
  undefined *puVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar18 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_2[2];
  uVar6 = param_2[3];
  uVar3 = param_2[4];
  uVar7 = param_2[5];
  uVar19 = param_2[6];
  uVar10 = *(undefined1 *)((long)param_2 + 0x39);
  uVar11 = *(undefined1 *)(param_2 + 7);
  FUN_1000152c8(uVar18,uVar6,uVar3,uVar7,uVar19,uVar11,uVar10);
  uVar4 = param_1[2];
  uVar8 = param_1[3];
  uVar5 = param_1[4];
  uVar9 = param_1[5];
  uVar16 = param_1[6];
  uVar12 = *(undefined1 *)((long)param_1 + 0x39);
  param_1[2] = uVar18;
  param_1[3] = uVar6;
  param_1[4] = uVar3;
  param_1[5] = uVar7;
  param_1[6] = uVar19;
  uVar13 = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)(param_1 + 7) = uVar11;
  *(undefined1 *)((long)param_1 + 0x39) = uVar10;
  FUN_1000153a4(uVar4,uVar8,uVar5,uVar9,uVar16,uVar13,uVar12);
  uVar10 = *(undefined1 *)(param_2 + 9);
  uVar18 = param_1[8];
  param_1[8] = param_2[8];
  *(undefined1 *)(param_1 + 9) = uVar10;
  _swift_retain();
  _swift_release(uVar18);
  param_1[10] = param_2[10];
  uVar18 = param_1[0xb];
  param_1[0xb] = param_2[0xb];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar18);
  uVar18 = param_1[0xc];
  param_1[0xc] = param_2[0xc];
  _swift_retain();
  _swift_release(uVar18);
  param_1[0xd] = param_2[0xd];
  uVar18 = param_1[0xe];
  param_1[0xe] = param_2[0xe];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar18);
  uVar18 = param_1[0xf];
  param_1[0xf] = param_2[0xf];
  _swift_retain();
  _swift_release(uVar18);
  lVar1 = (long)param_1 + (long)*(int *)(param_3 + 0x28);
  lVar2 = (long)param_2 + (long)*(int *)(param_3 + 0x28);
  UVar14 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar14.unknown + -8) + 0x18))(lVar1,lVar2,UVar14.unknown);
  puVar15 = &DAT_100761bb8;
  FUN_1000025c4();
  lVar17 = (long)*(int *)(puVar15 + 0x1c);
  uVar18 = *(undefined8 *)(lVar1 + lVar17);
  *(undefined8 *)(lVar1 + lVar17) = *(undefined8 *)(lVar2 + lVar17);
  _swift_retain();
  _swift_release(uVar18);
  return param_1;
}

