// rea decompile_all
// name: FUN_1002bc7c4
// address: 0x1002bc7c4
// body: available
// range: 0x1002bc7c4-0x1002bc897 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002bc7c4(long param_1,long *param_2,undefined8 *param_3,ulong param_4)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 local_50;
  ulong uStack_48;
  
  puVar2 = &local_50;
  lVar1 = param_1;
  FUN_1002bb450();
  if (lVar1 != 0) {
    local_50 = *param_3;
    uStack_48 = param_4 & ((long)param_4 >> 0x3f ^ 0xffffffffffffffffU);
    if ((int)param_1 == 6) {
      FUN_100306844();
      if ((puVar2 != (undefined8 *)0x0) &&
         (lVar3 = lVar1, FUN_1002bb950(lVar1,puVar2), (int)lVar3 != 0)) {
        *param_3 = local_50;
        if (param_2 == (long *)0x0) {
          return lVar1;
        }
        FUN_1002bb478(*param_2);
        *param_2 = lVar1;
        return lVar1;
      }
      FUN_1002ed5a0(puVar2);
    }
    else {
      FUN_1002bae20(6,0,0x81,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp_asn1.c"
                    ,0x177);
    }
    FUN_1002bb478(lVar1);
  }
  return 0;
}

