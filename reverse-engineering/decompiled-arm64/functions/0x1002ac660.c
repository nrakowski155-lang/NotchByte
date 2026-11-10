// rea decompile_all
// name: FUN_1002ac660
// address: 0x1002ac660
// body: available
// range: 0x1002ac660-0x1002ac84b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ac848 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ac660(void *param_1,ulong param_2,long param_3,ulong param_4,ulong param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  byte local_d8 [64];
  byte local_98 [64];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_5 < param_4) {
    FUN_10032c5c8();
LAB_1002ac83c:
    FUN_10032c5a0();
LAB_1002ac840:
    FUN_10032c578();
  }
  else {
    if (param_4 < param_2) goto LAB_1002ac83c;
    if (0x40 < param_2) goto LAB_1002ac840;
    if (param_2 != 0) {
      uVar6 = 0;
      if ((param_2 | 0x100) <= param_5) {
        uVar6 = param_5 - (param_2 | 0x100);
      }
      ___memset_chk(local_98,0,param_2,0x40);
      uVar4 = 0;
      if (uVar6 < param_5) {
        uVar4 = 0;
        uVar7 = 0;
        uVar5 = 0;
        if (param_2 + 0x100 <= param_5) {
          param_5 = param_2 + 0x100;
        }
        do {
          uVar9 = 0;
          if (param_2 <= uVar7) {
            uVar9 = param_2;
          }
          uVar7 = uVar7 - uVar9;
          uVar9 = uVar6 ^ param_4 - param_2;
          uVar9 = (long)(uVar9 - 1 & (uVar9 ^ 0xffffffffffffffff)) >> 0x3f;
          uVar5 = uVar5 | uVar9;
          bVar1 = (byte)(uVar6 >> 0x38);
          local_98[uVar7] =
               (char)(((byte)(uVar6 - param_4 >> 0x38) ^ bVar1 | bVar1 ^ (byte)(param_4 >> 0x38)) ^
                     bVar1) >> 7 & (byte)uVar5 & *(byte *)(param_3 + uVar6) | local_98[uVar7];
          uVar4 = uVar7 & uVar9 | uVar4;
          uVar6 = uVar6 + 1;
          uVar7 = uVar7 + 1;
          param_5 = param_5 - 1;
        } while (param_5 != 0);
      }
      if (param_2 == 1) {
        pbVar3 = local_98;
      }
      else {
        uVar6 = 1;
        pbVar2 = local_d8;
        pbVar8 = local_98;
        do {
          pbVar3 = pbVar2;
          uVar7 = 0;
          bVar1 = ((byte)uVar4 & 1) - 1;
          uVar5 = uVar6;
          do {
            uVar9 = 0;
            if (param_2 <= uVar5) {
              uVar9 = param_2;
            }
            pbVar3[uVar7] = bVar1 & pbVar8[uVar7] | ~bVar1 & pbVar8[uVar5 - uVar9];
            uVar7 = uVar7 + 1;
            uVar5 = (uVar5 - uVar9) + 1;
          } while (param_2 != uVar7);
          uVar6 = uVar6 << 1;
          uVar4 = uVar4 >> 1;
          pbVar2 = pbVar8;
          pbVar8 = pbVar3;
        } while (uVar6 < param_2);
      }
      _memcpy(param_1,pbVar3,param_2);
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
        return;
      }
      goto LAB_1002ac848;
    }
  }
  FUN_10032c550();
LAB_1002ac848:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

