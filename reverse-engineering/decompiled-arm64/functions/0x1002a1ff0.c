// rea decompile_all
// name: FUN_1002a1ff0
// address: 0x1002a1ff0
// body: available
// range: 0x1002a1ff0-0x1002a2083 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_1002a1ff0(ulong *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  ulong *puVar2;
  
  if (param_3 != 0) {
    uVar1 = *param_1 + param_3;
    if (CARRY8(*param_1,param_3)) {
      FUN_1002bae20(7,0,0x45,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/buf/buf.c"
                    ,0x7f);
      puVar2 = (ulong *)0x0;
    }
    else {
      puVar2 = param_1;
      FUN_1002a1ee4(param_1,uVar1);
      if ((int)puVar2 != 0) {
        _memcpy((void *)(param_1[1] + *param_1),param_2,param_3);
        *param_1 = uVar1;
        puVar2 = (ulong *)0x1;
      }
    }
    return puVar2;
  }
  return (ulong *)0x1;
}

