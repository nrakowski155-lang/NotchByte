// rea decompile_all
// name: FUN_10030a9d8
// address: 0x10030a9d8
// body: available
// range: 0x10030a9d8-0x10030aaa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10030a9d8(undefined8 *param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined8 uVar4;
  undefined8 local_40;
  long local_38;
  int iVar2;
  int iVar3;
  
  iVar1 = (int)&local_40;
  iVar2 = (int)&local_40;
  iVar3 = (int)&local_40;
  local_40 = param_3;
  local_38 = param_4;
  FUN_10030d248(&local_40,*param_1,param_2,-(*(byte *)(param_1 + 0x47c) & 1));
  if (((iVar1 == 0) ||
      (FUN_10030d248(&local_40,*param_1,param_2 + 0x90,-(*(byte *)(param_1 + 0x47c) & 1)),
      iVar2 == 0)) ||
     (FUN_10030d248(&local_40,*param_1,param_2 + 0x120,-(*(byte *)(param_1 + 0x47c) & 1)),
     iVar3 == 0 || local_38 != 0)) {
    FUN_1002bae20(0x20,0,0x69,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/pmbtoken.c"
                  ,0x114);
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

