// rea decompile_all
// name: FUN_100325634
// address: 0x100325634
// body: available
// range: 0x100325634-0x100325753 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100325634(long *param_1,long param_2,long param_3,long param_4)

{
  code *pcVar1;
  long *plVar2;
  char *pcVar3;
  code *pcVar4;
  long lVar5;
  
  FUN_1003255cc();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  plVar2 = param_1 + 0x10;
  FUN_1002c26e0();
  if (param_2 == 0) {
    FUN_1002bae20(0xb,0,0x43,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x509_vfy.c"
                  ,0x602);
  }
  else {
    FUN_100326024();
    param_1[4] = (long)plVar2;
    if (plVar2 != (long *)0x0) {
      param_1[6] = *(long *)(param_2 + 0xe0);
      FUN_1003260b4();
      if ((int)plVar2 != 0) {
        lVar5 = param_1[4];
        pcVar3 = "default";
        FUN_1003267a4("default");
        FUN_1003260b4(lVar5,pcVar3);
        if ((int)lVar5 != 0) {
          pcVar4 = FUN_100325754;
          if (*(code **)(param_2 + 0xe0) != (code *)0x0) {
            pcVar4 = *(code **)(param_2 + 0xe0);
          }
          pcVar1 = FUN_100325758;
          if (*(code **)(param_2 + 0xe8) != (code *)0x0) {
            pcVar1 = *(code **)(param_2 + 0xe8);
          }
          param_1[6] = (long)pcVar4;
          param_1[7] = (long)pcVar1;
          pcVar4 = *(code **)(param_2 + 0xf0);
          if (pcVar4 == (code *)0x0) {
            pcVar4 = FUN_10032582c;
          }
          param_1[8] = (long)pcVar4;
          return 1;
        }
      }
    }
  }
  FUN_1002c26e8(&DAT_1007727d8,param_1,param_1 + 0x10);
  if (param_1[4] != 0) {
    FUN_100326048();
  }
  param_1[0x10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return 0;
}

