// rea decompile_all
// name: FUN_1000bcbdc
// address: 0x1000bcbdc
// body: available
// range: 0x1000bcbdc-0x1000bcdc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000bcbdc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  undefined3 uVar9;
  uint6 uVar10;
  uint7 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  uVar1 = param_2[2];
  uVar12 = param_2[3];
  uVar6 = *(undefined1 *)(param_2 + 4);
  _swift_retain();
  _swift_retain(uVar2);
  FUN_10001d688(uVar1,uVar12,uVar6);
  param_1[2] = uVar1;
  param_1[3] = uVar12;
  *(undefined1 *)(param_1 + 4) = uVar6;
  uVar1 = param_2[5];
  uVar3 = param_2[6];
  uVar2 = param_2[7];
  uVar4 = param_2[8];
  uVar12 = param_2[9];
  uVar5 = param_2[10];
  uVar13 = param_2[0xb];
  uVar8 = *(undefined2 *)((long)param_2 + 100);
  uVar10 = *(uint6 *)(param_2 + 0xc);
  uVar6 = *(undefined1 *)((long)param_2 + 0x66);
  FUN_10002e95c(uVar1,uVar3,uVar2,uVar4,uVar12,uVar5,uVar13,(ulong)*(uint6 *)(param_2 + 0xc),uVar6);
  param_1[5] = uVar1;
  param_1[6] = uVar3;
  param_1[7] = uVar2;
  param_1[8] = uVar4;
  param_1[9] = uVar12;
  param_1[10] = uVar5;
  param_1[0xb] = uVar13;
  *(undefined2 *)((long)param_1 + 100) = uVar8;
  *(int *)(param_1 + 0xc) = (int)uVar10;
  *(undefined1 *)((long)param_1 + 0x66) = uVar6;
  uVar11 = *(uint7 *)(param_2 + 0x10);
  uVar1 = param_2[0xd];
  uVar2 = param_2[0xe];
  uVar12 = param_2[0xf];
  uVar6 = *(undefined1 *)((long)param_2 + 0x86);
  uVar9 = *(undefined3 *)((long)param_2 + 0x84);
  uVar7 = *(undefined1 *)((long)param_2 + 0x87);
  FUN_1000110d4(uVar1,uVar2,uVar12,(ulong)*(uint7 *)(param_2 + 0x10),uVar7);
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar12;
  *(undefined1 *)((long)param_1 + 0x86) = uVar6;
  *(short *)((long)param_1 + 0x84) = (short)uVar9;
  *(int *)(param_1 + 0x10) = (int)uVar11;
  *(undefined1 *)((long)param_1 + 0x87) = uVar7;
  uVar6 = *(undefined1 *)(param_2 + 0x12);
  param_1[0x11] = param_2[0x11];
  *(undefined1 *)(param_1 + 0x12) = uVar6;
  uVar1 = param_2[0x13];
  uVar2 = param_2[0x14];
  uVar6 = *(undefined1 *)(param_2 + 0x15);
  _swift_retain();
  FUN_1000086e8(uVar1,uVar2,uVar6);
  param_1[0x13] = uVar1;
  param_1[0x14] = uVar2;
  *(undefined1 *)(param_1 + 0x15) = uVar6;
  uVar1 = param_2[0x16];
  uVar2 = param_2[0x17];
  uVar6 = *(undefined1 *)(param_2 + 0x18);
  FUN_1000086e8(uVar1,uVar2,uVar6);
  param_1[0x16] = uVar1;
  param_1[0x17] = uVar2;
  *(undefined1 *)(param_1 + 0x18) = uVar6;
  uVar1 = param_2[0x19];
  uVar2 = param_2[0x1a];
  uVar6 = *(undefined1 *)(param_2 + 0x1b);
  FUN_1000086e8(uVar1,uVar2,uVar6);
  param_1[0x19] = uVar1;
  param_1[0x1a] = uVar2;
  *(undefined1 *)(param_1 + 0x1b) = uVar6;
  uVar1 = param_2[0x1c];
  uVar2 = param_2[0x1d];
  uVar6 = *(undefined1 *)(param_2 + 0x1e);
  FUN_100065498(uVar1,uVar2,uVar6);
  param_1[0x1c] = uVar1;
  param_1[0x1d] = uVar2;
  *(undefined1 *)(param_1 + 0x1e) = uVar6;
  uVar6 = *(undefined1 *)(param_2 + 0x20);
  param_1[0x1f] = param_2[0x1f];
  *(undefined1 *)(param_1 + 0x20) = uVar6;
  param_1[0x21] = param_2[0x21];
  _swift_retain();
  return param_1;
}

