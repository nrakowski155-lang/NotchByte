// rea decompile_all
// name: FUN_1002be06c
// address: 0x1002be06c
// body: available
// range: 0x1002be06c-0x1002be12b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002be06c(long param_1,long param_2,ulong *param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint local_44;
  
  uVar3 = *(ulong *)(*(long *)(param_1 + 0x10) + 8);
  if (param_2 == 0) {
    FUN_1002b9fec();
    *param_3 = uVar3;
  }
  else {
    uVar4 = *param_3;
    uVar2 = uVar3;
    FUN_1002b9fec();
    if (uVar4 < uVar2) {
      FUN_1002bae20(6,0,100,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_ec.c"
                    ,0x79);
    }
    else {
      iVar1 = 0;
      FUN_1002b9ef0(0,param_4,param_5,param_2,&local_44,uVar3);
      if (iVar1 != 0) {
        *param_3 = (ulong)local_44;
      }
    }
  }
  return;
}

