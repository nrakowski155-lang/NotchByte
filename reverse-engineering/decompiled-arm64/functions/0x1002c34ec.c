// rea decompile_all
// name: FUN_1002c34ec
// address: 0x1002c34ec
// body: available
// range: 0x1002c34ec-0x1002c365f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c365c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c34ec(long param_1,long param_2,ulong param_3,long param_4,undefined8 *param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auStack_4e8 [64];
  undefined1 auStack_4a8 [960];
  ulong local_e8 [8];
  uint local_a8 [2];
  undefined8 uStack_a0;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_3 != 0) {
    FUN_1002c2eb8(auStack_4a8,param_4);
    lVar7 = 0;
    do {
      uVar8 = *param_5;
      *(undefined8 *)((long)&uStack_a0 + lVar7) = param_5[1];
      *(undefined8 *)((long)local_a8 + lVar7) = uVar8;
      lVar7 = lVar7 + 0x10;
    } while (lVar7 != 0x40);
    uVar4 = (uStack_a0._4_4_ & 0xff00ff00) >> 8 | (uStack_a0._4_4_ & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    while( true ) {
      lVar7 = 0xc;
      uVar6 = uVar4;
      do {
        uVar5 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        *(uint *)((long)local_a8 + lVar7) = uVar5 >> 0x10 | uVar5 << 0x10;
        lVar7 = lVar7 + 0x10;
        uVar6 = uVar6 + 1;
      } while (lVar7 != 0x4c);
      uVar1 = param_3;
      if (3 < param_3) {
        uVar1 = 4;
      }
      FUN_1002c2f28(auStack_4e8,local_a8,uVar1);
      FUN_1002c2fec(auStack_4a8,*(undefined4 *)(param_4 + 0xf0),auStack_4e8);
      FUN_1002c3174(local_e8,uVar1,auStack_4e8);
      lVar7 = 0;
      uVar2 = uVar1;
      if (uVar1 < 2) {
        uVar2 = 1;
      }
      do {
        uVar3 = *(ulong *)((long)local_e8 + lVar7 + 8);
        *(ulong *)(param_2 + lVar7) =
             *(ulong *)((long)local_e8 + lVar7) ^ *(ulong *)(param_1 + lVar7);
        ((ulong *)(param_2 + lVar7))[1] = uVar3 ^ ((ulong *)(param_1 + lVar7))[1];
        lVar7 = lVar7 + 0x10;
      } while (uVar2 * 0x10 - lVar7 != 0);
      param_3 = param_3 - uVar1;
      if (param_3 == 0) break;
      param_1 = param_1 + 0x40;
      param_2 = param_2 + 0x40;
      uVar4 = uVar4 + 4;
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

