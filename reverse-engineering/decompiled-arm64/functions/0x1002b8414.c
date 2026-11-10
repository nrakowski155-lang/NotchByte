// rea decompile_all
// name: FUN_1002b8414
// address: 0x1002b8414
// body: available
// range: 0x1002b8414-0x1002b84c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1002b8414(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auStack_40 [16];
  
  FUN_1002a3ec4(param_1,auStack_40,6);
  if ((int)param_1 == 0) {
    uVar2 = 0x80;
    uVar3 = 0x159;
  }
  else {
    lVar4 = 0;
    do {
      (**(code **)((long)&PTR_FUN_1007222a0 + lVar4))();
      puVar1 = auStack_40;
      FUN_1002a37b4(auStack_40,param_1 + 0x204,param_1[0x20d]);
      if ((int)puVar1 != 0) {
        return param_1;
      }
      lVar4 = lVar4 + 8;
      param_1 = puVar1;
    } while (lVar4 != 0x20);
    uVar2 = 0x7b;
    uVar3 = 0x165;
  }
  FUN_1002bae20(0xf,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ec_extra/ec_asn1.c"
                ,uVar3);
  return (undefined1 *)0x0;
}

