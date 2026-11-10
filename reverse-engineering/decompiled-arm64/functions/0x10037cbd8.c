// rea decompile_all
// name: FUN_10037cbd8
// address: 0x10037cbd8
// body: available
// range: 0x10037cbd8-0x10037cd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_10037cbd8(ulong *param_1,ulong *param_2)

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
  
  uVar17 = *param_1;
  uVar16 = *param_2;
  if (uVar17 < 2) {
    if (uVar16 < 2) {
      uVar16 = *param_2;
      uVar18 = param_2[3];
      uVar17 = param_2[2];
      param_1[1] = param_2[1];
      *param_1 = uVar16;
      param_1[3] = uVar18;
      param_1[2] = uVar17;
    }
    else {
      *param_1 = uVar16;
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
      param_1[3] = param_2[3];
      _swift_unknownObjectRetain();
    }
  }
  else if (uVar16 < 2) {
    FUN_10037cd1c(param_1);
    uVar18 = *param_2;
    uVar17 = param_2[3];
    uVar16 = param_2[2];
    param_1[1] = param_2[1];
    *param_1 = uVar18;
    param_1[3] = uVar17;
    param_1[2] = uVar16;
  }
  else {
    *param_1 = uVar16;
    _swift_unknownObjectRetain();
    _swift_unknownObjectRelease(uVar17);
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
  }
  uVar16 = param_2[4];
  uVar6 = param_2[5];
  uVar17 = param_2[6];
  uVar7 = param_2[7];
  uVar18 = param_2[8];
  uVar8 = param_2[9];
  uVar1 = param_2[10];
  uVar9 = param_2[0xb];
  uVar14 = param_2[0xc];
  FUN_1003415b4(uVar16,uVar6,uVar17,uVar7,uVar18,uVar8,uVar1,uVar9,(char)uVar14);
  uVar2 = param_1[4];
  uVar10 = param_1[5];
  uVar3 = param_1[6];
  uVar11 = param_1[7];
  uVar4 = param_1[8];
  uVar12 = param_1[9];
  uVar5 = param_1[10];
  uVar13 = param_1[0xb];
  uVar15 = param_1[0xc];
  param_1[4] = uVar16;
  param_1[5] = uVar6;
  param_1[6] = uVar17;
  param_1[7] = uVar7;
  param_1[8] = uVar18;
  param_1[9] = uVar8;
  param_1[10] = uVar1;
  param_1[0xb] = uVar9;
  *(char *)(param_1 + 0xc) = (char)uVar14;
  FUN_100341668(uVar2,uVar10,uVar3,uVar11,uVar4,uVar12,uVar5,uVar13,(char)uVar15);
  return param_1;
}

