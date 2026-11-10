// rea decompile_all
// name: FUN_1002a2df4
// address: 0x1002a2df4
// body: available
// range: 0x1002a2df4-0x1002a2eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a2df4(long *param_1,long *param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_1 == (long *)0x0) {
    return 0;
  }
  uVar1 = param_1[1] + param_3;
  if (CARRY8(param_1[1],param_3)) {
    uVar3 = 0x51;
  }
  else {
    uVar4 = param_1[2];
    if (uVar1 <= uVar4) {
LAB_1002a2e94:
      if (param_2 != (long *)0x0) {
        *param_2 = *param_1 + param_1[1];
      }
      return 1;
    }
    if ((*(byte *)(param_1 + 3) & 1) != 0) {
      uVar5 = uVar4 * 2;
      if (uVar5 < uVar1 || uVar5 - uVar1 == 0) {
        uVar5 = uVar1;
      }
      if (-1 < (long)uVar4) {
        uVar1 = uVar5;
      }
      lVar2 = *param_1;
      FUN_1002fc56c(lVar2,uVar1);
      if (lVar2 != 0) {
        *param_1 = lVar2;
        param_1[2] = uVar1;
        goto LAB_1002a2e94;
      }
      goto LAB_1002a2e34;
    }
    uVar3 = 0x57;
  }
  FUN_1002bae20(0xe,0,0x45,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bytestring/cbb.c"
                ,uVar3);
LAB_1002a2e34:
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 2;
  return 0;
}

