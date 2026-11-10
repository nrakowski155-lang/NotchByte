// rea decompile_all
// name: FUN_1002d4eb8
// address: 0x1002d4eb8
// body: available
// range: 0x1002d4eb8-0x1002d4fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002d4eb8(long *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  long lVar5;
  
  lVar5 = param_1[2];
  uVar1 = *(uint *)(*param_1 + 0x14) & 0x3f;
  if (uVar1 == 5) {
    bVar2 = false;
  }
  else {
    bVar2 = uVar1 == 2;
    if ((param_4 == 0) && (0xfffffffd < uVar1 - 3)) {
      FUN_1002c45e0(param_2,(int)param_1[3] << 3,lVar5);
      iVar3 = (int)param_2;
      pcVar4 = FUN_1002c4720;
      if (uVar1 != 2) {
        pcVar4 = (code *)0x0;
      }
      *(code **)(lVar5 + 0xf8) = FUN_1002c46c0;
      *(code **)(lVar5 + 0x100) = pcVar4;
      goto LAB_1002d4f78;
    }
  }
  FUN_1002c43c0(param_2,(int)param_1[3] << 3,lVar5);
  iVar3 = (int)param_2;
  *(code **)(lVar5 + 0xf8) = FUN_1002c4660;
  *(undefined8 *)(lVar5 + 0x100) = 0;
  if (bVar2) {
    pcVar4 = FUN_1002c4720;
  }
  else {
    if (uVar1 != 5) goto LAB_1002d4f78;
    pcVar4 = FUN_1002c4b20;
  }
  *(code **)(lVar5 + 0x100) = pcVar4;
LAB_1002d4f78:
  if (iVar3 < 0) {
    FUN_1002bae20(0x1e,0,100,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/e_aes.c"
                  ,0xe4);
  }
  return iVar3 >= 0;
}

