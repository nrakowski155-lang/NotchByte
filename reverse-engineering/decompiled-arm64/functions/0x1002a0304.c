// rea decompile_all
// name: FUN_1002a0304
// address: 0x1002a0304
// body: available
// range: 0x1002a0304-0x1002a05b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a05b0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a0304(undefined8 param_1,long param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 uVar9;
  ulong uVar10;
  undefined8 local_a0 [2];
  undefined8 local_90;
  ulong local_88;
  ulong local_80;
  char local_74;
  char cStack_73;
  char cStack_72;
  char cStack_71;
  char cStack_70;
  char local_6f;
  char local_6e;
  char local_6d;
  undefined2 local_6c;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_a0[1] = 0;
  local_a0[0] = 0;
  local_88 = 0;
  local_90 = 0;
  local_80 = (ulong)param_4;
  if (param_3 != 0) {
    iVar8 = 0;
    bVar5 = false;
    uVar10 = 0;
    do {
      if (iVar8 == 0) {
        FUN_10029ee6c(param_1,local_80 & 0xffffffff,0xffffffff);
        local_74 = "0123456789abcdef"[local_88 >> 0x1c & 0xf];
        cStack_73 = "0123456789abcdef"[local_88 >> 0x18 & 0xf];
        cStack_72 = "0123456789abcdef"[local_88 >> 0x14 & 0xf];
        cStack_71 = "0123456789abcdef"[local_88 >> 0x10 & 0xf];
        cStack_70 = "0123456789abcdef"[local_88 >> 0xc & 0xf];
        local_6f = "0123456789abcdef"[local_88 >> 8 & 0xf];
        local_6e = "0123456789abcdef"[local_88 >> 4 & 0xf];
        local_6d = "0123456789abcdef"[local_88 & 0xf];
        local_6c = 0x2020;
        uVar7 = param_1;
        FUN_10029e9f8(param_1,&local_74,10);
        if ((int)uVar7 < 0) break;
        iVar8 = local_90._4_4_;
      }
      local_74 = "0123456789abcdef"[*(byte *)(param_2 + uVar10) >> 4];
      cStack_73 = "0123456789abcdef"[(ulong)*(byte *)(param_2 + uVar10) & 0xf];
      cStack_72 = ' ';
      if (iVar8 == 0xf) {
        cStack_71 = ' ';
        cStack_70 = '|';
        uVar7 = 5;
      }
      else if (iVar8 == 7) {
        cStack_71 = ' ';
        uVar7 = 4;
      }
      else {
        uVar7 = 3;
      }
      uVar6 = param_1;
      FUN_10029e9f8(param_1,&local_74,uVar7);
      if ((int)uVar6 < 0) break;
      bVar2 = 0x2e;
      if (0xffffffa0 < *(byte *)(param_2 + uVar10) - 0x7f) {
        bVar2 = *(byte *)(param_2 + uVar10);
      }
      *(byte *)((long)local_a0 + (local_90 >> 0x20)) = bVar2;
      iVar8 = local_90._4_4_ + 1;
      local_90 = CONCAT44(iVar8,(undefined4)local_90);
      local_88 = local_88 + 1;
      if (iVar8 == 0x10) {
        local_90 = CONCAT62(local_90._2_6_,0xa7c);
        uVar7 = param_1;
        FUN_10029e9f8(param_1,local_a0,0x12);
        if ((int)uVar7 < 0) break;
        iVar8 = 0;
        local_90 = local_90 & 0xffffffff;
      }
      uVar10 = uVar10 + 1;
      bVar5 = param_3 <= uVar10;
    } while (param_3 != uVar10);
    if (!bVar5) {
LAB_1002a0574:
      uVar7 = 0;
      goto LAB_1002a0578;
    }
    uVar4 = local_90._4_4_;
    if (local_90._4_4_ != 0) {
      local_74 = ' ';
      cStack_73 = ' ';
      cStack_72 = ' ';
      cStack_71 = ' ';
      cStack_70 = '|';
      uVar1 = local_90._4_4_;
      while (uVar1 < 0x10) {
        uVar9 = 5;
        if (uVar1 != 0xf) {
          uVar9 = 3;
        }
        uVar3 = 4;
        if (uVar1 != 7) {
          uVar3 = uVar9;
        }
        uVar7 = param_1;
        FUN_10029e9f8(param_1,&local_74,uVar3);
        if ((int)uVar7 < 0) goto LAB_1002a0574;
        uVar1 = local_90._4_4_ + 1;
        local_90 = CONCAT44(uVar1,(undefined4)local_90);
      }
      *(undefined1 *)((long)local_a0 + (ulong)uVar4) = 0x7c;
      *(undefined1 *)((long)local_a0 + (ulong)(uVar4 + 1)) = 10;
      FUN_10029e9f8(param_1,local_a0,uVar4 + 2);
      if ((int)param_1 < 0) goto LAB_1002a0574;
    }
  }
  uVar7 = 1;
LAB_1002a0578:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar7);
}

