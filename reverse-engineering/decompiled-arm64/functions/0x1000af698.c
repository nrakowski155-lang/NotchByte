// rea decompile_all
// name: FUN_1000af698
// address: 0x1000af698
// body: available
// range: 0x1000af698-0x1000af7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000af7c4 to 0x1000b0470 FUN_1000b0470 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000af698(byte *param_1,byte *param_2)

{
  uint uVar1;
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
  uint uVar14;
  
  uVar14 = 0x100;
  uVar1 = uVar14;
  if ((param_1[1] & 1) == 0) {
    uVar1 = 0;
  }
  uVar2 = 0x100;
  if ((param_1[0x19] & 1) == 0) {
    uVar2 = 0;
  }
  uVar3 = 0x10000;
  if ((param_1[0x1a] & 1) == 0) {
    uVar3 = 0;
  }
  uVar4 = 0x1000000;
  if ((param_1[0x1b] & 1) == 0) {
    uVar4 = 0;
  }
  uVar5 = 0x100000000;
  if ((param_1[0x1c] & 1) == 0) {
    uVar5 = 0;
  }
  uVar6 = 0x10000000000;
  if ((param_1[0x1d] & 1) == 0) {
    uVar6 = 0;
  }
  uVar7 = 0x1000000000000;
  if ((param_1[0x1e] & 1) == 0) {
    uVar7 = 0;
  }
  if ((param_2[1] & 1) == 0) {
    uVar14 = 0;
  }
  uVar8 = 0x100;
  if ((param_2[0x19] & 1) == 0) {
    uVar8 = 0;
  }
  uVar9 = 0x10000;
  if ((param_2[0x1a] & 1) == 0) {
    uVar9 = 0;
  }
  uVar10 = 0x1000000;
  if ((param_2[0x1b] & 1) == 0) {
    uVar10 = 0;
  }
  uVar11 = 0x100000000;
  if ((param_2[0x1c] & 1) == 0) {
    uVar11 = 0;
  }
  uVar12 = 0x10000000000;
  if ((param_2[0x1d] & 1) == 0) {
    uVar12 = 0;
  }
  uVar13 = 0x1000000000000;
  if ((param_2[0x1e] & 1) == 0) {
    uVar13 = 0;
  }
  FUN_1000b0470(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_2 + 8),uVar1 | *param_1 & 1,
                *(undefined8 *)(param_1 + 0x10),
                uVar2 | (ulong)param_1[0x18] & 1 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7,
                uVar14 | *param_2 & 1,*(undefined8 *)(param_2 + 0x10),
                uVar8 | (ulong)param_2[0x18] & 1 | uVar9 | uVar10 | uVar11 | uVar12 | uVar13);
  return;
}

