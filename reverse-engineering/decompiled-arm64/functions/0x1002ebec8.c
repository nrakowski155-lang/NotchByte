// rea decompile_all
// name: FUN_1002ebec8
// address: 0x1002ebec8
// body: available
// range: 0x1002ebec8-0x1002ebfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ebfc4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ebec8(long param_1,byte *param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  byte *pbVar5;
  ulong uVar6;
  byte local_78 [16];
  undefined1 auStack_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_3 < 0x31) {
    uVar6 = 0xfffffffffffffff0;
    do {
      uVar2 = (*(uint *)(param_1 + 0x114) & 0xff00ff00) >> 8 |
              (*(uint *)(param_1 + 0x114) & 0xff00ff) << 8;
      uVar2 = (uVar2 >> 0x10 | uVar2 << 0x10) + 1;
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0x114) = uVar2 >> 0x10 | uVar2 << 0x10;
      uVar1 = uVar6 + 0x10;
      (**(code **)(param_1 + 0xf8))((undefined8 *)(param_1 + 0x108),auStack_68 + uVar6,param_1);
      uVar6 = uVar1;
    } while (uVar1 < 0x20);
    if (param_3 != 0) {
      pbVar5 = local_78;
      do {
        *pbVar5 = *pbVar5 ^ *param_2;
        param_3 = param_3 - 1;
        pbVar5 = pbVar5 + 1;
        param_2 = param_2 + 1;
      } while (param_3 != 0);
    }
    lVar4 = param_1;
    FUN_1002d4348(param_1,0,param_1 + 0xf8,local_78,0x20);
    *(long *)(param_1 + 0x100) = lVar4;
    *(undefined8 *)(param_1 + 0x110) = uStack_50;
    *(undefined8 *)(param_1 + 0x108) = local_58;
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar3);
}

