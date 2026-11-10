// rea decompile_all
// name: FUN_10032146c
// address: 0x10032146c
// body: available
// range: 0x10032146c-0x100321583 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10032146c(undefined8 *param_1,long param_2,undefined8 param_3,int param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  if ((uint)param_2 == 0) {
    return;
  }
  puVar1 = param_1;
  FUN_10029da40();
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
  if (((uint)param_2 >> 0xc & 1) == 0) {
    if (param_4 != -1) {
      FUN_10029a33c();
      if ((param_2 == 0) ||
         (lVar2 = param_2, FUN_10029a130(param_2,param_3,(long)param_4), lVar5 = param_2,
         (int)lVar2 == 0)) {
        FUN_10029a2d0(param_2);
        goto LAB_100321564;
      }
      goto LAB_10032150c;
    }
    puVar4 = puVar1;
    FUN_100299ac8(puVar1,param_2,param_3);
    if ((int)puVar4 == 0) goto LAB_100321564;
  }
  else {
    uVar3 = *param_1;
    FUN_1002fcd80(uVar3);
    lVar5 = 0;
    FUN_1002991bc(0,param_3,(long)param_4,param_2,uVar3);
    if (lVar5 == 0) {
      FUN_1002bae20(0xb,0,0xc,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x509_att.c"
                    ,0xa3);
      goto LAB_100321564;
    }
LAB_10032150c:
    FUN_1002999b4(puVar1,lVar5);
  }
  lVar5 = param_1[1];
  FUN_100309f78(lVar5,puVar1);
  if (lVar5 != 0) {
    return;
  }
LAB_100321564:
  FUN_10029da4c(puVar1);
  return;
}

