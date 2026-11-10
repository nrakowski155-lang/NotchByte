// rea decompile_all
// name: thunk_FUN_1002e5820
// address: 0x1002e5ab8
// body: available
// range: 0x1002e5ab8-0x1002e5abb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
thunk_FUN_1002e5820(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_2c8 [216];
  undefined1 auStack_1f0 [72];
  undefined1 auStack_1a8 [72];
  undefined1 auStack_160 [72];
  undefined1 auStack_118 [72];
  undefined1 auStack_d0 [72];
  undefined1 auStack_88 [72];
  
  lVar2 = param_4;
  FUN_1002db590();
  FUN_1002db598();
  if (((param_3 == (undefined8 *)0x0) || (lVar2 == 0)) || (param_4 == 0)) {
    uVar4 = 0x65;
    uVar5 = 0x9c;
  }
  else {
    iVar1 = (int)*param_3;
    FUN_1002c8c40();
    if ((iVar1 == 0) && (lVar3 = lVar2, FUN_1002e3928(lVar2,auStack_88,*param_3), (int)lVar3 != 0))
    {
      iVar1 = (int)param_3[1];
      FUN_1002c8c40();
      if ((iVar1 == 0) &&
         (lVar3 = lVar2, FUN_1002e3928(lVar2,auStack_d0,param_3[1]), (int)lVar3 != 0)) {
        lVar3 = lVar2;
        FUN_1002e3dc8(lVar2,auStack_1a8,auStack_d0);
        if ((int)lVar3 == 0) {
          uVar4 = 0x44;
          uVar5 = 0xab;
        }
        else {
          FUN_1002e59dc(lVar2,auStack_1f0,param_1,param_2);
          FUN_1002e3cf8(lVar2,auStack_118,auStack_1f0,auStack_1a8);
          FUN_1002e3cf8(lVar2,auStack_160,auStack_88,auStack_1a8);
          lVar3 = lVar2;
          FUN_1002daba4(lVar2,auStack_2c8,auStack_118,param_4 + 8,auStack_160);
          if ((int)lVar3 == 0) {
            uVar4 = 0xf;
            uVar5 = 0xba;
          }
          else {
            FUN_1002daed4(lVar2,auStack_2c8,auStack_88);
            if ((int)lVar2 != 0) {
              return 1;
            }
            uVar4 = 100;
            uVar5 = 0xbf;
          }
        }
        goto LAB_1002e58ac;
      }
    }
    uVar4 = 100;
    uVar5 = 0xa5;
  }
LAB_1002e58ac:
  FUN_1002bae20(0x1a,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ecdsa/ecdsa.c"
                ,uVar5);
  return 0;
}

