// rea decompile_all
// name: FUN_1003194ec
// address: 0x1003194ec
// body: available
// range: 0x1003194ec-0x10031961f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003194ec(int *param_1,long param_2,int param_3)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_1 == (int *)0x0) {
LAB_1003195d0:
    FUN_1002bae20(0x14,0,0x91,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_alt.c"
                  ,0x17f);
    puVar5 = (undefined4 *)0x0;
LAB_1003195f0:
    puVar6 = (undefined4 *)0x0;
  }
  else {
    if (*param_1 == 1) {
      return 1;
    }
    puVar3 = *(undefined4 **)(param_1 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = *(undefined4 **)(param_1 + 6);
      if (puVar3 == (undefined4 *)0x0) goto LAB_1003195d0;
      FUN_100322fd0();
    }
    else {
      FUN_10032196c();
    }
    puVar5 = (undefined4 *)0xffffffff;
    do {
      puVar4 = puVar3;
      FUN_100326f10(puVar3,0x30,puVar5);
      if ((int)puVar4 < 0) {
        return 1;
      }
      puVar1 = puVar3;
      FUN_100326ea4(puVar3,puVar4);
      puVar5 = puVar1;
      FUN_100326e98();
      FUN_10029a224();
      puVar6 = puVar5;
      if (param_3 != 0) {
        FUN_100326f58(puVar3,puVar4);
        FUN_10032986c();
        puVar4 = (undefined4 *)(ulong)((int)puVar4 - 1);
        puVar6 = puVar1;
      }
      if (puVar5 == (undefined4 *)0x0) goto LAB_1003195f0;
      FUN_10031c014();
      if (puVar6 == (undefined4 *)0x0) goto LAB_1003195f4;
      *(undefined4 **)(puVar6 + 2) = puVar5;
      *puVar6 = 1;
      lVar2 = param_2;
      FUN_100309f78(param_2,puVar6);
      puVar5 = puVar4;
    } while (lVar2 != 0);
    puVar5 = (undefined4 *)0x0;
  }
LAB_1003195f4:
  FUN_10031c020(puVar6);
  thunk_FUN_10029a2d0(puVar5);
  return 0;
}

