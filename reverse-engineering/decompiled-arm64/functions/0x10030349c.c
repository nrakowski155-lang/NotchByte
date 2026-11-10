// rea decompile_all
// name: FUN_10030349c
// address: 0x10030349c
// body: available
// range: 0x10030349c-0x10030356f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10030349c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [8];
  long local_28;
  
  puVar3 = &local_70;
  FUN_1002a3ec4(param_1,auStack_30,0x20000010);
  if ((int)param_1 != 0) {
    puVar1 = auStack_30;
    FUN_1002a3ec4(puVar1,auStack_40,0x20000010);
    if ((int)puVar1 != 0) {
      puVar1 = auStack_30;
      FUN_1002a3ec4(puVar1,&local_50,4);
      if (((int)puVar1 != 0) && (local_28 == 0)) {
        puVar2 = &uStack_58;
        FUN_1003032b0(puVar2,&local_60,auStack_40,param_2,param_3,local_50,uStack_48);
        if ((int)puVar2 == 0) {
          return (undefined1 *)0x0;
        }
        local_70 = uStack_58;
        uStack_68 = local_60;
        FUN_1002bc2f0(&local_70);
        FUN_1002fc508(uStack_58);
        return (undefined1 *)puVar3;
      }
    }
  }
  FUN_1002bae20(0x13,0,0x68,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8.c"
                ,0x1a8);
  return (undefined1 *)0x0;
}

