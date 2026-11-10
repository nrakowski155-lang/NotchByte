// rea decompile_all
// name: FUN_1002d6708
// address: 0x1002d6708
// body: available
// range: 0x1002d6708-0x1002d683b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d6838 to 0x10032dbf8 FUN_10032dbf8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d6708(ulong *param_1,undefined8 param_2,ulong param_3,ulong param_4,uint param_5)

{
  ulong uVar1;
  ulong *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong local_48;
  
  uVar1 = *param_1;
  FUN_1002d2e94();
  if (uVar1 == param_5) {
    uVar1 = *param_1;
    FUN_1002d2e9c();
    if (uVar1 == param_5) {
      uVar1 = *param_1;
      FUN_1002d2e8c();
      if (uVar1 == 0xd) {
        uVar1 = *param_1;
        FUN_1002d2e84();
        if (uVar1 == param_3) {
          if ((param_4 == 0) || (param_5 == param_4)) {
            puVar2 = param_1 + 1;
            FUN_1002d4348(puVar2,0,&local_48,param_2,param_3);
            *(char *)(param_1 + 0x48) = (char)param_5;
            if ((param_5 & 1) == 0) {
              param_1[0x20] = local_48;
              param_1[0x21] = (ulong)puVar2;
              *(uint *)(param_1 + 0x22) = param_5;
              *(undefined4 *)((long)param_1 + 0x114) = 2;
              return 1;
            }
            uVar3 = 0x44;
            uVar4 = 0x132;
          }
          else {
            uVar3 = 0x74;
            uVar4 = 0x128;
          }
        }
        else {
          uVar3 = 0x66;
          uVar4 = 0x11f;
        }
        FUN_1002bae20(0x1e,0,uVar3,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/e_aesccm.c"
                      ,uVar4);
        return 0;
      }
      goto LAB_1002d6838;
    }
  }
  else {
    FUN_10032dba8();
  }
  FUN_10032dbd0();
LAB_1002d6838:
                    /* WARNING: Subroutine does not return */
  FUN_10032dbf8();
}

