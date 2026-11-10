// rea decompile_all
// name: FUN_1002cec24
// address: 0x1002cec24
// body: available
// range: 0x1002cec24-0x1002ced6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ced6c to 0x10032d3d8 FUN_10032d3d8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_1002cec24(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  if ((*(int *)(param_2 + 2) != 0) || (*(int *)(param_3 + 2) != 0)) {
    FUN_1002bae20(3,0,0x6d,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/montgomery.c"
                  ,0x1a5);
    return (undefined8 *)0x0;
  }
  uVar1 = *(uint *)(param_4 + 0x20);
  if (((1 < (int)uVar1) && (*(uint *)(param_2 + 1) == uVar1)) && (*(uint *)(param_3 + 1) == uVar1))
  {
    puVar3 = param_1;
    FUN_1002c7ebc(param_1,uVar1);
    if ((int)puVar3 == 0) {
      return (undefined8 *)0x0;
    }
    if (uVar1 < 0x401) {
      uVar4 = *param_1;
      FUN_1002c64e0(uVar4,*param_2,*param_3,*(undefined8 *)(param_4 + 0x18),param_4 + 0x30,uVar1);
      if ((int)uVar4 != 0) {
        *(undefined4 *)(param_1 + 2) = 0;
        *(uint *)(param_1 + 1) = uVar1;
        return (undefined8 *)0x1;
      }
    }
    else {
      FUN_10032d400();
    }
                    /* WARNING: Subroutine does not return */
    FUN_10032d3d8();
  }
  FUN_1002c8ec8(param_5);
  lVar5 = param_5;
  FUN_1002c8f6c();
  if (lVar5 != 0) {
    if (param_2 == param_3) {
      lVar6 = lVar5;
      FUN_1002cfb00();
      iVar2 = (int)lVar6;
    }
    else {
      lVar6 = lVar5;
      FUN_1002cf89c();
      iVar2 = (int)lVar6;
    }
    if (iVar2 != 0) {
      FUN_1002cedf4(param_1,lVar5,param_4);
      goto LAB_1002ced5c;
    }
  }
  param_1 = (undefined8 *)0x0;
LAB_1002ced5c:
  FUN_1002c9060(param_5);
  return param_1;
}

