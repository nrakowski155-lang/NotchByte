// rea decompile_all
// name: FUN_1002c3c80
// address: 0x1002c3c80
// body: available
// range: 0x1002c3c80-0x1002c3cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c3c80(ulong *param_1)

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
  
  uVar1 = *param_1;
  uVar5 = param_1[1];
  uVar2 = param_1[2];
  uVar6 = param_1[3];
  uVar3 = param_1[4];
  uVar7 = param_1[5];
  uVar4 = param_1[6];
  uVar8 = param_1[7];
  uVar11 = uVar6 ^ uVar1;
  uVar9 = uVar7 ^ uVar2;
  uVar10 = uVar3 ^ uVar5;
  *param_1 = uVar9 ^ uVar8 ^ 0xffffffffffffffff;
  param_1[1] = uVar11 ^ uVar4;
  param_1[2] = uVar10 ^ uVar8 ^ 0xffffffffffffffff;
  param_1[3] = uVar9 ^ uVar1;
  param_1[4] = uVar4 ^ uVar5 ^ uVar6;
  param_1[5] = uVar8 ^ uVar2 ^ uVar3;
  param_1[6] = uVar11 ^ uVar7;
  param_1[7] = uVar10 ^ uVar4;
  return;
}

