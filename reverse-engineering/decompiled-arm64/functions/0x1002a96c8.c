// rea decompile_all
// name: FUN_1002a96c8
// address: 0x1002a96c8
// body: available
// range: 0x1002a96c8-0x1002a994b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a9948 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002a96c8(ulong param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5,
                   uint param_6,undefined1 *param_7,undefined1 *param_8)

{
  uint uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  uint local_cc;
  undefined1 auStack_c8 [32];
  undefined1 local_a8 [64];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_cc = 0;
  uVar7 = param_1;
  FUN_1002d42d4();
  uVar8 = param_1;
  FUN_1002d42dc();
  if ((uint)uVar7 < 0x41) {
    if ((uint)uVar8 < 0x11) {
      if (param_4 != 0) {
        FUN_1002d8004(auStack_c8);
        iVar6 = 0;
        do {
          puVar2 = auStack_c8;
          FUN_1002d82cc(puVar2,param_2,0);
          if ((int)puVar2 == 0) {
LAB_1002a98ec:
            param_1 = 0;
            goto LAB_1002a98f0;
          }
          if (iVar6 != 0) {
            puVar2 = auStack_c8;
            FUN_1002d835c(puVar2,local_a8,local_cc);
            if ((int)puVar2 == 0) goto LAB_1002a98ec;
          }
          puVar2 = auStack_c8;
          FUN_1002d835c(puVar2,param_4,param_5);
          if ((int)puVar2 == 0) goto LAB_1002a98ec;
          if (param_3 != 0) {
            puVar2 = auStack_c8;
            FUN_1002d835c(puVar2,param_3,8);
            if ((int)puVar2 == 0) goto LAB_1002a98ec;
          }
          puVar2 = auStack_c8;
          FUN_1002d837c(puVar2,local_a8,&local_cc);
          if ((int)puVar2 == 0) goto LAB_1002a98ec;
          iVar4 = param_6 - 1;
          if (1 < param_6) {
            do {
              puVar2 = auStack_c8;
              FUN_1002d82cc(puVar2,param_2,0);
              if ((int)puVar2 == 0) goto LAB_1002a98ec;
              puVar2 = auStack_c8;
              FUN_1002d835c(puVar2,local_a8,local_cc);
              if ((int)puVar2 == 0) goto LAB_1002a98ec;
              puVar2 = auStack_c8;
              FUN_1002d837c(puVar2,local_a8,&local_cc);
              if ((int)puVar2 == 0) goto LAB_1002a98ec;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          uVar5 = uVar7 & 0xffffffff;
          iVar4 = (int)uVar7;
          if (iVar4 == 0) {
            uVar5 = 0;
          }
          else {
            uVar3 = 0;
            puVar2 = param_7;
            do {
              param_7 = puVar2;
              if (uVar3 == local_cc) {
                uVar7 = (ulong)(uint)(iVar4 - (int)uVar3);
                uVar5 = uVar3;
                goto joined_r0x0001002a989c;
              }
              if (puVar2 != (undefined1 *)0x0) {
                param_7 = puVar2 + 1;
                *puVar2 = local_a8[uVar3];
              }
              uVar3 = uVar3 + 1;
              puVar2 = param_7;
            } while (iVar4 != (int)uVar3);
          }
          uVar7 = 0;
joined_r0x0001002a989c:
          if (((int)uVar8 != 0) && (puVar2 = param_8, (uint)uVar5 != local_cc)) {
            do {
              param_8 = puVar2;
              if ((uint)uVar5 == local_cc) break;
              if (puVar2 != (undefined1 *)0x0) {
                param_8 = puVar2 + 1;
                *puVar2 = local_a8[uVar5 & 0xffffffff];
              }
              uVar5 = (ulong)((uint)uVar5 + 1);
              uVar1 = (int)uVar8 - 1;
              uVar8 = (ulong)uVar1;
              puVar2 = param_8;
            } while (uVar1 != 0);
          }
          iVar6 = iVar6 + 1;
        } while ((int)uVar7 != 0 || (int)uVar8 != 0);
        FUN_1002d42d4(param_1);
LAB_1002a98f0:
        FUN_1002d8038(auStack_c8);
        FUN_1002fc544(local_a8,0x40);
        uVar7 = param_1;
      }
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
        return uVar7;
      }
      goto LAB_1002a9948;
    }
  }
  else {
    FUN_10032c2d0();
  }
  FUN_10032c2a8();
LAB_1002a9948:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

