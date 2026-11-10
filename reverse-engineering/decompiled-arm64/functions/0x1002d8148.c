// rea decompile_all
// name: FUN_1002d8148
// address: 0x1002d8148
// body: available
// range: 0x1002d8148-0x1002d825f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d8148(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  if (param_2 == (long *)0x0) {
LAB_1002d81c4:
    FUN_1002bae20(0x1d,0,100,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/digest/digest.c"
                  ,0x8a);
    return;
  }
  plVar1 = (long *)param_2[2];
  plVar2 = param_2;
  if (plVar1 == (long *)0x0) {
    lVar3 = *param_2;
    if (lVar3 == 0) goto LAB_1002d81c4;
    plVar4 = (long *)0x0;
LAB_1002d81a0:
    if (*param_1 == lVar3) {
      plVar1 = (long *)param_1[1];
      param_1[1] = 0;
    }
    else {
      plVar1 = (long *)(ulong)*(uint *)(lVar3 + 0x2c);
      if (*(uint *)(lVar3 + 0x2c) == 0) goto LAB_1002d825c;
      FUN_1002fc430();
      if (plVar1 == (long *)0x0) {
        if (plVar4 == (long *)0x0) {
          return;
        }
        (**(code **)param_2[3])(plVar4);
        return;
      }
    }
LAB_1002d81f0:
    FUN_1002d8038(param_1);
    lVar3 = *param_2;
    *param_1 = lVar3;
    param_1[1] = (long)plVar1;
    if ((lVar3 != 0) && (*(uint *)(lVar3 + 0x2c) != 0)) {
      plVar2 = (long *)param_2[1];
      _memcpy(plVar1,plVar2,(ulong)*(uint *)(lVar3 + 0x2c));
    }
    lVar3 = param_2[3];
    param_1[2] = (long)plVar4;
    param_1[3] = lVar3;
    plVar1 = (long *)0x1;
    if ((plVar4 == (long *)0x0) || (param_2 = plVar2, lVar3 != 0)) {
      return;
    }
  }
  else {
    if (param_2[3] != 0) {
      (**(code **)(param_2[3] + 8))();
      if (plVar1 == (long *)0x0) {
        return;
      }
      lVar3 = *param_2;
      plVar4 = plVar1;
      if (lVar3 != 0) goto LAB_1002d81a0;
      plVar1 = (long *)0x0;
      goto LAB_1002d81f0;
    }
    FUN_10032dcc0();
  }
  FUN_10032dd10();
  plVar2 = param_2;
LAB_1002d825c:
  FUN_10032dce8();
  FUN_1002d8038();
  lVar6 = *plVar2;
  lVar5 = plVar2[3];
  lVar3 = plVar2[2];
  plVar1[1] = plVar2[1];
  *plVar1 = lVar6;
  plVar1[3] = lVar5;
  plVar1[2] = lVar3;
  plVar2[1] = 0;
  *plVar2 = 0;
  plVar2[3] = 0;
  plVar2[2] = 0;
  return;
}

