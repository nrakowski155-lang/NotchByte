// rea decompile_all
// name: FUN_1002c2f28
// address: 0x1002c2f28
// body: available
// range: 0x1002c2f28-0x1002c2feb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c2fe4 to 0x1002c3880 FUN_1002c3880 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002c2fe8 to 0x10032cdc0 FUN_10032cdc0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c2f28(undefined8 *param_1,long param_2,ulong param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (param_3 < 5) {
    if (param_3 != 0) {
      puVar1 = (ulong *)(param_2 + 8);
      puVar2 = param_1 + 4;
      do {
        uVar3 = puVar1[-1];
        uVar4 = *puVar1;
        uVar5 = (uVar3 ^ uVar3 >> 4) & 0xf000f000f000f0;
        uVar3 = uVar3 ^ uVar5 << 4;
        uVar5 = uVar3 ^ uVar5;
        uVar3 = (uVar3 ^ uVar5 >> 8) & 0xff000000ff00;
        uVar5 = uVar5 ^ uVar3 << 8;
        uVar3 = uVar5 ^ uVar3;
        uVar5 = (ulong)((uint)(uVar3 >> 0x10) ^ (uint)uVar5) & 0xffff0000;
        uVar6 = (uVar4 ^ uVar4 >> 4) & 0xf000f000f000f0;
        uVar4 = uVar4 ^ uVar6 << 4;
        uVar6 = uVar4 ^ uVar6;
        uVar4 = (uVar4 ^ uVar6 >> 8) & 0xff000000ff00;
        uVar6 = uVar6 ^ uVar4 << 8;
        uVar4 = uVar6 ^ uVar4;
        uVar6 = (ulong)((uint)(uVar4 >> 0x10) ^ (uint)uVar6) & 0xffff0000;
        puVar2[-4] = uVar5 ^ uVar3 & 0xffffffff | (ulong)((uint)uVar6 ^ (uint)uVar4) << 0x20;
        *puVar2 = uVar4 & 0xffffffff00000000 ^ uVar6 << 0x10 | (uVar3 ^ uVar5 << 0x10) >> 0x20;
        puVar1 = puVar1 + 2;
        param_3 = param_3 - 1;
        puVar2 = puVar2 + 1;
      } while (param_3 != 0);
    }
    FUN_1002c3880();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032cdc0();
}

