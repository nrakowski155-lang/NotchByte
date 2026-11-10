// rea decompile_all
// name: FUN_1002fbd84
// address: 0x1002fbd84
// body: available
// range: 0x1002fbd84-0x1002fbdef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fbdec to 0x10032f404 FUN_10032f404 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fbd84(long param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  
  lVar4 = 0;
  do {
    uVar2 = (uint)*(ushort *)(param_1 + lVar4) << (ulong)(param_2 & 0x1f);
    iVar5 = (int)((ulong)uVar2 * 0x13af >> 0x18);
    uVar2 = uVar2 + iVar5 * -0xd01;
    uVar3 = uVar2 >> 1;
    if (0xd00 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_10032f404();
    }
    if (0x680 < uVar2) {
      iVar5 = iVar5 + 1;
    }
    uVar1 = (ushort)iVar5;
    if (0x9c0 < uVar3) {
      uVar1 = uVar1 + 1;
    }
    *(ushort *)(param_1 + lVar4) = uVar1 & ~(ushort)(-1 << (ulong)(param_2 & 0x1f));
    lVar4 = lVar4 + 2;
  } while (lVar4 != 0x200);
  return;
}

