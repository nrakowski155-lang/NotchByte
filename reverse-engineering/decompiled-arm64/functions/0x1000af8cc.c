// rea decompile_all
// name: FUN_1000af8cc
// address: 0x1000af8cc
// body: available
// range: 0x1000af8cc-0x1000af967 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000af964 to 0x1000af55c FUN_1000af55c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000af8cc(undefined8 param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  byte *unaff_x20;
  
  uVar7 = 0x100;
  if ((unaff_x20[1] & 1) == 0) {
    uVar7 = 0;
  }
  uVar1 = 0x100;
  if ((unaff_x20[0x19] & 1) == 0) {
    uVar1 = 0;
  }
  uVar2 = 0x10000;
  if ((unaff_x20[0x1a] & 1) == 0) {
    uVar2 = 0;
  }
  uVar3 = 0x1000000;
  if ((unaff_x20[0x1b] & 1) == 0) {
    uVar3 = 0;
  }
  uVar4 = 0x100000000;
  if ((unaff_x20[0x1c] & 1) == 0) {
    uVar4 = 0;
  }
  uVar5 = 0x10000000000;
  if ((unaff_x20[0x1d] & 1) == 0) {
    uVar5 = 0;
  }
  uVar6 = 0x1000000000000;
  if ((unaff_x20[0x1e] & 1) == 0) {
    uVar6 = 0;
  }
  FUN_1000af55c(*(undefined8 *)(unaff_x20 + 8),param_1,uVar7 | *unaff_x20 & 1,
                *(undefined8 *)(unaff_x20 + 0x10),
                uVar1 | (ulong)unaff_x20[0x18] & 1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6);
  return;
}

