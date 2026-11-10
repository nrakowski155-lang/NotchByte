// rea decompile_all
// name: FUN_1002ede10
// address: 0x1002ede10
// body: available
// range: 0x1002ede10-0x1002edf5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002edf58 to 0x10032eb88 FUN_10032eb88 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ede10(undefined8 *param_1,long *param_2,undefined4 *param_3,undefined8 param_4,
                  void *param_5,size_t param_6)

{
  int *piVar1;
  byte bVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined *puVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  undefined *puVar9;
  
  uVar3 = param_4;
  FUN_1002edf5c(param_4,param_6);
  if ((int)uVar3 != 0) {
    iVar7 = (int)param_4;
    if (iVar7 == 4) {
      puVar9 = &UNK_1006659e0;
    }
    else {
      if (iVar7 == 0x72) {
        if (param_6 == 0x24) {
          *param_1 = param_5;
          *param_2 = 0x24;
          *param_3 = 0;
          return;
        }
        goto LAB_1002edf58;
      }
      lVar6 = 6;
      puVar5 = &UNK_1006659e0;
      do {
        lVar6 = lVar6 + -1;
        if (lVar6 == 0) {
          FUN_1002bae20(4,0,0x8e,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa.c"
                        ,0x251);
          return;
        }
        puVar9 = puVar5 + 0x1c;
        piVar1 = (int *)(puVar5 + 0x1c);
        puVar5 = puVar9;
      } while (*piVar1 != iVar7);
    }
    if ((byte)puVar9[4] != param_6) {
      FUN_10032ebb0();
LAB_1002edf58:
                    /* WARNING: Subroutine does not return */
      FUN_10032eb88();
    }
    bVar2 = puVar9[5];
    uVar8 = (ulong)bVar2;
    pvVar4 = (void *)(uVar8 + param_6);
    FUN_1002fc430();
    if (pvVar4 != (void *)0x0) {
      if (bVar2 != 0) {
        _memcpy(pvVar4,puVar9 + 6,uVar8);
      }
      if (param_6 != 0) {
        _memcpy((void *)((long)pvVar4 + uVar8),param_5,param_6);
      }
      *param_1 = pvVar4;
      *param_2 = (long)(uVar8 + param_6);
      *param_3 = 1;
    }
  }
  return;
}

