// rea decompile_all
// name: FUN_100298c10
// address: 0x100298c10
// body: available
// range: 0x100298c10-0x100298caf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ** FUN_100298c10(undefined8 *param_1,int *param_2)

{
  ulong uVar1;
  uint **ppuVar2;
  uint *local_40;
  uint local_38 [2];
  undefined8 local_30;
  undefined8 uStack_28;
  
  if (param_2 != (int *)0x0) {
    ppuVar2 = &local_40;
    uVar1 = (ulong)(uint)param_2[1];
    FUN_1002989c0();
    if ((int)uVar1 == -1) {
      FUN_1002bae20(0xc,0,0xb9,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_strex.c"
                    ,0x171);
      ppuVar2 = (uint **)0xffffffff;
    }
    else {
      local_40 = local_38;
      local_38[0] = 0;
      local_30 = 0;
      uStack_28 = 0;
      FUN_100297db8(&local_40,*(undefined8 *)(param_2 + 2),(long)*param_2,uVar1,0x2000);
      if (-1 < (int)ppuVar2) {
        *param_1 = local_30;
        ppuVar2 = (uint **)(ulong)local_38[0];
      }
    }
    return ppuVar2;
  }
  return (uint **)(undefined1 *)0xffffffff;
}

