// rea decompile_all
// name: FUN_1003199a4
// address: 0x1003199a4
// body: available
// range: 0x1003199a4-0x100319a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003199a4(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long lStack_58;
  undefined8 local_48;
  
  if (param_2 == (undefined8 *)0x0) {
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    local_60 = 0;
    param_2 = &local_80;
    lStack_58 = param_1;
  }
  puVar1 = &local_48;
  local_48 = param_4;
  FUN_100319ab8(puVar1);
  puVar2 = &local_48;
  FUN_100319b20();
  if ((int)puVar2 == 0) {
    FUN_1002fcec8(param_3);
    FUN_100319d84(param_1,param_2,param_3,puVar1,local_48);
    if (param_1 == 0) {
      FUN_1002bae20(0x14,0,0x6e,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_conf.c"
                    ,0x66);
      FUN_1002baec8(4);
    }
  }
  else {
    FUN_100319bcc(param_3,local_48,puVar1,puVar2,param_2);
  }
  return;
}

