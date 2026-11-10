// rea decompile_all
// name: FUN_100300c90
// address: 0x100300c90
// body: available
// range: 0x100300c90-0x100300ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100300ef4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100300c90(undefined8 param_1,long *param_2,code *param_3,undefined8 param_4)

{
  code *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined8 local_468;
  undefined8 local_460;
  undefined8 local_458;
  char *local_450;
  undefined1 auStack_448 [1024];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_450 = (char *)0x0;
  local_460 = 0;
  puVar4 = &local_460;
  FUN_1002fec8c(puVar4,&local_468,&local_450,"ANY PRIVATE KEY",param_1,param_3,param_4);
  pcVar2 = local_450;
  if ((int)puVar4 == 0) {
    lVar5 = 0;
    goto LAB_100300e98;
  }
  local_458 = local_460;
  iVar3 = _strcmp(local_450,"PRIVATE KEY");
  if (iVar3 == 0) {
    lVar6 = 0;
    FUN_1003038f0(0,&local_458,local_468);
    if (lVar6 != 0) {
LAB_100300d94:
      lVar5 = lVar6;
      FUN_100303920();
      if (param_2 != (long *)0x0) {
        if (*param_2 != 0) {
          FUN_1002bb478();
        }
        *param_2 = lVar5;
      }
      FUN_100303914(lVar6);
      goto LAB_100300e64;
    }
LAB_100300e68:
    FUN_1002bae20(9,0,0xc,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_pkey.c"
                  ,0x90);
LAB_100300e84:
    lVar5 = 0;
  }
  else {
    iVar3 = _strcmp(pcVar2,"ENCRYPTED PRIVATE KEY");
    if (iVar3 == 0) {
      lVar5 = 0;
      FUN_10032a5d8(0,&local_458,local_468);
      if (lVar5 == 0) {
LAB_100300e34:
        lVar5 = 0;
        goto LAB_100300e64;
      }
      pcVar1 = FUN_1002ffecc;
      if (param_3 != (code *)0x0) {
        pcVar1 = param_3;
      }
      puVar7 = auStack_448;
      (*pcVar1)(puVar7,0x400,0,param_4);
      if (0 < (int)puVar7) {
        lVar6 = lVar5;
        FUN_100303ab4(lVar5,auStack_448,puVar7);
        FUN_10032a5fc(lVar5);
        FUN_1002fc544(auStack_448,(ulong)puVar7 & 0xffffffff);
        if (lVar6 != 0) goto LAB_100300d94;
        goto LAB_100300e34;
      }
      FUN_1002bae20(9,0,0x68,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_pkey.c"
                    ,0x72);
      FUN_10032a5fc(lVar5);
      goto LAB_100300e84;
    }
    iVar3 = _strcmp(pcVar2,"RSA PRIVATE KEY");
    if (iVar3 == 0) {
      lVar5 = 6;
    }
    else {
      iVar3 = _strcmp(pcVar2,"EC PRIVATE KEY");
      if (iVar3 == 0) {
        lVar5 = 0x198;
      }
      else {
        iVar3 = _strcmp(pcVar2,"DSA PRIVATE KEY");
        if (iVar3 != 0) goto LAB_100300e68;
        lVar5 = 0x74;
      }
    }
    FUN_1002bc464(lVar5,param_2,&local_458,local_468);
LAB_100300e64:
    if (lVar5 == 0) goto LAB_100300e68;
  }
  FUN_1002fc508(local_450);
  FUN_1002fc508(local_460);
LAB_100300e98:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar5;
}

