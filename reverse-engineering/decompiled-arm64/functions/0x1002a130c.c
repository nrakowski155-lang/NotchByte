// rea decompile_all
// name: FUN_1002a130c
// address: 0x1002a130c
// body: available
// range: 0x1002a130c-0x1002a13ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002a130c(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int local_34;
  long local_30;
  undefined8 uStack_28;
  
  FUN_1002a3ec4(param_1,&local_30,2);
  if ((int)param_1 != 0) {
    plVar1 = &local_30;
    FUN_1002a4250(plVar1,&local_34);
    if ((int)plVar1 != 0) {
      if (local_34 == 0) {
        FUN_1002c861c(local_30,uStack_28,param_2);
        return local_30 != 0;
      }
      uVar2 = 0x6d;
      uVar3 = 0x1f;
      goto LAB_1002a137c;
    }
  }
  uVar2 = 0x75;
  uVar3 = 0x1a;
LAB_1002a137c:
  FUN_1002bae20(3,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bn_extra/bn_asn1.c"
                ,uVar3);
  return false;
}

