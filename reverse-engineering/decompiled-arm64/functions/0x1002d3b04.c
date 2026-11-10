// rea decompile_all
// name: FUN_1002d3b04
// address: 0x1002d3b04
// body: available
// range: 0x1002d3b04-0x1002d3d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d3d44 to 0x10032d9f0 FUN_10032d9f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d3b04(long *param_1,long param_2,uint *param_3,void *param_4,ulong param_5)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  size_t sVar10;
  uint uVar11;
  
  if ((int)param_1[0x12] == 0) {
    *(undefined4 *)(param_1 + 0x12) = 1;
    lVar8 = *param_1;
    uVar11 = *(uint *)(lVar8 + 4);
    uVar5 = (uint)param_5;
    if ((int)uVar11 < 2 || (int)uVar5 <= (int)(uVar11 ^ 0x7fffffff)) {
      if ((*(byte *)(lVar8 + 0x15) >> 2 & 1) == 0) {
        if ((int)uVar5 < 1) {
          *param_3 = 0;
          if (uVar5 != 0) {
            return;
          }
        }
        else {
          uVar7 = *(uint *)((long)param_1 + 100);
          if (uVar7 == 0) {
            plVar3 = param_1;
            FUN_1002d3d48(param_1,param_5);
            if ((int)plVar3 == 0) {
              plVar3 = param_1;
              (**(code **)(*param_1 + 0x28))(param_1,param_2,param_4,param_5 & 0xffffffff);
              if ((int)plVar3 == 0) {
                *param_3 = 0;
                return;
              }
              *param_3 = uVar5;
              goto LAB_1002d3d08;
            }
            uVar7 = *(uint *)((long)param_1 + 100);
          }
          if (0x20 < (int)uVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_10032d9f0();
          }
          if (uVar7 == 0) {
            uVar11 = 0;
          }
          else {
            lVar9 = (long)(int)uVar11;
            sVar10 = lVar9 - (int)uVar7;
            lVar8 = (long)param_1 + 0x44;
            if ((int)uVar5 < (int)sVar10) {
              _memcpy((void *)(lVar8 + (int)uVar7),param_4,param_5 & 0xffffffff);
              *(uint *)((long)param_1 + 100) = *(int *)((long)param_1 + 100) + uVar5;
              *param_3 = 0;
              goto LAB_1002d3d08;
            }
            if (uVar11 != uVar7) {
              _memcpy((void *)(lVar8 + (int)uVar7),param_4,sVar10);
            }
            plVar3 = param_1;
            (**(code **)(*param_1 + 0x28))(param_1,param_2,lVar8,lVar9);
            if ((int)plVar3 == 0) {
              return;
            }
            param_4 = (void *)((long)param_4 + sVar10);
            param_2 = param_2 + lVar9;
            param_5 = (ulong)(uVar5 - (int)sVar10);
          }
          *param_3 = uVar11;
          plVar3 = param_1;
          FUN_1002d3d48(param_1,param_5);
          iVar2 = (int)plVar3;
          iVar1 = (int)param_5 - iVar2;
          if (0 < iVar1) {
            plVar3 = param_1;
            (**(code **)(*param_1 + 0x28))(param_1,param_2,param_4,iVar1);
            if ((int)plVar3 == 0) {
              return;
            }
            *param_3 = *param_3 + iVar1;
          }
          if (iVar2 != 0) {
            _memcpy((void *)((long)param_1 + 0x44),(void *)((long)param_4 + (long)iVar1),(long)iVar2
                   );
          }
          *(int *)((long)param_1 + 100) = iVar2;
        }
      }
      else {
        plVar3 = param_1;
        (**(code **)(lVar8 + 0x28))(param_1,param_2,param_4,(long)(int)uVar5);
        if ((int)(uint)plVar3 < 0) {
          return;
        }
        *param_3 = (uint)plVar3;
      }
LAB_1002d3d08:
      *(undefined4 *)(param_1 + 0x12) = 0;
      return;
    }
    uVar4 = 0x45;
    uVar6 = 0x10f;
  }
  else {
    uVar4 = 0x42;
    uVar6 = 0x103;
  }
  FUN_1002bae20(0x1e,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/cipher.c"
                ,uVar6);
  return;
}

