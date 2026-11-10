// rea decompile_all
// name: FUN_100299e68
// address: 0x100299e68
// body: available
// range: 0x100299e68-0x100299f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100299e68(undefined8 *param_1,ulong *param_2,uint *param_3,uint *param_4,long param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 local_58;
  ulong local_50;
  undefined8 local_48;
  long lStack_40;
  uint local_34;
  
  if (param_5 < 0) {
    uVar3 = 0x77;
  }
  else {
    local_48 = *param_1;
    puVar2 = &local_48;
    lStack_40 = param_5;
    FUN_1002a3c5c(puVar2,&local_58,&local_34);
    if (((int)puVar2 == 0) || (local_50 >> 0x1e != 0)) {
      uVar3 = 0x82;
    }
    else {
      uVar1 = local_34 >> 0x18 & 0xc0;
      if ((local_34 & 0x1fffffff) < 0x100 || uVar1 != 0) {
        *param_1 = local_58;
        *param_2 = local_50;
        *param_3 = local_34 & 0x1fffffff;
        *param_4 = uVar1;
        return local_34 >> 0x18 & 0x20;
      }
      uVar3 = 0x8d;
    }
  }
  FUN_1002bae20(0xc,0,0x7b,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/asn1_lib.c"
                ,uVar3);
  return 0x80;
}

