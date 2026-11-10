// rea decompile_all
// name: FUN_1002d3ea0
// address: 0x1002d3ea0
// body: available
// range: 0x1002d3ea0-0x1002d405f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d4028 to 0x1002d3b04 FUN_1002d3b04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002d405c to 0x10032da90 FUN_10032da90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d3ea0(long *param_1,void *param_2,uint *param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  
  if ((int)param_1[0x12] == 0) {
    lVar6 = *param_1;
    uVar1 = *(uint *)(lVar6 + 4);
    uVar7 = (ulong)uVar1;
    iVar4 = (int)param_5;
    if (uVar1 < 2 || iVar4 <= (int)(uVar1 ^ 0x7fffffff)) {
      if ((*(byte *)(lVar6 + 0x15) >> 2 & 1) != 0) {
        (**(code **)(lVar6 + 0x28))(param_1,param_2,param_4,(long)iVar4);
        *param_3 = (uint)param_1 & ((int)(uint)param_1 >> 0x1f ^ 0xffffffffU);
        return;
      }
      if (iVar4 < 1) {
        *param_3 = 0;
        return;
      }
      if ((*(byte *)((long)param_1 + 0x21) >> 3 & 1) != 0) {
        FUN_1002d3b04(param_1,param_2,param_3,param_4,param_5);
        return;
      }
      if (uVar1 < 0x21) {
        iVar4 = *(int *)((long)param_1 + 0x6c);
        if (iVar4 != 0) {
          if (uVar1 != 0) {
            _memcpy(param_2,param_1 + 0xe,uVar7);
          }
          param_2 = (void *)((long)param_2 + uVar7);
        }
        plVar2 = param_1;
        FUN_1002d3b04(param_1,param_2,param_3,param_4,param_5);
        if ((int)plVar2 == 0) {
          return;
        }
        if ((uVar1 < 2) || (*(int *)((long)param_1 + 100) != 0)) {
          *(undefined4 *)((long)param_1 + 0x6c) = 0;
        }
        else {
          *param_3 = *param_3 - uVar1;
          *(undefined4 *)((long)param_1 + 0x6c) = 1;
          _memcpy(param_1 + 0xe,(void *)((long)param_2 + (long)(int)*param_3),uVar7);
        }
        if (iVar4 == 0) {
          return;
        }
        *param_3 = *param_3 + uVar1;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_10032da90();
    }
    uVar3 = 0x45;
    uVar5 = 0x19a;
  }
  else {
    uVar3 = 0x42;
    uVar5 = 0x192;
  }
  FUN_1002bae20(0x1e,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/cipher.c"
                ,uVar5);
  return;
}

