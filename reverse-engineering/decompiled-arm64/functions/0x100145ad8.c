// rea decompile_all
// name: FUN_100145ad8
// address: 0x100145ad8
// body: available
// range: 0x100145ad8-0x100145e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_100145ad8(undefined8 *param_1,undefined8 *param_2)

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
  undefined2 uVar13;
  uint6 uVar14;
  uint6 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar17 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar17);
  uVar17 = param_2[2];
  uVar18 = param_1[2];
  param_1[1] = param_2[1];
  param_1[2] = uVar17;
  _swift_retain();
  _swift_release(uVar18);
  param_1[3] = param_2[3];
  uVar17 = param_1[4];
  param_1[4] = param_2[4];
  _swift_retain();
  _swift_release(uVar17);
  uVar17 = param_2[5];
  uVar3 = param_2[6];
  uVar11 = *(undefined1 *)(param_2 + 7);
  FUN_10001d688(uVar17,uVar3,uVar11);
  uVar18 = param_1[5];
  uVar4 = param_1[6];
  uVar12 = *(undefined1 *)(param_1 + 7);
  param_1[5] = uVar17;
  param_1[6] = uVar3;
  *(undefined1 *)(param_1 + 7) = uVar11;
  FUN_10001d6e4(uVar18,uVar4,uVar12);
  uVar17 = param_1[8];
  param_1[8] = param_2[8];
  _swift_retain();
  _swift_release(uVar17);
  uVar17 = param_2[9];
  uVar3 = param_2[10];
  uVar11 = *(undefined1 *)(param_2 + 0xb);
  FUN_10001d688(uVar17,uVar3,uVar11);
  uVar18 = param_1[9];
  uVar4 = param_1[10];
  uVar12 = *(undefined1 *)(param_1 + 0xb);
  param_1[9] = uVar17;
  param_1[10] = uVar3;
  *(undefined1 *)(param_1 + 0xb) = uVar11;
  FUN_10001d6e4(uVar18,uVar4,uVar12);
  uVar17 = param_1[0xc];
  param_1[0xc] = param_2[0xc];
  _swift_retain();
  _swift_release(uVar17);
  uVar17 = param_2[0xd];
  uVar3 = param_2[0xe];
  uVar11 = *(undefined1 *)(param_2 + 0xf);
  FUN_10001d688(uVar17,uVar3,uVar11);
  uVar18 = param_1[0xd];
  uVar4 = param_1[0xe];
  uVar12 = *(undefined1 *)(param_1 + 0xf);
  param_1[0xd] = uVar17;
  param_1[0xe] = uVar3;
  *(undefined1 *)(param_1 + 0xf) = uVar11;
  FUN_10001d6e4(uVar18,uVar4,uVar12);
  uVar17 = param_2[0x10];
  uVar5 = param_2[0x11];
  uVar18 = param_2[0x12];
  uVar6 = param_2[0x13];
  uVar3 = param_2[0x14];
  uVar7 = param_2[0x15];
  uVar19 = param_2[0x16];
  uVar13 = *(undefined2 *)((long)param_2 + 0xbc);
  uVar15 = *(uint6 *)(param_2 + 0x17);
  uVar11 = *(undefined1 *)((long)param_2 + 0xbe);
  FUN_10002e95c(uVar17,uVar5,uVar18,uVar6,uVar3,uVar7,uVar19,(ulong)*(uint6 *)(param_2 + 0x17),
                uVar11);
  uVar4 = param_1[0x10];
  uVar8 = param_1[0x11];
  uVar1 = param_1[0x12];
  uVar9 = param_1[0x13];
  uVar2 = param_1[0x14];
  uVar10 = param_1[0x15];
  uVar16 = param_1[0x16];
  uVar14 = *(uint6 *)(param_1 + 0x17);
  uVar12 = *(undefined1 *)((long)param_1 + 0xbe);
  param_1[0x10] = uVar17;
  param_1[0x11] = uVar5;
  param_1[0x12] = uVar18;
  param_1[0x13] = uVar6;
  param_1[0x14] = uVar3;
  param_1[0x15] = uVar7;
  param_1[0x16] = uVar19;
  *(int *)(param_1 + 0x17) = (int)uVar15;
  *(undefined2 *)((long)param_1 + 0xbc) = uVar13;
  *(undefined1 *)((long)param_1 + 0xbe) = uVar11;
  FUN_10002e9c0(uVar4,uVar8,uVar1,uVar9,uVar2,uVar10,uVar16,(ulong)uVar14,uVar12);
  uVar11 = *(undefined1 *)(param_2 + 0x19);
  uVar17 = param_1[0x18];
  param_1[0x18] = param_2[0x18];
  *(undefined1 *)(param_1 + 0x19) = uVar11;
  _swift_retain();
  _swift_release(uVar17);
  uVar11 = *(undefined1 *)(param_2 + 0x1b);
  uVar17 = param_1[0x1a];
  param_1[0x1a] = param_2[0x1a];
  *(undefined1 *)(param_1 + 0x1b) = uVar11;
  _swift_retain();
  _swift_release(uVar17);
  uVar17 = param_2[0x1c];
  uVar3 = param_2[0x1d];
  uVar11 = *(undefined1 *)(param_2 + 0x1e);
  FUN_1000086e8(uVar17,uVar3,uVar11);
  uVar18 = param_1[0x1c];
  uVar4 = param_1[0x1d];
  uVar12 = *(undefined1 *)(param_1 + 0x1e);
  param_1[0x1c] = uVar17;
  param_1[0x1d] = uVar3;
  *(undefined1 *)(param_1 + 0x1e) = uVar11;
  FUN_1000087c0(uVar18,uVar4,uVar12);
  uVar17 = param_2[0x1f];
  uVar3 = param_2[0x20];
  uVar11 = *(undefined1 *)(param_2 + 0x21);
  FUN_1000086e8(uVar17,uVar3,uVar11);
  uVar18 = param_1[0x1f];
  uVar4 = param_1[0x20];
  uVar12 = *(undefined1 *)(param_1 + 0x21);
  param_1[0x1f] = uVar17;
  param_1[0x20] = uVar3;
  *(undefined1 *)(param_1 + 0x21) = uVar11;
  FUN_1000087c0(uVar18,uVar4,uVar12);
  uVar18 = param_2[0x22];
  uVar11 = *(undefined1 *)(param_2 + 0x23);
  FUN_10000a1a8(uVar18,uVar11);
  uVar17 = param_1[0x22];
  uVar12 = *(undefined1 *)(param_1 + 0x23);
  param_1[0x22] = uVar18;
  *(undefined1 *)(param_1 + 0x23) = uVar11;
  FUN_10000a20c(uVar17,uVar12);
  uVar17 = param_2[0x24];
  uVar3 = param_2[0x25];
  uVar11 = *(undefined1 *)(param_2 + 0x26);
  FUN_1000086e8(uVar17,uVar3,uVar11);
  uVar18 = param_1[0x24];
  uVar4 = param_1[0x25];
  uVar12 = *(undefined1 *)(param_1 + 0x26);
  param_1[0x24] = uVar17;
  param_1[0x25] = uVar3;
  *(undefined1 *)(param_1 + 0x26) = uVar11;
  FUN_1000087c0(uVar18,uVar4,uVar12);
  uVar18 = param_2[0x27];
  uVar11 = *(undefined1 *)(param_2 + 0x28);
  FUN_10000a1a8(uVar18,uVar11);
  uVar17 = param_1[0x27];
  uVar12 = *(undefined1 *)(param_1 + 0x28);
  param_1[0x27] = uVar18;
  *(undefined1 *)(param_1 + 0x28) = uVar11;
  FUN_10000a20c(uVar17,uVar12);
  uVar17 = param_2[0x29];
  uVar3 = param_2[0x2a];
  uVar11 = *(undefined1 *)(param_2 + 0x2b);
  FUN_100065498(uVar17,uVar3,uVar11);
  uVar18 = param_1[0x29];
  uVar4 = param_1[0x2a];
  uVar12 = *(undefined1 *)(param_1 + 0x2b);
  param_1[0x29] = uVar17;
  param_1[0x2a] = uVar3;
  *(undefined1 *)(param_1 + 0x2b) = uVar11;
  FUN_1000654b4(uVar18,uVar4,uVar12);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0x2c);
  uVar17 = param_1[0x2d];
  param_1[0x2d] = param_2[0x2d];
  _swift_retain();
  _swift_release(uVar17);
  return param_1;
}

