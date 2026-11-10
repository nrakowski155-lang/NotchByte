// rea decompile_all
// name: FUN_10029d644
// address: 0x10029d644
// body: available
// range: 0x10029d644-0x10029d6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029d6f4 to 0x10029d420 FUN_10029d420 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029d644(undefined8 *param_1,uint *param_2)

{
  uint uVar1;
  byte bVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  
  uVar1 = *param_2;
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 0x300) == 0) {
      if ((uVar1 & 6) == 0) {
        FUN_10029d420(param_1,*(undefined8 *)(param_2 + 6));
        return;
      }
      puVar3 = param_1;
      FUN_100309a14();
      if (puVar3 != (undefined8 *)0x0) {
        *param_1 = puVar3;
      }
    }
    else {
LAB_10029d6c0:
      *param_1 = 0;
    }
  }
  else {
    do {
      if ((*param_2 & 0x306) != 0) goto LAB_10029d6c0;
      pbVar4 = *(byte **)(param_2 + 6);
      bVar2 = *pbVar4;
      if (bVar2 != 0) {
        if (bVar2 - 1 < 2) goto LAB_10029d6c0;
        if (bVar2 != 5) {
          if (bVar2 != 4) {
            return;
          }
          goto LAB_10029d6c0;
        }
        break;
      }
      param_2 = *(uint **)(pbVar4 + 8);
    } while (param_2 != (uint *)0x0);
    FUN_10029d7bc(param_1,pbVar4);
  }
  return;
}

