// rea decompile_all
// name: FUN_1002cf188
// address: 0x1002cf188
// body: available
// range: 0x1002cf188-0x1002cf277 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002cf188(undefined8 param_1,long param_2,long *param_3,long param_4,long param_5)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  iVar2 = *(int *)(param_5 + 0x20);
  if (iVar2 == param_2 && (long)iVar2 * 2 - param_4 == 0) {
    uVar3 = *(undefined8 *)(param_5 + 0x18);
    uVar5 = 0;
    if (iVar2 != 0) {
      lVar7 = *(long *)(param_5 + 0x30);
      plVar6 = param_3;
      lVar8 = param_2;
      do {
        plVar4 = plVar6;
        FUN_1002cd318(plVar6,uVar3,param_2,*plVar6 * lVar7);
        uVar1 = (long)plVar4 + uVar5 + plVar6[param_2];
        uVar5 = (ulong)((uint)(uVar1 <= (ulong)plVar6[param_2]) &
                       ((uint)((long)plVar4 + uVar5 != 0) | (uint)uVar5));
        plVar6[param_2] = uVar1;
        plVar6 = plVar6 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    FUN_1002c956c(param_1,param_3 + param_2,uVar5,uVar3,param_2);
    uVar3 = 1;
  }
  else {
    FUN_1002bae20(3,0,0x42,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/montgomery.c"
                  ,0x126);
    uVar3 = 0;
  }
  return uVar3;
}

