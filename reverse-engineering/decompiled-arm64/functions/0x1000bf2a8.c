// rea decompile_all
// name: FUN_1000bf2a8
// address: 0x1000bf2a8
// body: available
// range: 0x1000bf2a8-0x1000bf42f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000bf2a8(undefined8 *param_1)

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
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  uint6 uVar27;
  uint7 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  
  uVar1 = *param_1;
  uVar2 = param_1[2];
  uVar11 = param_1[3];
  uVar20 = *(undefined1 *)(param_1 + 4);
  uVar3 = param_1[5];
  uVar12 = param_1[6];
  uVar4 = param_1[7];
  uVar13 = param_1[8];
  uVar5 = param_1[9];
  uVar14 = param_1[10];
  uVar31 = param_1[0xb];
  uVar27 = *(uint6 *)(param_1 + 0xc);
  uVar21 = *(undefined1 *)((long)param_1 + 0x66);
  uVar6 = param_1[0xd];
  uVar15 = param_1[0xe];
  uVar29 = param_1[0xf];
  uVar28 = *(uint7 *)(param_1 + 0x10);
  uVar22 = *(undefined1 *)((long)param_1 + 0x87);
  uVar32 = param_1[0x11];
  uVar7 = param_1[0x13];
  uVar16 = param_1[0x14];
  uVar23 = *(undefined1 *)(param_1 + 0x15);
  uVar8 = param_1[0x16];
  uVar17 = param_1[0x17];
  uVar24 = *(undefined1 *)(param_1 + 0x18);
  uVar9 = param_1[0x19];
  uVar18 = param_1[0x1a];
  uVar25 = *(undefined1 *)(param_1 + 0x1b);
  uVar10 = param_1[0x1c];
  uVar19 = param_1[0x1d];
  uVar26 = *(undefined1 *)(param_1 + 0x1e);
  uVar30 = param_1[0x1f];
  _swift_release(param_1[1]);
  _swift_release(uVar1);
  FUN_10001d6e4(uVar2,uVar11,uVar20);
  FUN_10002e9c0(uVar3,uVar12,uVar4,uVar13,uVar5,uVar14,uVar31,(ulong)uVar27,uVar21);
  FUN_1000111f8(uVar6,uVar15,uVar29,(ulong)uVar28,uVar22);
  _swift_release(uVar32);
  FUN_1000087c0(uVar7,uVar16,uVar23);
  FUN_1000087c0(uVar8,uVar17,uVar24);
  FUN_1000087c0(uVar9,uVar18,uVar25);
  FUN_1000654b4(uVar10,uVar19,uVar26);
  _swift_release(uVar30);
  return param_1;
}

