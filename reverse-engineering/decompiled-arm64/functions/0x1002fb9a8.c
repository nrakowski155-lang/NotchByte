// rea decompile_all
// name: FUN_1002fb9a8
// address: 0x1002fb9a8
// body: available
// range: 0x1002fb9a8-0x1002fba87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fba84 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fb9a8(long param_1,undefined8 param_2)

{
  byte bVar1;
  short sVar2;
  short *psVar3;
  byte *pbVar4;
  ulong uVar5;
  byte abStack_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002fa358(abStack_b8,0x80,param_2,0x21,3);
  uVar5 = 0xfffffffffffffffe;
  psVar3 = (short *)(param_1 + 2);
  pbVar4 = abStack_b8;
  do {
    bVar1 = *pbVar4;
    sVar2 = (bVar1 & 1) + (short)((int)((uint)bVar1 << 0x1c) >> 0x1f) +
            (short)((int)((uint)bVar1 << 0x1d) >> 0x1f) + (bVar1 >> 1 & 1) + 0xd01;
    FUN_1002fba88();
    psVar3[-1] = sVar2;
    sVar2 = ((bVar1 >> 4 & 1) - (ushort)(bVar1 >> 7)) + (bVar1 >> 5 & 1) +
            (short)((int)((uint)bVar1 << 0x19) >> 0x1f) + 0xd01;
    FUN_1002fba88();
    *psVar3 = sVar2;
    uVar5 = uVar5 + 2;
    psVar3 = psVar3 + 2;
    pbVar4 = pbVar4 + 1;
  } while (uVar5 < 0xfe);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

