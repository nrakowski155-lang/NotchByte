// rea decompile_all
// name: FUN_10029becc
// address: 0x10029becc
// body: available
// range: 0x10029becc-0x10029bfe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10029becc(undefined8 *param_1,int *param_2,undefined1 *param_3,byte *param_4,undefined8 *param_5
             ,undefined8 param_6,int param_7,int param_8,char param_9)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_68;
  undefined8 local_60;
  int local_58;
  int local_54;
  
  local_68 = *param_5;
  puVar1 = &local_68;
  FUN_100299e68(puVar1,&local_60,&local_54,&local_58,param_6);
  if (((uint)puVar1 >> 7 & 1) == 0) {
    if ((param_7 < 0) || (local_54 == param_7 && local_58 == param_8)) {
      if (param_4 != (byte *)0x0) {
        *param_4 = (byte)puVar1 & 0x20;
      }
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = local_60;
      }
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = (char)local_58;
      }
      if (param_2 != (int *)0x0) {
        *param_2 = local_54;
      }
      *param_5 = local_68;
      return 1;
    }
    if (param_9 != '\0') {
      return 0xffffffff;
    }
    uVar2 = 0xbe;
    uVar3 = 0x3b6;
  }
  else {
    uVar2 = 0x67;
    uVar3 = 0x3ad;
  }
  FUN_1002bae20(0xc,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_dec.c"
                ,uVar3);
  return 0;
}

