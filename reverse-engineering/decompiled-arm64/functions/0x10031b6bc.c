// rea decompile_all
// name: FUN_10031b6bc
// address: 0x10031b6bc
// body: available
// range: 0x10031b6bc-0x10031b8bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031b6bc(long *param_1,long *param_2,long param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  
  pcVar9 = *(char **)(param_3 + 8);
  iVar1 = _strncmp(pcVar9,"fullname",9);
  if (iVar1 == 0) {
    if (*(long *)(param_3 + 0x10) == 0) {
      uVar6 = 0x89;
      uVar7 = 0x8d;
      goto LAB_10031b890;
    }
    FUN_10031b9dc();
    lVar8 = 0;
    if (param_2 == (long *)0x0) goto LAB_10031b7ec;
  }
  else {
    iVar1 = _strcmp(pcVar9,"relativename");
    if (iVar1 != 0) {
      return 0;
    }
    if (*(long *)(param_3 + 0x10) == 0) {
      uVar6 = 0x89;
      uVar7 = 0x98;
LAB_10031b890:
      FUN_1002bae20(0x14,0,uVar6,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_crld.c"
                    ,uVar7);
      return 0xffffffff;
    }
    FUN_10031a2ec();
    if (param_2 == (long *)0x0) {
      uVar6 = 0x99;
      uVar7 = 0x9d;
      goto LAB_10031b890;
    }
    FUN_1003298a0();
    if (param_2 == (long *)0x0) {
      return 0xffffffff;
    }
    plVar2 = param_2;
    FUN_1003209a8();
    lVar8 = *param_2;
    *param_2 = 0;
    FUN_1003298ac(param_2);
    if (((int)plVar2 == 0) || (lVar3 = lVar8, FUN_100309a1c(), lVar3 == 0)) goto LAB_10031b7ec;
    lVar3 = lVar8;
    FUN_100309a1c(lVar8);
    lVar4 = lVar8;
    FUN_100309a68(lVar8,lVar3 + -1);
    if (*(int *)(lVar4 + 0x10) != 0) {
      FUN_1002bae20(0x14,0,0x7a,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_crld.c"
                    ,0xad);
      goto LAB_10031b7ec;
    }
    param_2 = (long *)0x0;
  }
  if (*param_1 == 0) {
    puVar5 = (undefined4 *)&DAT_10072d4b8;
    FUN_10029d3ec();
    *param_1 = (long)puVar5;
    if (puVar5 != (undefined4 *)0x0) {
      if (param_2 == (long *)0x0) {
        *puVar5 = 1;
        *(long *)(puVar5 + 2) = lVar8;
        return 1;
      }
      *puVar5 = 0;
      *(long **)(puVar5 + 2) = param_2;
      return 1;
    }
  }
  else {
    FUN_1002bae20(0x14,0,0x6a,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_crld.c"
                  ,0xb5);
  }
LAB_10031b7ec:
  FUN_100309ae4();
  FUN_100309ae4(lVar8,FUN_10031ba8c,FUN_10032986c);
  return 0xffffffff;
}

