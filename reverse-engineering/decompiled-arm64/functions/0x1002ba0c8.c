// rea decompile_all
// name: FUN_1002ba0c8
// address: 0x1002ba0c8
// body: available
// range: 0x1002ba0c8-0x1002ba1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002ba0c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,void *param_4,size_t param_5,
             undefined8 param_6)

{
  int iVar1;
  void *pvVar2;
  void **ppvVar3;
  size_t local_50;
  void *local_48;
  
  local_48 = (void *)0x0;
  pvVar2 = param_4;
  FUN_1002ba1ac(param_4,param_5);
  if (pvVar2 != (void *)0x0) {
    ppvVar3 = &local_48;
    FUN_1002ba214(ppvVar3,&local_50,pvVar2);
    if ((((int)ppvVar3 != 0) && (local_50 == param_5)) &&
       ((param_5 == 0 || (iVar1 = _memcmp(param_4,local_48,param_5), iVar1 == 0)))) {
      thunk_FUN_1002e5820(param_2,param_3,pvVar2,param_6);
      goto LAB_1002ba164;
    }
    FUN_1002bae20(0x1a,0,0x44,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ecdsa_extra/ecdsa_asn1.c"
                  ,0x75);
  }
  param_2 = 0;
LAB_1002ba164:
  FUN_1002fc508(local_48);
  FUN_1002e576c(pvVar2);
  return param_2;
}

