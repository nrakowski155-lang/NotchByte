// rea decompile_all
// name: FUN_1003ea668
// address: 0x1003ea668
// body: available
// range: 0x1003ea668-0x1003ea813 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1003ea668(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  bVar4 = *(byte *)(param_2 + 5);
  if (*(byte *)(param_1 + 5) < 0xfe) {
    if (bVar4 < 0xfe) {
      uVar9 = *param_2;
      uVar7 = param_2[1];
      uVar10 = param_2[2];
      uVar1 = param_2[3];
      uVar8 = param_2[4];
      FUN_1003e7c7c(uVar9,uVar7,uVar10,uVar1,uVar8,bVar4);
      uVar11 = *param_1;
      uVar2 = param_1[1];
      uVar12 = param_1[2];
      uVar3 = param_1[3];
      uVar6 = param_1[4];
      *param_1 = uVar9;
      param_1[1] = uVar7;
      param_1[2] = uVar10;
      param_1[3] = uVar1;
      param_1[4] = uVar8;
      uVar5 = *(undefined1 *)(param_1 + 5);
      *(byte *)(param_1 + 5) = bVar4;
      FUN_1003e7d04(uVar11,uVar2,uVar12,uVar3,uVar6,uVar5);
    }
    else {
      FUN_1003ea814(param_1);
      uVar10 = *(undefined8 *)((long)param_2 + 0x21);
      uVar9 = *(undefined8 *)((long)param_2 + 0x19);
      uVar7 = *param_2;
      uVar12 = param_2[3];
      uVar11 = param_2[2];
      param_1[1] = param_2[1];
      *param_1 = uVar7;
      param_1[3] = uVar12;
      param_1[2] = uVar11;
      *(undefined8 *)((long)param_1 + 0x21) = uVar10;
      *(undefined8 *)((long)param_1 + 0x19) = uVar9;
    }
  }
  else if (bVar4 < 0xfe) {
    uVar9 = *param_2;
    uVar11 = param_2[1];
    uVar10 = param_2[2];
    uVar12 = param_2[3];
    uVar7 = param_2[4];
    FUN_1003e7c7c(uVar9,uVar11,uVar10,uVar12,uVar7,bVar4);
    *param_1 = uVar9;
    param_1[1] = uVar11;
    param_1[2] = uVar10;
    param_1[3] = uVar12;
    param_1[4] = uVar7;
    *(byte *)(param_1 + 5) = bVar4;
  }
  else {
    uVar10 = param_2[1];
    uVar9 = *param_2;
    uVar12 = param_2[3];
    uVar11 = param_2[2];
    uVar7 = *(undefined8 *)((long)param_2 + 0x19);
    *(undefined8 *)((long)param_1 + 0x21) = *(undefined8 *)((long)param_2 + 0x21);
    *(undefined8 *)((long)param_1 + 0x19) = uVar7;
    param_1[1] = uVar10;
    *param_1 = uVar9;
    param_1[3] = uVar12;
    param_1[2] = uVar11;
  }
  bVar4 = *(byte *)(param_2 + 8);
  if (*(byte *)(param_1 + 8) < 0xfe) {
    if (bVar4 < 0xfe) {
      uVar9 = param_2[6];
      uVar11 = param_2[7];
      FUN_1003e7b28(uVar9,uVar11,bVar4);
      uVar10 = param_1[6];
      uVar12 = param_1[7];
      param_1[6] = uVar9;
      param_1[7] = uVar11;
      uVar5 = *(undefined1 *)(param_1 + 8);
      *(byte *)(param_1 + 8) = bVar4;
      FUN_1003e7b8c(uVar10,uVar12,uVar5);
    }
    else {
      FUN_1003ea848(param_1 + 6);
      uVar5 = *(undefined1 *)(param_2 + 8);
      uVar9 = param_2[6];
      param_1[7] = param_2[7];
      param_1[6] = uVar9;
      *(undefined1 *)(param_1 + 8) = uVar5;
    }
  }
  else if (bVar4 < 0xfe) {
    uVar9 = param_2[6];
    uVar10 = param_2[7];
    FUN_1003e7b28(uVar9,uVar10,bVar4);
    param_1[6] = uVar9;
    param_1[7] = uVar10;
    *(byte *)(param_1 + 8) = bVar4;
  }
  else {
    uVar10 = param_2[7];
    uVar9 = param_2[6];
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
    param_1[7] = uVar10;
    param_1[6] = uVar9;
  }
  return param_1;
}

