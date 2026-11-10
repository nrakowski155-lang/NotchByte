// rea decompile_all
// name: FUN_100145e30
// address: 0x100145e30
// body: available
// range: 0x100145e30-0x10014606f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_100145e30(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  uint6 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar9 = *param_1;
  *param_1 = *param_2;
  _swift_release(uVar9);
  uVar9 = param_1[2];
  uVar10 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar10;
  _swift_release(uVar9);
  param_1[3] = param_2[3];
  uVar9 = param_1[4];
  param_1[4] = param_2[4];
  _swift_release(uVar9);
  uVar5 = *(undefined1 *)(param_2 + 7);
  uVar9 = param_1[5];
  uVar10 = param_1[6];
  uVar6 = *(undefined1 *)(param_1 + 7);
  uVar13 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar13;
  *(undefined1 *)(param_1 + 7) = uVar5;
  FUN_10001d6e4(uVar9,uVar10,uVar6);
  uVar9 = param_1[8];
  param_1[8] = param_2[8];
  _swift_release(uVar9);
  uVar5 = *(undefined1 *)(param_2 + 0xb);
  uVar9 = param_1[9];
  uVar10 = param_1[10];
  uVar6 = *(undefined1 *)(param_1 + 0xb);
  uVar13 = param_2[9];
  param_1[10] = param_2[10];
  param_1[9] = uVar13;
  *(undefined1 *)(param_1 + 0xb) = uVar5;
  FUN_10001d6e4(uVar9,uVar10,uVar6);
  uVar9 = param_1[0xc];
  param_1[0xc] = param_2[0xc];
  _swift_release(uVar9);
  uVar5 = *(undefined1 *)(param_2 + 0xf);
  uVar9 = param_1[0xd];
  uVar10 = param_1[0xe];
  uVar6 = *(undefined1 *)(param_1 + 0xf);
  uVar13 = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xd] = uVar13;
  *(undefined1 *)(param_1 + 0xf) = uVar5;
  FUN_10001d6e4(uVar9,uVar10,uVar6);
  uVar12 = param_2[0x16];
  uVar7 = *(undefined2 *)((long)param_2 + 0xbc);
  uVar4 = *(undefined4 *)(param_2 + 0x17);
  uVar5 = *(undefined1 *)((long)param_2 + 0xbe);
  uVar9 = param_1[0x10];
  uVar1 = param_1[0x11];
  uVar10 = param_1[0x12];
  uVar2 = param_1[0x13];
  uVar13 = param_1[0x14];
  uVar3 = param_1[0x15];
  uVar11 = param_1[0x16];
  uVar8 = *(uint6 *)(param_1 + 0x17);
  uVar6 = *(undefined1 *)((long)param_1 + 0xbe);
  uVar14 = param_2[0x10];
  uVar16 = param_2[0x13];
  uVar15 = param_2[0x12];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar14;
  param_1[0x13] = uVar16;
  param_1[0x12] = uVar15;
  uVar14 = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar14;
  param_1[0x16] = uVar12;
  *(undefined4 *)(param_1 + 0x17) = uVar4;
  *(undefined2 *)((long)param_1 + 0xbc) = uVar7;
  *(undefined1 *)((long)param_1 + 0xbe) = uVar5;
  FUN_10002e9c0(uVar9,uVar1,uVar10,uVar2,uVar13,uVar3,uVar11,(ulong)uVar8,uVar6);
  uVar5 = *(undefined1 *)(param_2 + 0x19);
  uVar9 = param_1[0x18];
  param_1[0x18] = param_2[0x18];
  *(undefined1 *)(param_1 + 0x19) = uVar5;
  _swift_release(uVar9);
  uVar5 = *(undefined1 *)(param_2 + 0x1b);
  uVar9 = param_1[0x1a];
  param_1[0x1a] = param_2[0x1a];
  *(undefined1 *)(param_1 + 0x1b) = uVar5;
  _swift_release(uVar9);
  uVar5 = *(undefined1 *)(param_2 + 0x1e);
  uVar9 = param_1[0x1c];
  uVar10 = param_1[0x1d];
  uVar6 = *(undefined1 *)(param_1 + 0x1e);
  uVar13 = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1c] = uVar13;
  *(undefined1 *)(param_1 + 0x1e) = uVar5;
  FUN_1000087c0(uVar9,uVar10,uVar6);
  uVar5 = *(undefined1 *)(param_2 + 0x21);
  uVar9 = param_1[0x1f];
  uVar10 = param_1[0x20];
  uVar6 = *(undefined1 *)(param_1 + 0x21);
  uVar13 = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x1f] = uVar13;
  *(undefined1 *)(param_1 + 0x21) = uVar5;
  FUN_1000087c0(uVar9,uVar10,uVar6);
  uVar5 = *(undefined1 *)(param_2 + 0x23);
  uVar9 = param_1[0x22];
  uVar6 = *(undefined1 *)(param_1 + 0x23);
  param_1[0x22] = param_2[0x22];
  *(undefined1 *)(param_1 + 0x23) = uVar5;
  FUN_10000a20c(uVar9,uVar6);
  uVar5 = *(undefined1 *)(param_2 + 0x26);
  uVar9 = param_1[0x24];
  uVar10 = param_1[0x25];
  uVar6 = *(undefined1 *)(param_1 + 0x26);
  uVar13 = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x24] = uVar13;
  *(undefined1 *)(param_1 + 0x26) = uVar5;
  FUN_1000087c0(uVar9,uVar10,uVar6);
  uVar5 = *(undefined1 *)(param_2 + 0x28);
  uVar9 = param_1[0x27];
  uVar6 = *(undefined1 *)(param_1 + 0x28);
  param_1[0x27] = param_2[0x27];
  *(undefined1 *)(param_1 + 0x28) = uVar5;
  FUN_10000a20c(uVar9,uVar6);
  uVar5 = *(undefined1 *)(param_2 + 0x2b);
  uVar9 = param_1[0x29];
  uVar10 = param_1[0x2a];
  uVar6 = *(undefined1 *)(param_1 + 0x2b);
  uVar13 = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x29] = uVar13;
  *(undefined1 *)(param_1 + 0x2b) = uVar5;
  FUN_1000654b4(uVar9,uVar10,uVar6);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0x2c);
  uVar9 = param_1[0x2d];
  param_1[0x2d] = param_2[0x2d];
  _swift_release(uVar9);
  return param_1;
}

