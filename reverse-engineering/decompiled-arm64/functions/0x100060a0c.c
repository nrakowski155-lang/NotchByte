// rea decompile_all
// name: FUN_100060a0c
// address: 0x100060a0c
// body: available
// range: 0x100060a0c-0x100060b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100060a0c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  uint6 uVar15;
  uint6 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar18 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_2[1];
  uVar4 = param_2[2];
  uVar12 = *(undefined1 *)(param_2 + 3);
  FUN_10001d688(uVar18,uVar4,uVar12);
  uVar1 = param_1[1];
  uVar5 = param_1[2];
  uVar13 = *(undefined1 *)(param_1 + 3);
  param_1[1] = uVar18;
  param_1[2] = uVar4;
  *(undefined1 *)(param_1 + 3) = uVar12;
  FUN_10001d6e4(uVar1,uVar5,uVar13);
  uVar18 = param_2[4];
  uVar6 = param_2[5];
  uVar1 = param_2[6];
  uVar7 = param_2[7];
  uVar4 = param_2[8];
  uVar8 = param_2[9];
  uVar19 = param_2[10];
  uVar14 = *(undefined2 *)((long)param_2 + 0x5c);
  uVar16 = *(uint6 *)(param_2 + 0xb);
  uVar12 = *(undefined1 *)((long)param_2 + 0x5e);
  FUN_10002e95c(uVar18,uVar6,uVar1,uVar7,uVar4,uVar8,uVar19,(ulong)*(uint6 *)(param_2 + 0xb),uVar12)
  ;
  uVar5 = param_1[4];
  uVar9 = param_1[5];
  uVar2 = param_1[6];
  uVar10 = param_1[7];
  uVar3 = param_1[8];
  uVar11 = param_1[9];
  uVar17 = param_1[10];
  uVar15 = *(uint6 *)(param_1 + 0xb);
  uVar13 = *(undefined1 *)((long)param_1 + 0x5e);
  param_1[4] = uVar18;
  param_1[5] = uVar6;
  param_1[6] = uVar1;
  param_1[7] = uVar7;
  param_1[8] = uVar4;
  param_1[9] = uVar8;
  param_1[10] = uVar19;
  *(int *)(param_1 + 0xb) = (int)uVar16;
  *(undefined2 *)((long)param_1 + 0x5c) = uVar14;
  *(undefined1 *)((long)param_1 + 0x5e) = uVar12;
  FUN_10002e9c0(uVar5,uVar9,uVar2,uVar10,uVar3,uVar11,uVar17,(ulong)uVar15,uVar13);
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  uVar18 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  _swift_retain();
  _swift_release(uVar18);
  return param_1;
}

