// rea decompile_all
// name: FUN_1002ca510
// address: 0x1002ca510
// body: available
// range: 0x1002ca510-0x1002ca61f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ca61c to 0x10032d0b8 FUN_10032d0b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ca510(long *param_1,ulong param_2)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (1 < (uint)param_2) {
    uVar5 = (ulong)((uint)param_2 - 1);
    FUN_1002c8014();
    if (0x10 < (uint)uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_10032d0b8();
    }
    uVar7 = (ulong)*(uint *)(param_1 + 1);
    if (0 < (int)*(uint *)(param_1 + 1)) {
      uVar6 = 0;
      uVar8 = param_2 & 0xffffffff;
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = ((uVar8 | 1L << ((ulong)((uint)uVar5 | 0x20) & 0x3f)) - 1) / uVar8;
      }
      do {
        uVar8 = uVar7 - 1;
        uVar2 = *(uint *)(*param_1 + uVar8 * 8 + 4);
        uVar6 = uVar6 << 0x20 | (ulong)uVar2;
        iVar4 = (int)(uVar6 >> 0x10);
        FUN_1002ca620(uVar6 >> 0x10 & 0xffffffff,param_2,uVar5,uVar3);
        uVar6 = (ulong)(uVar2 & 0xffff | iVar4 << 0x10);
        FUN_1002ca620(uVar6,param_2,uVar5,uVar3);
        uVar2 = *(uint *)(*param_1 + uVar8 * 8);
        uVar6 = uVar6 << 0x20 | (ulong)uVar2;
        iVar4 = (int)(uVar6 >> 0x10);
        FUN_1002ca620(uVar6 >> 0x10 & 0xffffffff,param_2,uVar5,uVar3);
        uVar6 = (ulong)(uVar2 & 0xffff | iVar4 << 0x10);
        FUN_1002ca620(uVar6,param_2,uVar5,uVar3);
        bVar1 = 1 < uVar7;
        uVar7 = uVar8;
      } while (bVar1);
    }
  }
  return;
}

