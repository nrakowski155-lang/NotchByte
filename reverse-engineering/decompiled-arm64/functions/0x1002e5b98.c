// rea decompile_all
// name: FUN_1002e5b98
// address: 0x1002e5b98
// body: available
// range: 0x1002e5b98-0x1002e5d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_1002e5b98(undefined8 *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_200 [72];
  undefined1 auStack_1b8 [72];
  undefined1 auStack_170 [72];
  undefined1 auStack_128 [216];
  
  *param_2 = 0;
  puVar1 = param_1;
  FUN_1002d9d58();
  puVar2 = puVar1;
  FUN_1002c808c();
  if ((uint)puVar2 < 0xa0) {
    FUN_1002bae20(0x1a,0,0x70,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ecdsa/ecdsa.c"
                  ,0xd6);
  }
  else {
    puVar2 = param_1;
    FUN_1002daa94(param_1,auStack_128,param_4);
    if (((int)puVar2 != 0) &&
       (puVar2 = param_1, FUN_1002daee0(param_1,auStack_170,auStack_128), (int)puVar2 != 0)) {
      puVar2 = param_1;
      FUN_1002e39d0(param_1,auStack_170);
      if ((int)puVar2 == 0) {
        FUN_1002e3b54(param_1,auStack_1b8,auStack_170);
        FUN_1002e3cf8(param_1,auStack_1b8,param_3,auStack_1b8);
        FUN_1002e59dc(param_1,auStack_200,param_5,param_6);
        FUN_1002e3b6c(param_1,auStack_1b8,auStack_1b8,auStack_200);
        FUN_1002e3dbc(param_1,auStack_200,param_4);
        FUN_1002e3ce4(param_1,auStack_200,auStack_200);
        FUN_1002e3cf8(param_1,auStack_1b8,auStack_1b8,auStack_200);
        FUN_1002e39d0(param_1,auStack_1b8);
        if ((int)param_1 == 0) {
          FUN_1002e5714();
          if (param_1 != (undefined8 *)0x0) {
            uVar3 = *param_1;
            FUN_1002c823c(uVar3,auStack_170,(long)*(int *)(puVar1 + 1));
            if ((int)uVar3 != 0) {
              uVar3 = param_1[1];
              FUN_1002c823c(uVar3,auStack_1b8,(long)*(int *)(puVar1 + 1));
              if ((int)uVar3 != 0) {
                return param_1;
              }
            }
          }
          FUN_1002e576c(param_1);
          return (undefined8 *)0x0;
        }
      }
      *param_2 = 1;
      return (undefined8 *)0x0;
    }
  }
  return (undefined8 *)0x0;
}

