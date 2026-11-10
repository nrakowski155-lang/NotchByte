// rea decompile_all
// name: FUN_1002a05b4
// address: 0x1002a05b4
// body: available
// range: 0x1002a05b4-0x1002a06f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a05b4(undefined8 *param_1,long param_2,undefined8 *param_3,long param_4)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  
  puVar3 = &DAT_100721780;
  puVar2 = puVar3;
  FUN_10029e788();
  FUN_10029e788();
  if (puVar2 != (undefined *)0x0 && puVar3 != (undefined *)0x0) {
    plVar4 = *(long **)(puVar2 + 0x28);
    if ((*plVar4 == 0) && (plVar5 = *(long **)(puVar3 + 0x28), *plVar5 == 0)) {
      if (plVar4[5] == 0) {
        if (param_2 == 0) {
          param_2 = plVar4[4];
        }
        else {
          plVar4[4] = param_2;
        }
        FUN_1002fc430();
        plVar4[5] = param_2;
        if (param_2 == 0) goto LAB_1002a063c;
        plVar4[2] = 0;
        plVar4[3] = 0;
      }
      if (plVar5[5] == 0) {
        if (param_4 == 0) {
          param_4 = plVar5[4];
        }
        else {
          plVar5[4] = param_4;
        }
        FUN_1002fc430();
        plVar5[5] = param_4;
        if (param_4 == 0) goto LAB_1002a063c;
        plVar5[2] = 0;
        plVar5[3] = 0;
      }
      *plVar4 = (long)puVar3;
      *(undefined4 *)(plVar4 + 1) = 0;
      plVar4[6] = 0;
      *plVar5 = (long)puVar2;
      *(undefined4 *)(plVar5 + 1) = 0;
      plVar5[6] = 0;
      uVar1 = 1;
      *(undefined4 *)(puVar2 + 0x10) = 1;
      *(undefined4 *)(puVar3 + 0x10) = 1;
      goto LAB_1002a0658;
    }
    FUN_1002bae20(0x11,0,0x69,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bio/pair.c"
                  ,0x135);
  }
LAB_1002a063c:
  FUN_10029e7f0(puVar2);
  FUN_10029e7f0(puVar3);
  puVar2 = (undefined *)0x0;
  puVar3 = (undefined *)0x0;
  uVar1 = 0;
LAB_1002a0658:
  *param_1 = puVar2;
  *param_3 = puVar3;
  return uVar1;
}

