// rea decompile_all
// name: FUN_1002d8cf4
// address: 0x1002d8cf4
// body: available
// range: 0x1002d8cf4-0x1002d8e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d8cf4(long param_1,undefined8 *param_2,long param_3,undefined8 param_4,long param_5,
                  int param_6)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (*(long *)(param_1 + 0x10) == 0) {
    FUN_1002bcc58(param_5,param_4);
    *(long *)(param_1 + 0x10) = param_5;
    if (param_5 == 0) {
      return;
    }
  }
  FUN_10030a3e0(&DAT_100772310,FUN_1002d924c);
  *(undefined8 **)(param_1 + 0x18) = &DAT_1007ac850;
  iVar1 = (int)*(undefined8 *)(param_1 + 0x10);
  if (param_6 == 1) {
    FUN_1002bd0c8();
  }
  else {
    FUN_1002bcff8();
  }
  if (iVar1 == 0) {
    return;
  }
  if (param_3 == 0) {
    lVar3 = 0x28;
    if (param_6 != 0) {
      lVar3 = 0x38;
    }
    if (*(long *)(**(long **)(param_1 + 0x10) + lVar3) != 0) {
      FUN_1002bae20(6,0,0x77,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/digestsign/digestsign.c"
                    ,0x6d);
      return;
    }
  }
  else {
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    FUN_1002bbfd0(uVar2,param_3);
    if ((int)uVar2 == 0) {
      return;
    }
    lVar3 = 0x28;
    if (param_6 != 0) {
      lVar3 = 0x38;
    }
    if ((*(long *)(**(long **)(param_1 + 0x10) + lVar3) != 0) &&
       (lVar3 = param_1, FUN_1002d82cc(param_1,param_3,param_4), (int)lVar3 == 0)) {
      return;
    }
  }
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = *(undefined8 *)(param_1 + 0x10);
  }
  return;
}

