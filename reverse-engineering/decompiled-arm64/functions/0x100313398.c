// rea decompile_all
// name: FUN_100313398
// address: 0x100313398
// body: available
// range: 0x100313398-0x1003134ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100313398(long param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  uint *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  uint local_38;
  int local_34;
  
  uVar1 = *(ulong *)(param_1 + 0x10);
  FUN_1002bcf20();
  if (uVar1 == 0) {
    uVar2 = 0x6c;
    uVar5 = 0x50;
  }
  else {
    uVar4 = uVar1;
    FUN_1002bb86c();
    if ((int)uVar4 == 6) {
      uVar2 = *(undefined8 *)(param_1 + 0x10);
      FUN_1002c01f8(uVar2,&local_34);
      if ((int)uVar2 == 0) {
        return;
      }
      if (local_34 == 6) {
        FUN_100316740(param_1,param_2);
        return;
      }
    }
    uVar4 = uVar1;
    FUN_1002bb86c();
    if ((int)uVar4 == 0x3b5) {
      FUN_1002fd1c0();
      uVar6 = 0xffffffff;
LAB_10031341c:
      FUN_1003278dc(param_2,uVar4,uVar6,0);
      return;
    }
    FUN_1002d8494();
    if (param_1 == 0) {
      uVar2 = 0x6c;
      uVar5 = 0x67;
    }
    else {
      FUN_1002d7fdc();
      if (((int)param_1 != 4) && ((int)param_1 != 0x101)) {
        uVar4 = uVar1;
        FUN_1002bb86c(uVar1);
        puVar3 = &local_38;
        FUN_1002fd818(puVar3,param_1,uVar4);
        if ((int)puVar3 != 0) {
          FUN_1002bb86c();
          uVar6 = 5;
          if ((int)uVar1 != 6) {
            uVar6 = 0xffffffff;
          }
          uVar4 = (ulong)local_38;
          FUN_1002fd1c0(uVar4);
          goto LAB_10031341c;
        }
      }
      uVar2 = 0x6f;
      uVar5 = 0x6f;
    }
  }
  FUN_1002bae20(0xc,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/algorithm.c"
                ,uVar5);
  return;
}

