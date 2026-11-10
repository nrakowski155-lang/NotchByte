// rea decompile_all
// name: FUN_1002d7160
// address: 0x1002d7160
// body: available
// range: 0x1002d7160-0x1002d723f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d7238 to 0x1002d41d8 FUN_1002d41d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002d723c to 0x10032dc70 FUN_10032dc70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002d7160(ulong param_1,byte *param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  
  uVar7 = param_1;
  FUN_1002d4220();
  uVar2 = (uint)uVar7;
  if (0x10 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_10032dc70();
  }
  uVar7 = uVar7 & 0xffffffff;
  *param_3 = uVar7;
  if (param_2 != (byte *)0x0) {
    if (*(uint *)(param_1 + 200) == uVar2) {
      lVar3 = 0x98;
    }
    else {
      *(undefined1 *)(param_1 + 0xb8 + (ulong)*(uint *)(param_1 + 200)) = 0x80;
      uVar1 = *(uint *)(param_1 + 200) + 1;
      if (uVar2 != uVar1) {
        _bzero((void *)(param_1 + 0xb8 + (ulong)*(uint *)(param_1 + 200) + 1),uVar7 - uVar1);
      }
      lVar3 = 0xa8;
    }
    uVar4 = uVar7;
    uVar5 = param_1;
    pbVar6 = param_2;
    if (uVar2 != 0) {
      do {
        *pbVar6 = *(byte *)(uVar5 + lVar3) ^ *(byte *)(uVar5 + 0xb8);
        uVar4 = uVar4 - 1;
        uVar5 = uVar5 + 1;
        pbVar6 = pbVar6 + 1;
      } while (uVar4 != 0);
    }
    FUN_1002d41d8(param_1,param_2,param_2,uVar7);
    return param_1;
  }
  return 1;
}

