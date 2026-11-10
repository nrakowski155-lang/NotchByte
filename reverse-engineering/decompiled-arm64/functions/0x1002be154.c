// rea decompile_all
// name: FUN_1002be154
// address: 0x1002be154
// body: available
// range: 0x1002be154-0x1002be1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002be154(long param_1,ulong param_2,ulong *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((*(long *)(param_1 + 0x10) == 0) || (*(long *)(param_1 + 0x18) == 0)) {
    FUN_1002bae20(6,0,0x75,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_ec.c"
                  ,0x8e);
LAB_1002be1cc:
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x10) + 8);
    if (param_2 == 0) {
      FUN_1002db590();
      iVar1 = (int)uVar3;
      FUN_1002d9dc8();
      param_2 = (ulong)(iVar1 + 7U >> 3);
    }
    else {
      uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 8);
      FUN_1002db598(uVar2);
      FUN_1002b9d3c(param_2,*param_3,uVar2,uVar3,0);
      if ((int)param_2 < 0) goto LAB_1002be1cc;
      param_2 = param_2 & 0xffffffff;
    }
    *param_3 = param_2;
    uVar3 = 1;
  }
  return uVar3;
}

