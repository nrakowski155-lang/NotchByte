// rea decompile_all
// name: FUN_1002d6130
// address: 0x1002d6130
// body: available
// range: 0x1002d6130-0x1002d61fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d6130(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long in_x5;
  long in_x6;
  ulong uVar3;
  ulong uVar4;
  
  if (in_x6 == 0xc) {
    uVar3 = (*(ulong *)(in_x5 + 4) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(in_x5 + 4) & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar3 = uVar3 >> 0x20 | uVar3 << 0x20;
    if (*(char *)(param_1 + 0x238) == '\0') {
      uVar4 = *(ulong *)(param_1 + 0x230);
    }
    else {
      *(ulong *)(param_1 + 0x230) = uVar3;
      *(undefined1 *)(param_1 + 0x238) = 0;
      uVar4 = uVar3;
    }
    uVar4 = uVar4 ^ uVar3;
    if ((uVar4 != 0xffffffffffffffff) && (*(ulong *)(param_1 + 0x228) <= uVar4)) {
      *(ulong *)(param_1 + 0x228) = uVar4 + 1;
      FUN_1002d5970(param_1 + 8);
      return;
    }
    uVar1 = 0x7d;
    uVar2 = 0x57f;
  }
  else {
    uVar1 = 0x79;
    uVar2 = 0x56b;
  }
  FUN_1002bae20(0x1e,0,uVar1,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/e_aes.c"
                ,uVar2);
  return;
}

