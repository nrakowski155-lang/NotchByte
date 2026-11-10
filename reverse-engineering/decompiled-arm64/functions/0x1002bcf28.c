// rea decompile_all
// name: FUN_1002bcf28
// address: 0x1002bcf28
// body: available
// range: 0x1002bcf28-0x1002bcff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_1002bcf28(undefined8 *param_1,int param_2,uint param_3,undefined8 param_4,undefined8 param_5,
             undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  
  if (((param_1 == (undefined8 *)0x0) || (piVar3 = (int *)*param_1, piVar3 == (int *)0x0)) ||
     (*(code **)(piVar3 + 0x1c) == (code *)0x0)) {
    uVar1 = 0x65;
    uVar2 = 0xc0;
  }
  else if ((param_2 == -1) || (*piVar3 == param_2)) {
    if (*(uint *)(param_1 + 4) == 0) {
      uVar1 = 0x7b;
      uVar2 = 0xc9;
    }
    else {
      if ((*(uint *)(param_1 + 4) & param_3) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001002bcf78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(piVar3 + 0x1c))(param_1,param_4,param_5,param_6);
        return param_1;
      }
      uVar1 = 0x72;
      uVar2 = 0xce;
    }
  }
  else {
    uVar1 = 0x7d;
    uVar2 = 0xc4;
  }
  FUN_1002bae20(6,0,uVar1,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp_ctx.c"
                ,uVar2);
  return (undefined8 *)0x0;
}

