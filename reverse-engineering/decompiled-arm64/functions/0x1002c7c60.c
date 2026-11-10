// rea decompile_all
// name: FUN_1002c7c60
// address: 0x1002c7c60
// body: available
// range: 0x1002c7c60-0x1002c7d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c7d74 to 0x10032ced8 FUN_10032ced8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c7c60(ulong *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_3 + 1);
  iVar6 = (int)param_2[1];
  if (iVar6 < iVar9) {
    puVar2 = param_3;
    FUN_1002c82f0(param_3,(long)iVar6);
    if ((int)puVar2 == 0) {
      uVar5 = 0xe5;
      goto LAB_1002c7d58;
    }
    iVar9 = (int)param_2[1];
    iVar6 = iVar9;
  }
  puVar3 = param_1;
  FUN_1002c7ebc(param_1,(long)iVar6);
  if ((int)puVar3 == 0) {
    return;
  }
  uVar4 = *param_1;
  lVar8 = (long)iVar9;
  FUN_1002c77a0(uVar4,*param_2,*param_3,lVar8);
  iVar6 = (int)param_2[1];
  if (iVar9 < iVar6) {
    do {
      if (1 < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_10032ced8();
      }
      uVar7 = *(ulong *)(*param_2 + lVar8 * 8);
      lVar1 = uVar7 - uVar4;
      uVar4 = (ulong)(uVar7 < uVar4);
      *(long *)(*param_1 + lVar8 * 8) = lVar1;
      lVar8 = lVar8 + 1;
    } while (iVar6 != lVar8);
  }
  if (uVar4 == 0) {
    *(int *)(param_1 + 1) = iVar6;
    *(undefined4 *)(param_1 + 2) = 0;
    return;
  }
  uVar5 = 0xf5;
LAB_1002c7d58:
  FUN_1002bae20(3,0,100,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/add.c"
                ,uVar5);
  return;
}

