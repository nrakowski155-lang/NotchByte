// rea decompile_all
// name: FUN_1002c3924
// address: 0x1002c3924
// body: available
// range: 0x1002c3924-0x1002c3b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c3924(ulong *param_1)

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
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  
  uVar15 = param_1[7];
  uVar1 = param_1[4];
  uVar7 = param_1[2];
  uVar9 = uVar7 ^ uVar1;
  uVar2 = *param_1;
  uVar12 = param_1[1] ^ uVar15;
  uVar11 = uVar1 ^ uVar15;
  uVar10 = uVar7 ^ uVar15;
  uVar8 = param_1[5] ^ param_1[6];
  uVar3 = uVar2 ^ uVar8;
  uVar16 = uVar12 ^ uVar9;
  uVar14 = uVar3 ^ param_1[1];
  uVar7 = uVar16 ^ param_1[3] ^ uVar7;
  uVar5 = uVar16 ^ param_1[3] ^ param_1[6];
  uVar4 = uVar7 ^ uVar8;
  uVar18 = uVar5 ^ uVar11;
  uVar8 = uVar18 ^ uVar8;
  uVar27 = (uVar18 ^ uVar4) & uVar9 ^ uVar18 & uVar11;
  uVar13 = uVar18 & uVar11 ^ uVar4 & uVar10;
  uVar6 = uVar5 ^ uVar7 & uVar16 ^ (uVar7 ^ uVar2) & (uVar14 ^ uVar10) ^ uVar27;
  uVar20 = (uVar3 ^ uVar1) & uVar2 ^ uVar10 ^ uVar7 & uVar16 ^ uVar4 ^ uVar13;
  uVar27 = uVar14 & uVar3 ^ uVar12 ^ uVar8 & uVar12 ^ uVar27;
  uVar23 = uVar27 ^ uVar8;
  uVar13 = (uVar18 ^ uVar2) & (uVar3 ^ uVar15) ^ uVar15 ^ uVar8 & uVar12 ^ uVar13;
  uVar5 = uVar13 ^ uVar8;
  uVar25 = uVar20 ^ uVar6;
  uVar6 = uVar23 & uVar6;
  uVar26 = (uVar6 ^ uVar5) & uVar25 ^ uVar20;
  uVar13 = (uVar6 ^ uVar20) & (uVar13 ^ uVar27);
  uVar21 = uVar13 ^ uVar5;
  uVar20 = (uVar13 ^ uVar6) & uVar5;
  uVar23 = uVar20 ^ uVar23;
  uVar13 = uVar23 ^ uVar21;
  uVar25 = (uVar20 ^ uVar6 ^ uVar5) & uVar26 ^ uVar25;
  uVar22 = uVar25 ^ uVar13;
  uVar24 = uVar21 ^ uVar26;
  uVar8 = (uVar25 ^ uVar26) & uVar8;
  uVar19 = uVar26 & (uVar18 ^ uVar2);
  uVar5 = (uVar22 ^ uVar24) & (uVar18 ^ uVar4);
  uVar27 = uVar13 & (uVar14 ^ uVar10);
  uVar12 = (uVar25 ^ uVar26) & uVar12;
  uVar9 = (uVar22 ^ uVar24) & uVar9;
  uVar20 = uVar9 ^ uVar24 & uVar11;
  uVar14 = uVar25 & uVar14 ^ uVar19;
  uVar6 = uVar8 ^ uVar23 & uVar7;
  uVar17 = uVar12 ^ uVar21 & uVar2 ^ uVar6;
  uVar11 = uVar20 ^ uVar25 & uVar3;
  uVar8 = uVar8 ^ uVar24 & uVar18 ^ uVar5;
  uVar5 = uVar5 ^ uVar22 & uVar4 ^ uVar11;
  uVar11 = uVar27 ^ uVar23 & uVar16 ^ uVar11;
  uVar4 = uVar8 ^ uVar25 & uVar3;
  uVar15 = uVar17 ^ uVar26 & (uVar3 ^ uVar15) ^ uVar5;
  uVar7 = uVar11 ^ uVar13 & (uVar7 ^ uVar2);
  uVar6 = uVar7 ^ uVar6;
  *param_1 = uVar14 ^ uVar20 ^ uVar17 ^ 0xffffffffffffffff;
  param_1[1] = uVar14 ^ uVar12 ^ uVar5 ^ 0xffffffffffffffff;
  param_1[2] = uVar27 ^ uVar21 & (uVar3 ^ uVar1) ^ uVar15;
  param_1[3] = uVar19 ^ uVar21 & uVar2 ^ uVar7;
  param_1[4] = uVar6;
  param_1[5] = uVar4 ^ uVar22 & uVar10 ^ uVar9 ^ uVar15 ^ 0xffffffffffffffff;
  param_1[6] = uVar4 ^ uVar6 ^ 0xffffffffffffffff;
  param_1[7] = uVar11 ^ uVar8;
  return;
}

