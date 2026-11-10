// rea decompile_all
// name: FUN_10029c350
// address: 0x10029c350
// body: available
// range: 0x10029c350-0x10029c787 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029c420 to 0x10029c788 FUN_10029c788 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10029c494 to 0x10029cc44 FUN_10029cc44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10029c784 to 0x10032b7b8 FUN_10032b7b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10029c350(long *param_1,long param_2,byte *param_3,undefined8 param_4,ulong param_5,
                    int param_6)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  uint local_64;
  
  if ((param_5 & 0xffffff3f) == 0) {
    iVar10 = (int)param_4;
    if ((iVar10 != -1) || ((int)param_5 == 0)) {
      bVar4 = *param_3;
      if (bVar4 == 0) {
        if (*(byte **)(param_3 + 8) == (byte *)0x0) {
LAB_10029c478:
          FUN_10029cc44(param_1,param_2,param_3,param_4,param_5);
          return param_1;
        }
        if ((**(byte **)(param_3 + 8) & 1) == 0) {
LAB_10029c404:
          FUN_10029c788();
          return param_1;
        }
        uVar9 = 0xc1;
        uVar11 = 0x96;
      }
      else if (*param_1 == 0) {
        if (param_6 != 0) {
          return (long *)0x0;
        }
        uVar9 = 0x9b;
        uVar11 = 0x8d;
      }
      else {
        if (bVar4 < 4) {
          if (bVar4 == 1) {
            puVar5 = &local_64;
            FUN_10029dd20(puVar5,param_2,param_1,param_3);
            if ((int)puVar5 < 0) {
              return (long *)0xffffffff;
            }
            if ((int)puVar5 != 0) {
              return (long *)(ulong)local_64;
            }
            local_64 = 0;
            iVar2 = 0;
            if (iVar10 != -1) {
              iVar2 = (int)param_5;
            }
            iVar3 = 0x10;
            if (iVar10 != -1) {
              iVar3 = iVar10;
            }
            if (0 < *(long *)(param_3 + 0x10)) {
              lVar13 = 0;
              lVar12 = *(long *)(param_3 + 8);
              do {
                plVar7 = param_1;
                FUN_10029dda8(param_1,lVar12,1);
                if (plVar7 == (long *)0x0) {
                  return (long *)0xffffffff;
                }
                plVar6 = param_1;
                FUN_10029dd98(param_1,plVar7);
                iVar10 = (int)plVar6;
                FUN_10029c788();
                if (iVar10 == -1) {
                  return (long *)0xffffffff;
                }
                if ((int)(local_64 ^ 0x7fffffff) < iVar10) {
                  return (long *)0xffffffff;
                }
                local_64 = local_64 + iVar10;
                lVar12 = lVar12 + 0x20;
                lVar13 = lVar13 + 1;
              } while (lVar13 < *(long *)(param_3 + 0x10));
            }
            plVar7 = (long *)0x1;
            FUN_10029a06c(1,local_64,iVar3);
            if (param_2 == 0) {
              return plVar7;
            }
            if ((int)plVar7 != -1) {
              FUN_100299f5c(param_2,1,local_64,iVar3,iVar2);
              if (*(long *)(param_3 + 0x10) < 1) {
                return plVar7;
              }
              lVar13 = 0;
              lVar12 = *(long *)(param_3 + 8);
              while( true ) {
                plVar6 = param_1;
                FUN_10029dda8(param_1,lVar12,1);
                if (plVar6 == (long *)0x0) {
                  return (long *)0xffffffff;
                }
                plVar8 = param_1;
                FUN_10029dd98(param_1,plVar6);
                iVar10 = (int)plVar8;
                FUN_10029c788();
                if (iVar10 < 0) break;
                lVar12 = lVar12 + 0x20;
                lVar13 = lVar13 + 1;
                if (*(long *)(param_3 + 0x10) <= lVar13) {
                  return plVar7;
                }
              }
              return (long *)0xffffffff;
            }
            return plVar7;
          }
          if (bVar4 == 2) {
            if (iVar10 == -1) {
              plVar7 = param_1;
              FUN_10029db18(param_1,param_3);
              if (((int)plVar7 < 0) ||
                 (*(long *)(param_3 + 0x10) <= (long)((ulong)plVar7 & 0xffffffff))) {
                uVar9 = 0xa3;
                uVar11 = 0xb0;
              }
              else {
                pbVar1 = (byte *)(*(long *)(param_3 + 8) + ((ulong)plVar7 & 0xffffffff) * 0x20);
                if ((*pbVar1 & 1) == 0) {
                  FUN_10029dd98(param_1,pbVar1);
                  goto LAB_10029c404;
                }
                uVar9 = 0xc1;
                uVar11 = 0xb5;
              }
            }
            else {
              uVar9 = 0xc1;
              uVar11 = 0xab;
            }
            goto LAB_10029c5f4;
          }
        }
        else {
          if (bVar4 == 4) {
            if (iVar10 == -1) {
              (**(code **)(*(long *)(param_3 + 0x18) + 0x18))(param_1,param_2,param_3);
              if ((int)param_1 != 0) {
                return param_1;
              }
              uVar9 = 0x44;
              uVar11 = 200;
            }
            else {
              uVar9 = 0xc1;
              uVar11 = 0xbf;
            }
            goto LAB_10029c5f4;
          }
          if (bVar4 == 5) {
            if (iVar10 == -1) {
              param_4 = 0xffffffff;
              param_5 = 0;
              goto LAB_10029c478;
            }
            uVar9 = 0xc1;
            uVar11 = 0xa2;
            goto LAB_10029c5f4;
          }
        }
        uVar9 = 0xc1;
        uVar11 = 0x108;
      }
LAB_10029c5f4:
      FUN_1002bae20(0xc,0,uVar9,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_enc.c"
                    ,uVar11);
      return (long *)0xffffffff;
    }
  }
  else {
    FUN_10032b790();
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032b7b8();
}

