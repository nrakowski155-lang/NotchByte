// rea decompile_all
// name: FUN_1000bd074
// address: 0x1000bd074
// body: available
// range: 0x1000bd074-0x1000bd23b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000bd074(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  uint6 uVar7;
  uint7 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  _swift_release(*param_1);
  uVar9 = param_1[1];
  uVar14 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar14;
  _swift_release(uVar9);
  uVar3 = *(undefined1 *)(param_2 + 4);
  uVar9 = param_1[2];
  uVar14 = param_1[3];
  uVar4 = *(undefined1 *)(param_1 + 4);
  uVar10 = param_2[2];
  param_1[3] = param_2[3];
  param_1[2] = uVar10;
  *(undefined1 *)(param_1 + 4) = uVar3;
  FUN_10001d6e4(uVar9,uVar14,uVar4);
  uVar12 = param_2[0xb];
  uVar6 = *(undefined2 *)((long)param_2 + 100);
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  uVar3 = *(undefined1 *)((long)param_2 + 0x66);
  uVar9 = param_1[5];
  uVar13 = param_1[6];
  uVar14 = param_1[7];
  uVar16 = param_1[8];
  uVar10 = param_1[9];
  uVar1 = param_1[10];
  uVar11 = param_1[0xb];
  uVar7 = *(uint6 *)(param_1 + 0xc);
  uVar4 = *(undefined1 *)((long)param_1 + 0x66);
  uVar15 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar15;
  uVar15 = param_2[7];
  param_1[8] = param_2[8];
  param_1[7] = uVar15;
  uVar15 = param_2[9];
  param_1[10] = param_2[10];
  param_1[9] = uVar15;
  param_1[0xb] = uVar12;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined2 *)((long)param_1 + 100) = uVar6;
  *(undefined1 *)((long)param_1 + 0x66) = uVar3;
  FUN_10002e9c0(uVar9,uVar13,uVar14,uVar16,uVar10,uVar1,uVar11,(ulong)uVar7,uVar4);
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  uVar13 = param_2[0xf];
  uVar6 = *(undefined2 *)((long)param_2 + 0x84);
  uVar3 = *(undefined1 *)((long)param_2 + 0x86);
  uVar4 = *(undefined1 *)((long)param_2 + 0x87);
  uVar9 = param_1[0xd];
  uVar14 = param_1[0xe];
  uVar10 = param_1[0xf];
  uVar8 = *(uint7 *)(param_1 + 0x10);
  uVar5 = *(undefined1 *)((long)param_1 + 0x87);
  uVar16 = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xd] = uVar16;
  param_1[0xf] = uVar13;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined2 *)((long)param_1 + 0x84) = uVar6;
  *(undefined1 *)((long)param_1 + 0x86) = uVar3;
  *(undefined1 *)((long)param_1 + 0x87) = uVar4;
  FUN_1000111f8(uVar9,uVar14,uVar10,(ulong)uVar8,uVar5);
  uVar3 = *(undefined1 *)(param_2 + 0x12);
  uVar9 = param_1[0x11];
  param_1[0x11] = param_2[0x11];
  *(undefined1 *)(param_1 + 0x12) = uVar3;
  _swift_release(uVar9);
  uVar3 = *(undefined1 *)(param_2 + 0x15);
  uVar9 = param_1[0x13];
  uVar14 = param_1[0x14];
  uVar4 = *(undefined1 *)(param_1 + 0x15);
  uVar10 = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x13] = uVar10;
  *(undefined1 *)(param_1 + 0x15) = uVar3;
  FUN_1000087c0(uVar9,uVar14,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0x18);
  uVar9 = param_1[0x16];
  uVar14 = param_1[0x17];
  uVar4 = *(undefined1 *)(param_1 + 0x18);
  uVar10 = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x16] = uVar10;
  *(undefined1 *)(param_1 + 0x18) = uVar3;
  FUN_1000087c0(uVar9,uVar14,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0x1b);
  uVar9 = param_1[0x19];
  uVar14 = param_1[0x1a];
  uVar4 = *(undefined1 *)(param_1 + 0x1b);
  uVar10 = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x19] = uVar10;
  *(undefined1 *)(param_1 + 0x1b) = uVar3;
  FUN_1000087c0(uVar9,uVar14,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0x1e);
  uVar9 = param_1[0x1c];
  uVar14 = param_1[0x1d];
  uVar4 = *(undefined1 *)(param_1 + 0x1e);
  uVar10 = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1c] = uVar10;
  *(undefined1 *)(param_1 + 0x1e) = uVar3;
  FUN_1000654b4(uVar9,uVar14,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0x20);
  uVar9 = param_1[0x1f];
  param_1[0x1f] = param_2[0x1f];
  *(undefined1 *)(param_1 + 0x20) = uVar3;
  _swift_release(uVar9);
  param_1[0x21] = param_2[0x21];
  return param_1;
}

