// rea decompile_all
// name: FUN_1002f679c
// address: 0x1002f679c
// body: available
// range: 0x1002f679c-0x1002f67b7 inclusive
// range: 0x1002f67c0-0x1002f67e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f679c(undefined8 param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 *param_5)

{
  ulong extraout_x17;
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  
  uVar1 = *param_5;
  uVar2 = param_5[1];
  uVar3 = param_5[2];
  uVar4 = param_5[3];
  uVar5 = param_5[4];
  uVar6 = param_5[5];
  uVar7 = param_5[6];
  uVar8 = param_5[7];
  uVar9 = param_5[8];
  uVar10 = param_5[9];
  uVar11 = param_5[10];
  uVar12 = param_5[0xb];
  uVar13 = param_5[0xc];
  uVar14 = param_5[0xd];
  uVar15 = param_5[0xe];
  uVar16 = param_5[0xf];
  FUN_1002f5e60(param_1,param_2,param_4);
  do {
    FUN_1002f5e80();
    *param_2 = uVar1;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
    param_2[4] = uVar5;
    param_2[5] = uVar6;
    param_2[6] = uVar7;
    param_2[7] = uVar8;
    param_2[8] = uVar9;
    param_2[9] = uVar10;
    param_2[10] = uVar11;
    param_2[0xb] = uVar12;
    param_2[0xc] = uVar13;
    param_2[0xd] = uVar14;
    param_2[0xe] = uVar15;
    param_2[0xf] = uVar16;
    param_2 = param_2 + 0x10;
  } while (0x10 < extraout_x17);
  *param_5 = uVar1;
  param_5[1] = uVar2;
  param_5[2] = uVar3;
  param_5[3] = uVar4;
  param_5[4] = uVar5;
  param_5[5] = uVar6;
  param_5[6] = uVar7;
  param_5[7] = uVar8;
  param_5[8] = uVar9;
  param_5[9] = uVar10;
  param_5[10] = uVar11;
  param_5[0xb] = uVar12;
  param_5[0xc] = uVar13;
  param_5[0xd] = uVar14;
  param_5[0xe] = uVar15;
  param_5[0xf] = uVar16;
  return;
}

