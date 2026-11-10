// rea decompile_all
// name: FUN_10037cd7c
// address: 0x10037cd7c
// body: available
// range: 0x10037cd7c-0x10037ce1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_10037cd7c(ulong *param_1,ulong *param_2)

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
  
  if (1 < *param_1) {
    if (1 < *param_2) {
      *param_1 = *param_2;
      _swift_unknownObjectRelease();
      param_1[1] = param_2[1];
      uVar8 = param_2[2];
      param_1[3] = param_2[3];
      param_1[2] = uVar8;
      goto LAB_10037cdd8;
    }
    FUN_10037cd1c(param_1);
  }
  uVar8 = *param_2;
  uVar12 = param_2[3];
  uVar10 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar8;
  param_1[3] = uVar12;
  param_1[2] = uVar10;
LAB_10037cdd8:
  uVar6 = param_2[0xc];
  uVar8 = param_1[4];
  uVar2 = param_1[5];
  uVar10 = param_1[6];
  uVar3 = param_1[7];
  uVar12 = param_1[8];
  uVar4 = param_1[9];
  uVar1 = param_1[10];
  uVar5 = param_1[0xb];
  uVar7 = param_1[0xc];
  uVar9 = param_2[4];
  uVar13 = param_2[7];
  uVar11 = param_2[6];
  param_1[5] = param_2[5];
  param_1[4] = uVar9;
  param_1[7] = uVar13;
  param_1[6] = uVar11;
  uVar9 = param_2[8];
  uVar13 = param_2[0xb];
  uVar11 = param_2[10];
  param_1[9] = param_2[9];
  param_1[8] = uVar9;
  param_1[0xb] = uVar13;
  param_1[10] = uVar11;
  *(char *)(param_1 + 0xc) = (char)uVar6;
  FUN_100341668(uVar8,uVar2,uVar10,uVar3,uVar12,uVar4,uVar1,uVar5,(char)uVar7);
  return param_1;
}

