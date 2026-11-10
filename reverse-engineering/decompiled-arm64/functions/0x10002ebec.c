// rea decompile_all
// name: FUN_10002ebec
// address: 0x10002ebec
// body: available
// range: 0x10002ebec-0x10002ecab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10002ebec(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  uint6 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar2 = param_2[1];
  uVar11 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  _swift_bridgeObjectRelease(uVar11);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  *(undefined1 *)((long)param_1 + 0x11) = *(undefined1 *)((long)param_2 + 0x11);
  *(undefined1 *)((long)param_1 + 0x12) = *(undefined1 *)((long)param_2 + 0x12);
  *(undefined1 *)((long)param_1 + 0x13) = *(undefined1 *)((long)param_2 + 0x13);
  uVar6 = *(undefined4 *)(param_2 + 0xb);
  uVar9 = *(undefined2 *)((long)param_2 + 0x5c);
  uVar7 = *(undefined1 *)((long)param_2 + 0x5e);
  uVar2 = param_1[4];
  uVar3 = param_1[5];
  uVar11 = param_1[6];
  uVar4 = param_1[7];
  uVar1 = param_1[8];
  uVar5 = param_1[9];
  uVar12 = param_1[10];
  uVar10 = *(uint6 *)(param_1 + 0xb);
  uVar8 = *(undefined1 *)((long)param_1 + 0x5e);
  uVar13 = param_2[3];
  param_1[4] = param_2[4];
  param_1[3] = uVar13;
  uVar13 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar13;
  uVar13 = param_2[7];
  param_1[8] = param_2[8];
  param_1[7] = uVar13;
  uVar13 = param_2[9];
  param_1[10] = param_2[10];
  param_1[9] = uVar13;
  *(undefined2 *)((long)param_1 + 0x5c) = uVar9;
  *(undefined4 *)(param_1 + 0xb) = uVar6;
  *(undefined1 *)((long)param_1 + 0x5e) = uVar7;
  FUN_10002e9c0(uVar2,uVar3,uVar11,uVar4,uVar1,uVar5,uVar12,(ulong)uVar10,uVar8);
  return param_1;
}

