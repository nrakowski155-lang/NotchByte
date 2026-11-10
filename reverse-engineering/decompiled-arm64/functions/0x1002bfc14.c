// rea decompile_all
// name: FUN_1002bfc14
// address: 0x1002bfc14
// body: available
// range: 0x1002bfc14-0x1002bfd3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002bfd38 to 0x1003076b4 FUN_1003076b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bfc14(long param_1,long param_2,ulong *param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar4 = *(long *)(param_1 + 0x28);
  lVar1 = *(long *)(param_1 + 0x10);
  uVar3 = *(undefined8 *)(lVar1 + 8);
  FUN_1002bb82c();
  uVar5 = (ulong)(int)lVar1;
  if (param_2 == 0) {
    *param_3 = uVar5;
  }
  else if (*param_3 < uVar5) {
    FUN_1002bae20(6,0,100,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_rsa.c"
                  ,0x13d);
  }
  else {
    if (*(int *)(lVar4 + 0x10) != 4) {
      FUN_1003076b4(uVar3,param_3,param_2,*param_3,param_4,param_5);
      return;
    }
    lVar1 = lVar4;
    FUN_1002c0394(lVar4,param_1);
    if ((int)lVar1 != 0) {
      uVar2 = *(undefined8 *)(lVar4 + 0x30);
      FUN_1003070ec(uVar2,uVar5,param_4,param_5,*(undefined8 *)(lVar4 + 0x38),
                    *(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x18),
                    *(undefined8 *)(lVar4 + 0x20));
      if ((int)uVar2 != 0) {
        FUN_1003076b4(uVar3,param_3,param_2,*param_3,*(undefined8 *)(lVar4 + 0x30),uVar5,3);
      }
    }
  }
  return;
}

