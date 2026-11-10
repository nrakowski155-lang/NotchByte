// rea decompile_all
// name: FUN_1002b9ef0
// address: 0x1002b9ef0
// body: available
// range: 0x1002b9ef0-0x1002b9feb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002b9ef0(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 *param_5,long param_6)

{
  undefined1 *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  undefined4 local_68 [2];
  undefined1 auStack_60 [48];
  
  if ((*(long *)(param_6 + 0x28) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_6 + 0x28) + 0x28),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001002b9f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_2,param_3,param_4,param_5,param_6);
    return param_2;
  }
  FUN_1002e5d40(param_2,param_3,param_6);
  if (param_2 != 0) {
    FUN_1002b9fec(param_6);
    FUN_1002a2680(auStack_60,param_4,param_6);
    puVar1 = auStack_60;
    FUN_1002ba038(puVar1,param_2);
    if ((int)puVar1 != 0) {
      puVar1 = auStack_60;
      FUN_1002a26d8(puVar1,0,local_68);
      if ((int)puVar1 != 0) {
        lVar2 = 1;
        goto LAB_1002b9fc8;
      }
    }
    FUN_1002bae20(0x1a,0,0x69,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ecdsa_extra/ecdsa_asn1.c"
                  ,0x58);
  }
  local_68[0] = 0;
  lVar2 = 0;
LAB_1002b9fc8:
  *param_5 = local_68[0];
  FUN_1002e576c(param_2);
  return lVar2;
}

