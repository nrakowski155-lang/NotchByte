// rea decompile_all
// name: FUN_1002abd20
// address: 0x1002abd20
// body: available
// range: 0x1002abd20-0x1002ac0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ac0bc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1002ac0d4 to 0x10032c410 FUN_10032c410 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002abd20(long *param_1,long param_2,void *param_3,ulong *param_4,long *param_5,
                  undefined8 param_6,long param_7,undefined8 param_8,ulong param_9,
                  undefined4 param_10,undefined4 param_11,undefined8 param_12,undefined8 param_13,
                  long param_14)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  size_t sVar11;
  uint uVar12;
  size_t sVar13;
  ulong uVar14;
  uint local_1c0;
  int local_1bc;
  uint local_1b8;
  ushort local_1b2;
  undefined1 auStack_1b0 [256];
  undefined1 auStack_b0 [64];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (*(int *)((long)param_1 + 0x24) == 0) {
    uVar8 = 0x70;
    uVar9 = 0x80;
  }
  else if (param_9 >> 0x1f == 0) {
    plVar5 = param_1;
    FUN_1002ac0d8(param_1,param_9,param_12);
    if (param_5 < plVar5) {
      uVar8 = 0x67;
      uVar9 = 0x8b;
    }
    else {
      lVar6 = *param_1;
      FUN_1002d2e8c();
      if (lVar6 == param_7) {
        if (param_14 == 0xb) {
          uVar12 = (uint)param_9;
          local_1b2 = (ushort)(param_9 >> 8) & 0xff | (ushort)((uVar12 & 0xff00ff) << 8);
          plVar5 = param_1 + 0x14;
          FUN_1002e6c80(plVar5,0,0,0,0);
          if ((int)plVar5 == 0) goto LAB_1002abfa4;
          plVar5 = param_1 + 0x14;
          FUN_1002e6e78(plVar5,param_13,0xb);
          if ((int)plVar5 == 0) goto LAB_1002abfa4;
          plVar5 = param_1 + 0x14;
          FUN_1002e6e78(plVar5,&local_1b2,2);
          if ((int)plVar5 == 0) goto LAB_1002abfa4;
          plVar5 = param_1 + 0x14;
          FUN_1002e6e78(plVar5,param_8,param_9);
          if ((int)plVar5 == 0) goto LAB_1002abfa4;
          plVar5 = param_1 + 0x14;
          FUN_1002e6e80(plVar5,auStack_b0,&local_1b8);
          if ((int)plVar5 == 0) goto LAB_1002abfa4;
          iVar3 = (int)param_1 + 8;
          FUN_1002d3a84();
          if ((iVar3 == 2) && (*(char *)((long)param_1 + 0x149) == '\0')) {
            plVar5 = param_1 + 1;
            FUN_1002d3af4(plVar5,0,0,0,param_6);
            if ((int)plVar5 == 0) goto LAB_1002abfa4;
          }
          plVar5 = param_1 + 1;
          FUN_1002d3b04(plVar5,param_2,&local_1bc,param_8,param_9);
          if ((int)plVar5 == 0) goto LAB_1002abfa4;
          plVar5 = param_1 + 1;
          FUN_1002d4220();
          uVar14 = (ulong)plVar5 & 0xffffffff;
          uVar1 = 0;
          uVar4 = (uint)plVar5;
          if (uVar4 != 0) {
            uVar1 = uVar12 / uVar4;
          }
          uVar10 = uVar14 - (uVar12 - uVar1 * uVar4);
          uVar2 = 0;
          if (uVar14 != 0) {
            uVar2 = uVar10 / uVar14;
          }
          sVar13 = uVar10 - uVar2 * uVar14;
          if (sVar13 == 0) {
            sVar11 = 0;
LAB_1002abfe0:
            plVar5 = param_1 + 1;
            FUN_1002d3b04(plVar5,(long)param_3 + sVar13,&local_1bc,auStack_b0 + sVar13,
                          local_1b8 - (int)sVar11);
            if ((int)plVar5 == 0) goto LAB_1002abfa4;
            plVar5 = (long *)(sVar13 + (long)local_1bc);
            if (uVar4 < 2) {
LAB_1002ac07c:
              plVar7 = param_1 + 1;
              FUN_1002d3d7c(plVar7,(long)param_3 + (long)plVar5,&local_1bc);
              if ((int)plVar7 == 0) goto LAB_1002abfa4;
              if (local_1bc != 0) goto LAB_1002ac0c8;
              FUN_1002ac0d8(param_1,param_9,param_12);
              if (plVar5 == param_1) {
                *param_4 = (ulong)plVar5;
                goto LAB_1002abfa4;
              }
              goto LAB_1002ac0cc;
            }
            if (uVar4 < 0x101) {
              iVar3 = (int)param_1 + 8;
              FUN_1002d3a84();
              if (iVar3 != 2) goto LAB_1002ac0d4;
              iVar3 = 0;
              if (uVar14 != 0) {
                iVar3 = (int)((local_1b8 + param_9) / uVar14);
              }
              iVar3 = uVar4 - ((int)(local_1b8 + param_9) - iVar3 * uVar4);
              if (iVar3 != 0) {
                ___memset_chk(auStack_1b0,iVar3 + -1,iVar3,0x100);
              }
              plVar7 = param_1 + 1;
              FUN_1002d3b04(plVar7,(long)param_3 + (long)plVar5,&local_1bc,auStack_1b0,iVar3);
              if ((int)plVar7 == 0) goto LAB_1002abfa4;
              plVar5 = (long *)((long)plVar5 + (long)local_1bc);
              goto LAB_1002ac07c;
            }
          }
          else {
            if ((local_1bc + uVar4) - sVar13 == param_9) {
              plVar5 = param_1 + 1;
              FUN_1002d3b04(plVar5,auStack_1b0,&local_1c0,auStack_b0,sVar13);
              if ((int)plVar5 == 0) goto LAB_1002abfa4;
              if (local_1c0 == uVar4) {
                _memcpy((void *)(param_2 + local_1bc),auStack_1b0,uVar14 - sVar13);
                _memcpy(param_3,auStack_1b0 + (uVar14 - sVar13),sVar13);
                sVar11 = sVar13;
                goto LAB_1002abfe0;
              }
            }
            else {
              FUN_10032c3c0();
            }
            FUN_10032c3e8();
LAB_1002ac0c8:
            FUN_10032c438();
LAB_1002ac0cc:
            FUN_10032c460();
          }
          FUN_10032c488();
LAB_1002ac0d4:
                    /* WARNING: Subroutine does not return */
          FUN_10032c410();
        }
        uVar8 = 0x6d;
        uVar9 = 0x95;
      }
      else {
        uVar8 = 0x6f;
        uVar9 = 0x90;
      }
    }
  }
  else {
    uVar8 = 0x75;
    uVar9 = 0x86;
  }
  FUN_1002bae20(0x1e,0,uVar8,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/cipher_extra/e_tls.c"
                ,uVar9);
LAB_1002abfa4:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

