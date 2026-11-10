// rea decompile_all
// name: FUN_1002d97d0
// address: 0x1002d97d0
// body: available
// range: 0x1002d97d0-0x1002d9927 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002d97d0(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  
  lVar1 = param_1;
  FUN_1002c811c();
  if (0x42 < (uint)lVar1) {
    FUN_1002bae20(0xf,0,0x6e,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec.c"
                  ,0xe5);
    return (long *)0x0;
  }
  if (param_4 == 0) {
    FUN_1002c8e3c();
    lVar6 = lVar1;
    if (lVar1 == 0) {
      return (long *)0x0;
    }
  }
  else {
    lVar1 = param_4;
    lVar6 = 0;
  }
  FUN_1002c8ec8(lVar1);
  lVar2 = lVar1;
  FUN_1002c8f6c();
  lVar3 = lVar1;
  FUN_1002c8f6c();
  plVar7 = (long *)0x0;
  if ((lVar2 != 0) && (lVar3 != 0)) {
    lVar4 = lVar2;
    FUN_1002c94f0(lVar2,param_2,param_1,lVar1);
    if (((int)lVar4 != 0) &&
       (lVar4 = lVar3, FUN_1002c94f0(lVar3,param_3,param_1,lVar1), (int)lVar4 != 0)) {
      plVar7 = (long *)0x220;
      FUN_1002fc488();
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      *(undefined4 *)((long)plVar7 + 0x21c) = 1;
      plVar5 = plVar7;
      FUN_1002dc6b4();
      *plVar7 = (long)plVar5;
      FUN_1002ce7e8(plVar7 + 0x25);
      FUN_1002ce7e8(plVar7 + 0x1d);
      plVar7[1] = (long)plVar7;
      plVar5 = plVar7;
      FUN_1002e3dd4(plVar7,param_1,lVar2,lVar3,lVar1);
      if ((int)plVar5 != 0) goto LAB_1002d98fc;
      FUN_1002d9928(plVar7);
    }
    plVar7 = (long *)0x0;
  }
LAB_1002d98fc:
  FUN_1002c9060(lVar1);
  FUN_1002c8e64(lVar6);
  return plVar7;
}

