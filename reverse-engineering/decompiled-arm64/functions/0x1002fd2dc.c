// rea decompile_all
// name: FUN_1002fd2dc
// address: 0x1002fd2dc
// body: available
// range: 0x1002fd2dc-0x1002fd3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1002fd2dc(code *param_1,char *param_2)

{
  int iVar1;
  size_t sVar3;
  undefined1 *puVar4;
  undefined1 auStack_70 [48];
  undefined1 local_40 [8];
  undefined8 local_38;
  int iVar2;
  
  iVar1 = (int)auStack_70;
  iVar2 = (int)auStack_70;
  puVar4 = auStack_70;
  FUN_1002a2620(auStack_70,0x20);
  if (iVar1 != 0) {
    sVar3 = _strlen(param_2);
    FUN_1002a3368(auStack_70,param_2,sVar3);
    if ((iVar2 != 0) && (FUN_1002a26d8(auStack_70,&local_38,local_40), (int)puVar4 != 0)) {
      if (param_1 == (code *)0x0) {
        puVar4 = (undefined1 *)0x0;
      }
      else {
        (*param_1)();
      }
      FUN_1002986a0();
      FUN_1002fc508(local_38);
      return puVar4;
    }
  }
  FUN_1002bae20(8,0,0x65,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/obj/obj.c"
                ,0x195);
  FUN_1002a26b0(auStack_70);
  return (undefined1 *)0x0;
}

