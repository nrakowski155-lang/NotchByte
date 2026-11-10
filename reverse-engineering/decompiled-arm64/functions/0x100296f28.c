// rea decompile_all
// name: FUN_100296f28
// address: 0x100296f28
// body: available
// range: 0x100296f28-0x100296fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100296f28(undefined4 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int local_34;
  undefined8 local_30;
  long lStack_28;
  
  if (-1 < param_3) {
    local_30 = *param_2;
    puVar1 = &local_30;
    lStack_28 = param_3;
    FUN_1002a42a4(puVar1,&local_34);
    if ((int)puVar1 == 0) {
      FUN_1002bae20(0xc,0,0x6d,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_bool.c"
                    ,0x55);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
      if (local_34 != 0) {
        uVar2 = 0xff;
      }
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = uVar2;
      }
      *param_2 = local_30;
    }
    return uVar2;
  }
  return 0xffffffff;
}

