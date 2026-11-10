// rea decompile_all
// name: FUN_1000a9308
// address: 0x1000a9308
// body: available
// range: 0x1000a9308-0x1000a9403 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000a9308(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar7 = *param_1;
  *param_1 = *param_2;
  _swift_release(uVar7);
  uVar5 = *(undefined1 *)(param_2 + 3);
  uVar7 = param_1[1];
  uVar1 = param_1[2];
  uVar6 = *(undefined1 *)(param_1 + 3);
  uVar8 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar8;
  *(undefined1 *)(param_1 + 3) = uVar5;
  FUN_10001d6e4(uVar7,uVar1,uVar6);
  uVar7 = param_1[4];
  param_1[4] = param_2[4];
  _swift_release(uVar7);
  uVar5 = *(undefined1 *)(param_2 + 7);
  uVar7 = param_1[5];
  uVar1 = param_1[6];
  uVar6 = *(undefined1 *)(param_1 + 7);
  uVar8 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar8;
  *(undefined1 *)(param_1 + 7) = uVar5;
  FUN_10001d6e4(uVar7,uVar1,uVar6);
  uVar5 = *(undefined1 *)(param_2 + 0xe);
  uVar7 = param_1[8];
  uVar2 = param_1[9];
  uVar1 = param_1[10];
  uVar3 = param_1[0xb];
  uVar8 = param_1[0xc];
  uVar4 = param_1[0xd];
  uVar6 = *(undefined1 *)(param_1 + 0xe);
  uVar9 = param_2[8];
  uVar11 = param_2[0xb];
  uVar10 = param_2[10];
  param_1[9] = param_2[9];
  param_1[8] = uVar9;
  param_1[0xb] = uVar11;
  param_1[10] = uVar10;
  uVar9 = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar9;
  *(undefined1 *)(param_1 + 0xe) = uVar5;
  FUN_10005b054(uVar7,uVar2,uVar1,uVar3,uVar8,uVar4,uVar6);
  uVar5 = *(undefined1 *)(param_2 + 0x11);
  uVar7 = param_1[0xf];
  uVar1 = param_1[0x10];
  uVar6 = *(undefined1 *)(param_1 + 0x11);
  uVar8 = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0xf] = uVar8;
  *(undefined1 *)(param_1 + 0x11) = uVar5;
  FUN_1000087c0(uVar7,uVar1,uVar6);
  uVar5 = *(undefined1 *)(param_2 + 0x13);
  uVar7 = param_1[0x12];
  uVar6 = *(undefined1 *)(param_1 + 0x13);
  param_1[0x12] = param_2[0x12];
  *(undefined1 *)(param_1 + 0x13) = uVar5;
  FUN_10000a20c(uVar7,uVar6);
  uVar5 = *(undefined1 *)(param_2 + 0x16);
  uVar7 = param_1[0x14];
  uVar1 = param_1[0x15];
  uVar6 = *(undefined1 *)(param_1 + 0x16);
  uVar8 = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar8;
  *(undefined1 *)(param_1 + 0x16) = uVar5;
  FUN_1000654b4(uVar7,uVar1,uVar6);
  return param_1;
}

