// rea decompile_all
// name: FUN_1002dbb90
// address: 0x1002dbb90
// body: available
// range: 0x1002dbb90-0x1002dbca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002dbb90(long *param_1)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if ((param_1 == (long *)0x0) || (lVar2 = *param_1, lVar2 == 0)) {
    uVar5 = 0x43;
    uVar6 = 0x1e2;
  }
  else {
    FUN_1002d9da8();
    if (0x9f < (int)lVar2) {
      lVar2 = *param_1;
      plVar3 = (long *)0x60;
      FUN_1002fc488();
      if (plVar3 != (long *)0x0) {
        *plVar3 = (long)(plVar3 + 3);
        uVar1 = *(undefined4 *)(lVar2 + 0x108);
        *(undefined4 *)(plVar3 + 1) = uVar1;
        *(undefined4 *)((long)plVar3 + 0xc) = uVar1;
        *(undefined4 *)((long)plVar3 + 0x14) = 2;
      }
      lVar2 = *param_1;
      FUN_1002d9eb8();
      if ((plVar3 != (long *)0x0) && (lVar2 != 0)) {
        lVar4 = *param_1;
        FUN_1002e3a04(lVar4,plVar3 + 3,&DAT_10063eba0);
        if ((int)lVar4 != 0) {
          lVar4 = *param_1;
          FUN_1002daa94(lVar4,lVar2 + 8,plVar3 + 3);
          if ((int)lVar4 != 0) {
            FUN_1002fc508(param_1[2]);
            param_1[2] = (long)plVar3;
            FUN_1002d9f2c(param_1[1]);
            param_1[1] = lVar2;
            return 1;
          }
        }
      }
      FUN_1002d9f2c(lVar2);
      FUN_1002fc508(plVar3);
      return 0;
    }
    uVar5 = 0x70;
    uVar6 = 0x1e8;
  }
  FUN_1002bae20(0xf,0,uVar5,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec_key.c"
                ,uVar6);
  return 0;
}

