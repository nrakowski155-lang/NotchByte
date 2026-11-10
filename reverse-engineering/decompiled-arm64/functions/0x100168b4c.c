// rea decompile_all
// name: FUN_100168b4c
// address: 0x100168b4c
// body: available
// range: 0x100168b4c-0x100168ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100168b4c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  undefined3 uVar9;
  uint6 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar11 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar11;
  param_1[2] = param_2[2];
  uVar11 = param_2[3];
  param_1[4] = param_2[4];
  param_1[3] = uVar11;
  uVar11 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar11;
  *(undefined2 *)(param_1 + 7) = *(undefined2 *)(param_2 + 7);
  uVar11 = param_2[8];
  uVar1 = param_2[9];
  uVar6 = *(undefined1 *)(param_2 + 10);
  FUN_100065498(uVar11,uVar1,uVar6);
  param_1[8] = uVar11;
  param_1[9] = uVar1;
  *(undefined1 *)(param_1 + 10) = uVar6;
  uVar11 = param_2[0xb];
  uVar6 = *(undefined1 *)(param_2 + 0xc);
  FUN_10000a1a8(uVar11,uVar6);
  param_1[0xb] = uVar11;
  *(undefined1 *)(param_1 + 0xc) = uVar6;
  uVar5 = *(undefined4 *)(param_2 + 0x12);
  uVar6 = *(undefined1 *)(param_2 + 0xe);
  param_1[0xd] = param_2[0xd];
  *(undefined1 *)(param_1 + 0xe) = uVar6;
  uVar11 = param_2[0xf];
  uVar1 = param_2[0x10];
  uVar12 = param_2[0x11];
  uVar6 = *(undefined1 *)((long)param_2 + 0x96);
  uVar9 = *(undefined3 *)((long)param_2 + 0x94);
  uVar7 = *(undefined1 *)((long)param_2 + 0x97);
  _swift_retain();
  FUN_1000110d4(uVar11,uVar1,uVar12,(ulong)CONCAT34(uVar9,uVar5),uVar7);
  param_1[0xf] = uVar11;
  param_1[0x10] = uVar1;
  param_1[0x11] = uVar12;
  *(undefined1 *)((long)param_1 + 0x96) = uVar6;
  *(short *)((long)param_1 + 0x94) = (short)uVar9;
  *(undefined4 *)(param_1 + 0x12) = uVar5;
  *(undefined1 *)((long)param_1 + 0x97) = uVar7;
  uVar11 = param_2[0x13];
  uVar2 = param_2[0x14];
  uVar1 = param_2[0x15];
  uVar3 = param_2[0x16];
  uVar12 = param_2[0x17];
  uVar4 = param_2[0x18];
  uVar13 = param_2[0x19];
  uVar8 = *(undefined2 *)((long)param_2 + 0xd4);
  uVar10 = *(uint6 *)(param_2 + 0x1a);
  uVar6 = *(undefined1 *)((long)param_2 + 0xd6);
  FUN_10002e95c(uVar11,uVar2,uVar1,uVar3,uVar12,uVar4,uVar13,(ulong)*(uint6 *)(param_2 + 0x1a),uVar6
               );
  param_1[0x13] = uVar11;
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar3;
  param_1[0x17] = uVar12;
  param_1[0x18] = uVar4;
  param_1[0x19] = uVar13;
  *(undefined2 *)((long)param_1 + 0xd4) = uVar8;
  *(int *)(param_1 + 0x1a) = (int)uVar10;
  *(undefined1 *)((long)param_1 + 0xd6) = uVar6;
  return param_1;
}

