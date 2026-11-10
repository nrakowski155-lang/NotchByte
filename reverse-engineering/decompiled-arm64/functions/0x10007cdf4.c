// rea decompile_all
// name: FUN_10007cdf4
// address: 0x10007cdf4
// body: available
// range: 0x10007cdf4-0x10007cf1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10007cdf4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  UUID UVar11;
  undefined *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar9 = *param_1;
  *param_1 = *param_2;
  _swift_release(uVar9);
  uVar9 = param_1[1];
  param_1[1] = param_2[1];
  _swift_release(uVar9);
  uVar14 = param_2[6];
  uVar5 = *(undefined1 *)(param_2 + 7);
  uVar6 = *(undefined1 *)((long)param_2 + 0x39);
  uVar9 = param_1[2];
  uVar3 = param_1[3];
  uVar10 = param_1[4];
  uVar4 = param_1[5];
  uVar13 = param_1[6];
  uVar7 = *(undefined1 *)((long)param_1 + 0x39);
  uVar16 = param_2[2];
  uVar18 = param_2[5];
  uVar17 = param_2[4];
  param_1[3] = param_2[3];
  param_1[2] = uVar16;
  param_1[5] = uVar18;
  param_1[4] = uVar17;
  param_1[6] = uVar14;
  uVar8 = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)(param_1 + 7) = uVar5;
  *(undefined1 *)((long)param_1 + 0x39) = uVar6;
  FUN_1000153a4(uVar9,uVar3,uVar10,uVar4,uVar13,uVar8,uVar7);
  uVar5 = *(undefined1 *)(param_2 + 9);
  uVar9 = param_1[8];
  param_1[8] = param_2[8];
  *(undefined1 *)(param_1 + 9) = uVar5;
  _swift_release(uVar9);
  uVar9 = param_2[0xb];
  uVar10 = param_1[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar9;
  _swift_bridgeObjectRelease(uVar10);
  uVar9 = param_1[0xc];
  param_1[0xc] = param_2[0xc];
  _swift_release(uVar9);
  uVar9 = param_2[0xe];
  uVar10 = param_1[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = uVar9;
  _swift_bridgeObjectRelease(uVar10);
  uVar9 = param_1[0xf];
  param_1[0xf] = param_2[0xf];
  _swift_release(uVar9);
  lVar1 = (long)param_1 + (long)*(int *)(param_3 + 0x28);
  lVar2 = (long)param_2 + (long)*(int *)(param_3 + 0x28);
  UVar11 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar11.unknown + -8) + 0x28))(lVar1,lVar2,UVar11.unknown);
  puVar12 = &DAT_100761bb8;
  FUN_1000025c4();
  lVar15 = (long)*(int *)(puVar12 + 0x1c);
  uVar9 = *(undefined8 *)(lVar1 + lVar15);
  *(undefined8 *)(lVar1 + lVar15) = *(undefined8 *)(lVar2 + lVar15);
  _swift_release(uVar9);
  return param_1;
}

