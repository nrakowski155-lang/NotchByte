// rea decompile_all
// name: FUN_1002deb54
// address: 0x1002deb54
// body: available
// range: 0x1002deb54-0x1002dec7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002deb54(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  
  uVar14 = param_2[7];
  uVar15 = param_2[0xc];
  uVar2 = param_2[0xd];
  uVar8 = uVar15 >> 0x10 | uVar2 << 0x30;
  uVar1 = uVar8 + param_2[8];
  uVar9 = (uVar2 >> 0x10) + param_2[9] + (ulong)CARRY8(uVar8,param_2[8]);
  uVar10 = (uVar15 & 0xffff) << 0x28;
  uVar8 = uVar10 + param_2[6];
  if (CARRY8(uVar10,param_2[6])) {
    uVar14 = uVar14 + 1;
  }
  uVar3 = param_2[4] - uVar15;
  lVar12 = param_2[5] - (uVar2 + (param_2[4] < uVar15));
  uVar2 = param_2[10];
  uVar10 = param_2[0xb];
  uVar5 = (uVar2 & 0xffff) << 0x28;
  uVar15 = uVar3 + uVar5;
  if (CARRY8(uVar3,uVar5)) {
    lVar12 = lVar12 + 1;
  }
  uVar6 = uVar2 >> 0x10 | uVar10 << 0x30;
  uVar3 = uVar8 + uVar6;
  uVar7 = uVar1 >> 0x10 | uVar9 << 0x30;
  uVar5 = uVar15 + uVar7;
  uVar4 = param_2[2] - uVar2;
  lVar11 = param_2[3] - (uVar10 + (param_2[2] < uVar2));
  uVar13 = (uVar1 & 0xffff) << 0x28;
  uVar2 = uVar4 + uVar13;
  if (CARRY8(uVar4,uVar13)) {
    lVar11 = lVar11 + 1;
  }
  uVar15 = lVar12 + (uVar9 >> 0x10) + (ulong)CARRY8(uVar15,uVar7) + 0x7fffffffffffff80;
  uVar13 = uVar5 >> 0x38 | uVar15 * 0x100;
  uVar4 = uVar3 + uVar13;
  uVar14 = uVar14 + (uVar10 >> 0x10) + (ulong)CARRY8(uVar8,uVar6) + (uVar15 >> 0x38) +
           (ulong)CARRY8(uVar3,uVar13);
  uVar15 = (uVar4 >> 0x10 | uVar14 << 0x30) & 0xffff0000000000;
  uVar8 = uVar2 + uVar15;
  if (CARRY8(uVar2,uVar15)) {
    lVar11 = lVar11 + 1;
  }
  uVar13 = uVar4 >> 0x38 | uVar14 * 0x100;
  uVar2 = (uVar5 & 0xffffffffffffff) + (uVar14 >> 8);
  uVar10 = uVar1 + uVar13;
  uVar3 = *param_2 - uVar10;
  uVar15 = uVar3 + 0x8000;
  uVar10 = (param_2[1] -
           (uVar9 + (uVar14 >> 0x38) + (ulong)CARRY8(uVar1,uVar13) + (ulong)(*param_2 < uVar10))) +
           -0x8000000000000000 + (ulong)(0xffffffffffff7fff < uVar3);
  uVar9 = uVar15 >> 0x38 | uVar10 * 0x100;
  uVar1 = uVar8 + uVar9;
  uVar14 = uVar1 + 0xff80000000000000;
  uVar8 = lVar11 + (uVar10 >> 0x38) + (ulong)CARRY8(uVar8,uVar9) + 0x7fffffffffffff7f +
          (ulong)(0x7fffffffffffff < uVar1);
  uVar10 = uVar14 >> 0x38 | uVar8 * 0x100;
  uVar8 = uVar8 >> 0x38;
  uVar1 = uVar2 + uVar10;
  if (CARRY8(uVar2,uVar10)) {
    uVar8 = uVar8 + 1;
  }
  *param_1 = uVar15 & 0xffffffffffffff;
  param_1[1] = uVar14 & 0xffffffffffffff;
  param_1[2] = uVar1 & 0xffffffffffffff;
  param_1[3] = (uVar1 >> 0x38 | uVar8 << 8) + (uVar4 & 0xffffffffffffff);
  return;
}

