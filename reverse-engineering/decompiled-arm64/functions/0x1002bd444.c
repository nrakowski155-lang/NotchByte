// rea decompile_all
// name: FUN_1002bd444
// address: 0x1002bd444
// body: available
// range: 0x1002bd444-0x1002bd5e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002bd444(long *param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  
  if ((((param_1 == (long *)0x0) || (lVar5 = *param_1, lVar5 == 0)) ||
      ((*(long *)(lVar5 + 0x60) == 0 &&
       ((*(long *)(lVar5 + 0x50) == 0 && (*(long *)(lVar5 + 0x58) == 0)))))) ||
     (*(code **)(lVar5 + 0x70) == (code *)0x0)) {
    uVar3 = 0x7d;
    uVar4 = 0x154;
  }
  else {
    iVar1 = (int)param_1[4];
    if (((iVar1 == 0x40) || (iVar1 == 0x80)) || (iVar1 == 0x100)) {
      plVar2 = param_1;
      (**(code **)(lVar5 + 0x70))(param_1,3,0,param_2);
      if ((int)plVar2 < 1) {
        return 0;
      }
      if ((int)plVar2 == 2) {
        return 1;
      }
      if (param_1[2] == 0) {
        uVar3 = 0x78;
        uVar4 = 0x169;
      }
      else {
        if (*(int *)(param_1[2] + 4) == *(int *)(param_2 + 4)) {
          lVar5 = param_2;
          FUN_1002bb7dc();
          if ((int)lVar5 == 0) {
            lVar5 = param_1[2];
            FUN_1002bb7f8(lVar5,param_2);
            if ((int)lVar5 == 0) {
              uVar3 = 0x68;
              uVar4 = 0x179;
              goto LAB_1002bd4e4;
            }
          }
          FUN_1002bb478(param_1[3]);
          param_1[3] = param_2;
          plVar2 = param_1;
          (**(code **)(*param_1 + 0x70))(param_1,3,1,param_2);
          if (0 < (int)plVar2) {
            FUN_1002bb4d0(param_2);
            return 1;
          }
          param_1[3] = 0;
          return 0;
        }
        uVar3 = 0x67;
        uVar4 = 0x16e;
      }
    }
    else {
      uVar3 = 0x7e;
      uVar4 = 0x15a;
    }
  }
LAB_1002bd4e4:
  FUN_1002bae20(6,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp_ctx.c"
                ,uVar4);
  return 0;
}

