// rea decompile_all
// name: FUN_100307f94
// address: 0x100307f94
// body: available
// range: 0x100307f94-0x1003081d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003081d4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100307f94(ulong *param_1,ulong *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar6 = *param_1 ^ 0x736f6d6570736575;
  uVar4 = param_1[1] ^ 0x646f72616e646f6d;
  uVar5 = *param_1 ^ 0x6c7967656e657261;
  uVar7 = param_1[1] ^ 0x7465646279746573;
  for (uVar1 = param_3; 7 < uVar1; uVar1 = uVar1 - 8) {
    uVar7 = *param_2 ^ uVar7;
    uVar6 = uVar6 + uVar4;
    uVar2 = uVar6 ^ (uVar4 >> 0x33 | uVar4 << 0xd);
    uVar4 = uVar7 + uVar5 + uVar2;
    uVar5 = uVar7 + uVar5 ^ (uVar7 >> 0x30 | uVar7 << 0x10);
    uVar2 = uVar4 ^ (uVar2 >> 0x2f | uVar2 << 0x11);
    uVar7 = uVar5 + (uVar6 >> 0x20 | uVar6 << 0x20);
    uVar6 = uVar7 + uVar2;
    uVar7 = uVar7 ^ (uVar5 >> 0x2b | uVar5 << 0x15);
    uVar3 = uVar6 ^ (uVar2 >> 0x33 | uVar2 << 0xd);
    uVar5 = uVar7 + (uVar4 >> 0x20 | uVar4 << 0x20);
    uVar2 = uVar5 + uVar3;
    uVar5 = uVar5 ^ (uVar7 >> 0x30 | uVar7 << 0x10);
    uVar4 = uVar2 ^ (uVar3 >> 0x2f | uVar3 << 0x11);
    uVar7 = uVar5 + (uVar6 >> 0x20 | uVar6 << 0x20);
    uVar6 = uVar7 ^ *param_2;
    uVar7 = uVar7 ^ (uVar5 >> 0x2b | uVar5 << 0x15);
    uVar5 = uVar2 >> 0x20 | uVar2 << 0x20;
    param_2 = param_2 + 1;
  }
  local_50 = 0;
  if (uVar1 != 0) {
    ___memcpy_chk(&local_50,param_2,uVar1,8);
  }
  local_50 = CONCAT17((char)param_3,(undefined7)local_50);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    uVar7 = local_50 ^ uVar7;
    uVar6 = uVar6 + uVar4;
    uVar1 = uVar6 ^ (uVar4 >> 0x33 | uVar4 << 0xd);
    uVar4 = uVar7 + uVar5 + uVar1;
    uVar5 = uVar7 + uVar5 ^ (uVar7 >> 0x30 | uVar7 << 0x10);
    uVar1 = uVar4 ^ (uVar1 >> 0x2f | uVar1 << 0x11);
    uVar7 = uVar5 + (uVar6 >> 0x20 | uVar6 << 0x20);
    uVar6 = uVar7 + uVar1;
    uVar7 = uVar7 ^ (uVar5 >> 0x2b | uVar5 << 0x15);
    uVar1 = uVar6 ^ (uVar1 >> 0x33 | uVar1 << 0xd);
    uVar4 = uVar7 + (uVar4 >> 0x20 | uVar4 << 0x20);
    uVar5 = uVar4 + uVar1;
    uVar4 = uVar4 ^ (uVar7 >> 0x30 | uVar7 << 0x10);
    uVar2 = uVar5 ^ (uVar1 >> 0x2f | uVar1 << 0x11);
    uVar7 = uVar4 + (uVar6 >> 0x20 | uVar6 << 0x20);
    uVar1 = uVar7 ^ (uVar4 >> 0x2b | uVar4 << 0x15);
    uVar7 = (uVar7 ^ local_50) + uVar2;
    uVar2 = uVar7 ^ (uVar2 >> 0x33 | uVar2 << 0xd);
    uVar6 = ((uVar5 >> 0x20 | uVar5 << 0x20) ^ 0xff) + uVar1;
    uVar4 = uVar2 + uVar6;
    uVar6 = uVar6 ^ (uVar1 >> 0x30 | uVar1 << 0x10);
    uVar1 = uVar4 ^ (uVar2 >> 0x2f | uVar2 << 0x11);
    uVar7 = uVar6 + (uVar7 >> 0x20 | uVar7 << 0x20);
    uVar5 = uVar1 + uVar7;
    uVar7 = uVar7 ^ (uVar6 >> 0x2b | uVar6 << 0x15);
    uVar1 = uVar5 ^ (uVar1 >> 0x33 | uVar1 << 0xd);
    uVar6 = (uVar4 >> 0x20 | uVar4 << 0x20) + uVar7;
    uVar4 = uVar1 + uVar6;
    uVar6 = uVar6 ^ (uVar7 >> 0x30 | uVar7 << 0x10);
    uVar1 = uVar4 ^ (uVar1 >> 0x2f | uVar1 << 0x11);
    uVar7 = uVar6 + (uVar5 >> 0x20 | uVar5 << 0x20);
    uVar5 = uVar1 + uVar7;
    uVar7 = uVar7 ^ (uVar6 >> 0x2b | uVar6 << 0x15);
    uVar1 = uVar5 ^ (uVar1 >> 0x33 | uVar1 << 0xd);
    uVar6 = (uVar4 >> 0x20 | uVar4 << 0x20) + uVar7;
    uVar4 = uVar1 + uVar6;
    uVar6 = uVar6 ^ (uVar7 >> 0x30 | uVar7 << 0x10);
    uVar1 = uVar4 ^ (uVar1 >> 0x2f | uVar1 << 0x11);
    uVar7 = uVar6 + (uVar5 >> 0x20 | uVar5 << 0x20);
    uVar5 = uVar7 ^ (uVar6 >> 0x2b | uVar6 << 0x15);
    uVar1 = uVar1 + uVar7 ^ (uVar1 >> 0x33 | uVar1 << 0xd);
    uVar7 = (uVar4 >> 0x20 | uVar4 << 0x20) + uVar5;
    uVar6 = uVar1 + uVar7;
    uVar7 = uVar7 ^ (uVar5 >> 0x30 | uVar5 << 0x10);
    return (uVar7 >> 0x2b | uVar7 << 0x15) ^ (uVar1 >> 0x2f | uVar1 << 0x11) ^
           (uVar6 >> 0x20 | uVar6 << 0x20) ^ uVar6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

