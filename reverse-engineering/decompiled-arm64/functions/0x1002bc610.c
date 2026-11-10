// rea decompile_all
// name: FUN_1002bc610
// address: 0x1002bc610
// body: available
// range: 0x1002bc610-0x1002bc72f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1002bc610(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 local_60;
  long lStack_58;
  undefined1 auStack_50 [8];
  long local_48;
  undefined8 local_40;
  long lStack_38;
  
  puVar1 = &local_60;
  if (param_3 < 0) {
    FUN_1002bae20(6,0,0x66,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp_asn1.c"
                  ,0x131);
    return (undefined1 *)0x0;
  }
  local_60 = *param_2;
  lStack_58 = param_3;
  FUN_1002bc2f0();
  if (puVar1 != (undefined8 *)0x0) {
    if (param_1 != (undefined8 *)0x0) {
      FUN_1002bb478(*param_1);
      *param_1 = puVar1;
    }
    *param_2 = local_60;
    return (undefined1 *)puVar1;
  }
  FUN_1002ba7d0();
  local_40 = *param_2;
  puVar1 = &local_40;
  lStack_38 = param_3;
  FUN_1002a3ec4(puVar1,auStack_50,0x20000010);
  if (((int)puVar1 != 0) && (local_48 != 0)) {
    lVar3 = -1;
    do {
      puVar2 = auStack_50;
      FUN_1002a3cbc(puVar2,0,0,0);
      if ((int)puVar2 == 0) goto LAB_1002bc6f8;
      lVar3 = lVar3 + 1;
    } while (local_48 != 0);
    if (lVar3 == 5) {
      puVar2 = (undefined1 *)0x74;
      goto LAB_1002bc6fc;
    }
    if (lVar3 == 3) {
      puVar2 = (undefined1 *)0x198;
      goto LAB_1002bc6fc;
    }
  }
LAB_1002bc6f8:
  puVar2 = (undefined1 *)0x6;
LAB_1002bc6fc:
  FUN_1002bc464(puVar2,param_1,param_2,param_3);
  return puVar2;
}

