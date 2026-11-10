// rea decompile_all
// name: FUN_1003184a4
// address: 0x1003184a4
// body: available
// range: 0x1003184a4-0x10031879f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100318640 to 0x1003187c4 FUN_1003187c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1003184a4(undefined8 param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  char *pcVar13;
  
  puVar3 = param_3;
  FUN_100309a1c();
  if (puVar3 == (undefined8 *)0x0) {
    iVar2 = 0;
    iVar8 = 0;
    puVar3 = (undefined8 *)0x0;
  }
  else {
    iVar8 = 0;
    puVar10 = (undefined8 *)0x0;
    iVar2 = 0;
    do {
      puVar3 = param_3;
      FUN_100309a68(param_3,puVar10);
      pcVar13 = (char *)puVar3[1];
      iVar1 = _strcmp(pcVar13,"keyid");
      if (iVar1 == 0) {
        if ((char *)puVar3[2] == (char *)0x0) {
          iVar8 = 1;
        }
        else {
          iVar1 = _strcmp((char *)puVar3[2],"always");
          iVar8 = 1;
          if (iVar1 == 0) {
            iVar8 = 2;
          }
        }
      }
      else {
        iVar2 = _strcmp(pcVar13,"issuer");
        if (iVar2 != 0) {
          FUN_1002bae20(0x14,0,0x9f,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_akey.c"
                        ,0xa0);
          FUN_1002baec8(2);
          return (undefined8 *)0x0;
        }
        if ((char *)puVar3[2] == (char *)0x0) {
          iVar2 = 1;
        }
        else {
          iVar1 = _strcmp((char *)puVar3[2],"always");
          iVar2 = 1;
          if (iVar1 == 0) {
            iVar2 = 2;
          }
        }
      }
      puVar10 = (undefined8 *)((long)puVar10 + 1);
      puVar3 = param_3;
      FUN_100309a1c();
    } while (puVar10 < puVar3);
  }
  if (param_2 != (int *)0x0) {
    puVar10 = *(undefined8 **)(param_2 + 2);
    if (puVar10 != (undefined8 *)0x0) {
      if (iVar8 == 0) {
        puVar9 = (undefined8 *)0x0;
      }
      else {
        puVar9 = puVar10;
        FUN_100321e80(puVar10,0x52,0xffffffff);
        puVar3 = puVar9;
        if (((int)puVar9 < 0) ||
           (puVar3 = puVar10, FUN_100321ea4(puVar10,puVar9), puVar3 == (undefined8 *)0x0)) {
          puVar9 = (undefined8 *)0x0;
        }
        else {
          FUN_10031c990();
          puVar9 = puVar3;
        }
        if ((iVar8 == 2) && (puVar9 == (undefined8 *)0x0)) {
          uVar6 = 0x9b;
          uVar7 = 0xb7;
          goto LAB_10031865c;
        }
      }
      if ((iVar2 == 2) || (puVar9 == (undefined8 *)0x0 && iVar2 != 0)) {
        puVar11 = puVar10;
        FUN_100321858();
        FUN_1003298b8();
        FUN_100321984();
        thunk_FUN_10029a224();
        if ((puVar11 == (undefined8 *)0x0) || (puVar10 == (undefined8 *)0x0)) {
          FUN_1002bae20(0x14,0,0x9a,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_akey.c"
                        ,0xc0);
        }
        else {
          puVar3 = puVar10;
          FUN_1003187c4();
          if ((((puVar3 != (undefined8 *)0x0) &&
               (puVar12 = puVar3, FUN_100309a14(), puVar12 != (undefined8 *)0x0)) &&
              (puVar4 = puVar12, FUN_10031c014(), puVar4 != (undefined8 *)0x0)) &&
             (puVar5 = puVar12, FUN_100309f78(puVar12,puVar4), puVar5 != (undefined8 *)0x0)) {
            *(undefined4 *)puVar4 = 4;
            puVar4[1] = puVar11;
            goto LAB_1003186cc;
          }
        }
      }
      else {
        FUN_1003187c4();
        puVar10 = (undefined8 *)0x0;
        puVar12 = (undefined8 *)0x0;
        puVar11 = (undefined8 *)0x0;
        if (puVar3 != (undefined8 *)0x0) {
LAB_1003186cc:
          puVar3[1] = puVar12;
          puVar3[2] = puVar10;
          *puVar3 = puVar9;
          return puVar3;
        }
      }
      FUN_1003298ac(puVar11);
      thunk_FUN_10029a2d0(puVar10);
      thunk_FUN_10029a2d0(puVar9);
      return (undefined8 *)0x0;
    }
    if (*param_2 == 1) {
      FUN_1003187c4();
      return puVar3;
    }
  }
  uVar6 = 0x8c;
  uVar7 = 0xaa;
LAB_10031865c:
  FUN_1002bae20(0x14,0,uVar6,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_akey.c"
                ,uVar7);
  return (undefined8 *)0x0;
}

