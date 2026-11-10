// rea decompile_all
// name: FUN_1000a912c
// address: 0x1000a912c
// body: available
// range: 0x1000a912c-0x1000a92cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000a912c(undefined8 *param_1,undefined8 *param_2)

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
  undefined1 uVar11;
  undefined1 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar13 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar13);
  uVar13 = param_2[1];
  uVar3 = param_2[2];
  uVar11 = *(undefined1 *)(param_2 + 3);
  FUN_10001d688(uVar13,uVar3,uVar11);
  uVar14 = param_1[1];
  uVar4 = param_1[2];
  uVar12 = *(undefined1 *)(param_1 + 3);
  param_1[1] = uVar13;
  param_1[2] = uVar3;
  *(undefined1 *)(param_1 + 3) = uVar11;
  FUN_10001d6e4(uVar14,uVar4,uVar12);
  uVar13 = param_1[4];
  param_1[4] = param_2[4];
  _swift_retain();
  _swift_release(uVar13);
  uVar13 = param_2[5];
  uVar3 = param_2[6];
  uVar11 = *(undefined1 *)(param_2 + 7);
  FUN_10001d688(uVar13,uVar3,uVar11);
  uVar14 = param_1[5];
  uVar4 = param_1[6];
  uVar12 = *(undefined1 *)(param_1 + 7);
  param_1[5] = uVar13;
  param_1[6] = uVar3;
  *(undefined1 *)(param_1 + 7) = uVar11;
  FUN_10001d6e4(uVar14,uVar4,uVar12);
  uVar13 = param_2[8];
  uVar5 = param_2[9];
  uVar14 = param_2[10];
  uVar6 = param_2[0xb];
  uVar3 = param_2[0xc];
  uVar7 = param_2[0xd];
  uVar11 = *(undefined1 *)(param_2 + 0xe);
  FUN_10005afb4(uVar13,uVar5,uVar14,uVar6,uVar3,uVar7,uVar11);
  uVar4 = param_1[8];
  uVar8 = param_1[9];
  uVar1 = param_1[10];
  uVar9 = param_1[0xb];
  uVar2 = param_1[0xc];
  uVar10 = param_1[0xd];
  uVar12 = *(undefined1 *)(param_1 + 0xe);
  param_1[8] = uVar13;
  param_1[9] = uVar5;
  param_1[10] = uVar14;
  param_1[0xb] = uVar6;
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar7;
  *(undefined1 *)(param_1 + 0xe) = uVar11;
  FUN_10005b054(uVar4,uVar8,uVar1,uVar9,uVar2,uVar10,uVar12);
  uVar13 = param_2[0xf];
  uVar3 = param_2[0x10];
  uVar11 = *(undefined1 *)(param_2 + 0x11);
  FUN_1000086e8(uVar13,uVar3,uVar11);
  uVar14 = param_1[0xf];
  uVar4 = param_1[0x10];
  uVar12 = *(undefined1 *)(param_1 + 0x11);
  param_1[0xf] = uVar13;
  param_1[0x10] = uVar3;
  *(undefined1 *)(param_1 + 0x11) = uVar11;
  FUN_1000087c0(uVar14,uVar4,uVar12);
  uVar14 = param_2[0x12];
  uVar11 = *(undefined1 *)(param_2 + 0x13);
  FUN_10000a1a8(uVar14,uVar11);
  uVar13 = param_1[0x12];
  uVar12 = *(undefined1 *)(param_1 + 0x13);
  param_1[0x12] = uVar14;
  *(undefined1 *)(param_1 + 0x13) = uVar11;
  FUN_10000a20c(uVar13,uVar12);
  uVar13 = param_2[0x14];
  uVar3 = param_2[0x15];
  uVar11 = *(undefined1 *)(param_2 + 0x16);
  FUN_100065498(uVar13,uVar3,uVar11);
  uVar14 = param_1[0x14];
  uVar4 = param_1[0x15];
  uVar12 = *(undefined1 *)(param_1 + 0x16);
  param_1[0x14] = uVar13;
  param_1[0x15] = uVar3;
  *(undefined1 *)(param_1 + 0x16) = uVar11;
  FUN_1000654b4(uVar14,uVar4,uVar12);
  return param_1;
}

