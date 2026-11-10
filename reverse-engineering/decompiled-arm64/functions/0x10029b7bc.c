// rea decompile_all
// name: FUN_10029b7bc
// address: 0x10029b7bc
// body: available
// range: 0x10029b7bc-0x10029b947 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029b82c to 0x10029bfe4 FUN_10029bfe4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029b7bc(long param_1,long *param_2,undefined8 param_3,uint *param_4,undefined8 param_5,
                  undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char local_51;
  long local_50;
  long local_48;
  
  if (param_1 != 0) {
    local_50 = *param_2;
    if ((*param_4 >> 4 & 1) == 0) {
      FUN_10029bfe4(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      return;
    }
    plVar2 = &local_48;
    FUN_10029becc(plVar2,0,0,&local_51,&local_50,param_3,param_4[1],*param_4 & 0xc0,(char)param_5);
    lVar1 = local_50;
    if ((int)plVar2 != -1) {
      if ((int)plVar2 == 0) {
        uVar4 = 0x9e;
        uVar5 = 0x20d;
      }
      else if (local_51 == '\0') {
        uVar4 = 0x78;
        uVar5 = 0x213;
      }
      else {
        lVar3 = param_1;
        FUN_10029bfe4(param_1,&local_50,local_48,param_4,0,param_6,param_7);
        if ((int)lVar3 != 0) {
          local_48 = (lVar1 - local_50) + local_48;
          if (local_48 != 0) {
            FUN_1002bae20(0xc,0,0x77,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_dec.c"
                          ,0x220);
            FUN_10029d2a8(param_1,param_4);
            return;
          }
          *param_2 = local_50;
          return;
        }
        uVar4 = 0x9e;
        uVar5 = 0x219;
      }
      FUN_1002bae20(0xc,0,uVar4,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_dec.c"
                    ,uVar5);
    }
  }
  return;
}

