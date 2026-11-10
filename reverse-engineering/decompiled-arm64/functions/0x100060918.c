// rea decompile_all
// name: FUN_100060918
// address: 0x100060918
// body: available
// range: 0x100060918-0x100060a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100060918(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  uint6 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar2 = param_2[1];
  *param_1 = *param_2;
  uVar9 = param_2[2];
  uVar6 = *(undefined1 *)(param_2 + 3);
  _swift_retain();
  FUN_10001d688(uVar2,uVar9,uVar6);
  param_1[1] = uVar2;
  param_1[2] = uVar9;
  *(undefined1 *)(param_1 + 3) = uVar6;
  uVar2 = param_2[4];
  uVar3 = param_2[5];
  uVar9 = param_2[6];
  uVar4 = param_2[7];
  uVar1 = param_2[8];
  uVar5 = param_2[9];
  uVar10 = param_2[10];
  uVar7 = *(undefined2 *)((long)param_2 + 0x5c);
  uVar8 = *(uint6 *)(param_2 + 0xb);
  uVar6 = *(undefined1 *)((long)param_2 + 0x5e);
  FUN_10002e95c(uVar2,uVar3,uVar9,uVar4,uVar1,uVar5,uVar10,(ulong)*(uint6 *)(param_2 + 0xb),uVar6);
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  param_1[6] = uVar9;
  param_1[7] = uVar4;
  param_1[8] = uVar1;
  param_1[9] = uVar5;
  param_1[10] = uVar10;
  *(undefined2 *)((long)param_1 + 0x5c) = uVar7;
  *(int *)(param_1 + 0xb) = (int)uVar8;
  *(undefined1 *)((long)param_1 + 0x5e) = uVar6;
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  param_1[0xd] = param_2[0xd];
  _swift_retain();
  return param_1;
}

