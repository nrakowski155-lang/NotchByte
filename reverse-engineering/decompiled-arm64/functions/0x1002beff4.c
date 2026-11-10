// rea decompile_all
// name: FUN_1002beff4
// address: 0x1002beff4
// body: available
// range: 0x1002beff4-0x1002bf073 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002beff4(long param_1,undefined8 *param_2,ulong *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(char *)(puVar3 + 8) == '\0') {
    uVar1 = 0x82;
    uVar2 = 0x4c;
LAB_1002bf04c:
    FUN_1002bae20(6,0,uVar1,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_ed25519_asn1.c"
                  ,uVar2);
    uVar1 = 0;
  }
  else {
    if (param_2 != (undefined8 *)0x0) {
      if (*param_3 < 0x20) {
        uVar1 = 100;
        uVar2 = 0x56;
        goto LAB_1002bf04c;
      }
      uVar1 = *puVar3;
      uVar4 = puVar3[3];
      uVar2 = puVar3[2];
      param_2[1] = puVar3[1];
      *param_2 = uVar1;
      param_2[3] = uVar4;
      param_2[2] = uVar2;
    }
    *param_3 = 0x20;
    uVar1 = 1;
  }
  return uVar1;
}

