// rea decompile_all
// name: FUN_100060b70
// address: 0x100060b70
// body: available
// range: 0x100060b70-0x100060c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100060b70(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  uint6 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar10 = *param_1;
  *param_1 = *param_2;
  _swift_release(uVar10);
  uVar6 = *(undefined1 *)(param_2 + 3);
  uVar10 = param_1[1];
  uVar1 = param_1[2];
  uVar7 = *(undefined1 *)(param_1 + 3);
  uVar13 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar13;
  *(undefined1 *)(param_1 + 3) = uVar6;
  FUN_10001d6e4(uVar10,uVar1,uVar7);
  uVar12 = param_2[10];
  uVar8 = *(undefined2 *)((long)param_2 + 0x5c);
  uVar5 = *(undefined4 *)(param_2 + 0xb);
  uVar6 = *(undefined1 *)((long)param_2 + 0x5e);
  uVar10 = param_1[4];
  uVar2 = param_1[5];
  uVar1 = param_1[6];
  uVar3 = param_1[7];
  uVar13 = param_1[8];
  uVar4 = param_1[9];
  uVar11 = param_1[10];
  uVar9 = *(uint6 *)(param_1 + 0xb);
  uVar7 = *(undefined1 *)((long)param_1 + 0x5e);
  uVar14 = param_2[4];
  uVar16 = param_2[7];
  uVar15 = param_2[6];
  param_1[5] = param_2[5];
  param_1[4] = uVar14;
  param_1[7] = uVar16;
  param_1[6] = uVar15;
  uVar14 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar14;
  param_1[10] = uVar12;
  *(undefined4 *)(param_1 + 0xb) = uVar5;
  *(undefined2 *)((long)param_1 + 0x5c) = uVar8;
  *(undefined1 *)((long)param_1 + 0x5e) = uVar6;
  FUN_10002e9c0(uVar10,uVar2,uVar1,uVar3,uVar13,uVar4,uVar11,(ulong)uVar9,uVar7);
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  uVar10 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  _swift_release(uVar10);
  return param_1;
}

