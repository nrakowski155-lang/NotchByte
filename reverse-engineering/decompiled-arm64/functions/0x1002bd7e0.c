// rea decompile_all
// name: FUN_1002bd7e0
// address: 0x1002bd7e0
// body: available
// range: 0x1002bd7e0-0x1002bd8bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002bd7e0(long *param_1,long *param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  
  if (((param_1 == (long *)0x0) || (*param_1 == 0)) ||
     (pcVar4 = *(code **)(*param_1 + 0x68), pcVar4 == (code *)0x0)) {
    uVar2 = 0x7d;
    uVar3 = 0x1c9;
  }
  else {
    if ((int)param_1[4] == 0x200) {
      if (param_2 == (long *)0x0) {
        return 0;
      }
      if (*param_2 == 0) {
        plVar1 = param_1;
        FUN_1002bb450();
        *param_2 = (long)plVar1;
        if (plVar1 == (long *)0x0) {
          uVar2 = 6;
          uVar3 = 0x1d8;
          goto LAB_1002bd864;
        }
        pcVar4 = *(code **)(*param_1 + 0x68);
      }
      (*pcVar4)();
      if ((int)param_1 == 0) {
        FUN_1002bb478(*param_2);
        *param_2 = 0;
        return 0;
      }
      return 1;
    }
    uVar2 = 0x7e;
    uVar3 = 0x1cd;
  }
LAB_1002bd864:
  FUN_1002bae20(6,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp_ctx.c"
                ,uVar3);
  return 0;
}

