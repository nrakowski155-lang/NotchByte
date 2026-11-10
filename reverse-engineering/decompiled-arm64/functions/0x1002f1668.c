// rea decompile_all
// name: FUN_1002f1668
// address: 0x1002f1668
// body: available
// range: 0x1002f1668-0x1002f17bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f17bc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f1668(void *param_1,ulong param_2,undefined8 *param_3)

{
  uint uVar1;
  bool bVar3;
  long lVar4;
  uint uVar5;
  undefined1 auStack_114 [20];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined8 local_ec;
  undefined8 uStack_e4;
  undefined8 local_dc;
  undefined8 uStack_d4;
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  long local_58;
  uint uVar2;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_74 = 0;
  local_70 = 0;
  uStack_7c = 0;
  uStack_84 = 0;
  local_8c = 0;
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  local_90 = *(undefined4 *)(param_3 + 2);
  do {
    if (param_2 == 0) {
LAB_1002f1788:
      if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
    uStack_a8 = 0;
    uStack_ac = 0;
    uStack_b4 = 0;
    local_b0 = 0;
    uStack_bc = 0;
    uStack_c4 = 0;
    local_cc = 0;
    uStack_d4 = 0;
    local_dc = 0;
    uStack_e4 = 0;
    local_ec = 0;
    uStack_f8 = 0x1032547698badcfe;
    local_100 = 0xefcdab8967452301;
    local_f0 = 0xc3d2e1f0;
    uVar5 = 1;
    FUN_1002f3140(&local_100,&local_a0,1);
    lVar4 = 0x10;
    do {
      uVar1 = (*(uint *)((long)&local_a0 + lVar4) & 0xff00ff00) >> 8 |
              (*(uint *)((long)&local_a0 + lVar4) & 0xff00ff) << 8;
      uVar2 = uVar1 >> 0x10 | uVar1 << 0x10;
      uVar1 = uVar2 + *(uint *)((long)&local_100 + lVar4);
      bVar3 = CARRY4(uVar1,uVar5);
      uVar1 = uVar1 + uVar5;
      uVar5 = (uint)CARRY4(uVar2,*(uint *)((long)&local_100 + lVar4));
      if (bVar3) {
        uVar5 = 1;
      }
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      *(uint *)((long)&local_a0 + lVar4) = uVar1 >> 0x10 | uVar1 << 0x10;
      lVar4 = lVar4 + -4;
    } while (lVar4 != -4);
    if (param_2 < 0x14) {
      FUN_1002f1628(auStack_114,&local_100);
      _memcpy(param_1,auStack_114,param_2);
      goto LAB_1002f1788;
    }
    FUN_1002f1628(param_1,&local_100);
    param_1 = (void *)((long)param_1 + 0x14);
    param_2 = param_2 - 0x14;
  } while( true );
}

