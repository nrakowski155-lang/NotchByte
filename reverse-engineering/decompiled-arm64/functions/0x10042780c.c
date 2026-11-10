// rea decompile_all
// name: FUN_10042780c
// address: 0x10042780c
// body: available
// range: 0x10042780c-0x10042788f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042780c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined1 uStack_18;
  undefined7 local_17;
  
  uVar1 = param_2[4];
  uVar9 = param_2[7];
  uVar7 = param_2[6];
  uVar2 = param_2[8];
  uVar10 = param_3[1];
  uVar8 = *param_3;
  uVar12 = param_3[3];
  uVar11 = param_3[2];
  uStack_78 = (undefined1)param_2[9];
  uStack_6f = (undefined7)*(undefined8 *)((long)param_2 + 0x51);
  uStack_68 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0x51) >> 0x38);
  uStack_77 = (undefined7)*(undefined8 *)((long)param_2 + 0x49);
  uStack_70 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0x49) >> 0x38);
  uVar5 = param_2[1];
  uVar3 = *param_2;
  uVar16 = param_2[3];
  uVar13 = param_2[2];
  uVar6 = param_3[5];
  uVar4 = param_3[4];
  uVar17 = param_3[7];
  uVar14 = param_3[6];
  uVar19 = param_3[8];
  uStack_18 = (undefined1)param_3[9];
  uVar18 = *(undefined8 *)((long)param_3 + 0x51);
  uVar15 = *(undefined8 *)((long)param_3 + 0x49);
  local_17 = (undefined7)uVar15;
  param_1[5] = param_2[5];
  param_1[4] = uVar1;
  param_1[7] = uVar9;
  param_1[6] = uVar7;
  param_1[1] = uVar5;
  *param_1 = uVar3;
  param_1[3] = uVar16;
  param_1[2] = uVar13;
  param_1[0xd] = uVar10;
  param_1[0xc] = uVar8;
  param_1[0xf] = uVar12;
  param_1[0xe] = uVar11;
  param_1[9] = CONCAT71(uStack_77,uStack_78);
  param_1[8] = uVar2;
  param_1[0xb] = CONCAT71(uStack_67,uStack_68);
  param_1[10] = CONCAT71(uStack_6f,uStack_70);
  param_1[0x11] = uVar6;
  param_1[0x10] = uVar4;
  param_1[0x13] = uVar17;
  param_1[0x12] = uVar14;
  param_1[0x15] = CONCAT71(local_17,uStack_18);
  param_1[0x14] = uVar19;
  *(undefined8 *)((long)param_1 + 0xb1) = uVar18;
  *(undefined8 *)((long)param_1 + 0xa9) = uVar15;
  return;
}

