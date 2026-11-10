// rea decompile_all
// name: FUN_1002fec8c
// address: 0x1002fec8c
// body: available
// range: 0x1002fec8c-0x1002fef97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fef94 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002fec8c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,char *param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined8 uVar11;
  bool bVar12;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  char *local_88;
  undefined1 auStack_80 [24];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_90 = 0;
  local_88 = (char *)0x0;
  local_98 = 0;
  uVar11 = param_5;
  FUN_1002fef98(param_5,&local_88,&local_90,&local_98,&local_a0);
  iVar3 = (int)uVar11;
  pcVar1 = local_88;
  do {
    local_88 = pcVar1;
    if (iVar3 == 0) {
      uVar6 = 0;
      FUN_1002ba6e0();
      if ((uVar6 & 0xff000fff) == 0x900006e) {
        FUN_1002baec8(2);
      }
      uVar11 = 0;
LAB_1002fef4c:
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
        return uVar11;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    iVar3 = _strcmp(pcVar1,param_4);
    if (iVar3 == 0) {
LAB_1002feecc:
      uVar2 = local_90;
      uVar8 = local_90;
      FUN_1002ff588(local_90,auStack_80);
      uVar11 = local_98;
      if ((int)uVar8 == 0) {
LAB_1002fef28:
        uVar11 = 0;
        bVar12 = false;
      }
      else {
        puVar9 = auStack_80;
        FUN_1002ff780(puVar9,local_98,&local_a0,param_6,param_7);
        if ((int)puVar9 == 0) goto LAB_1002fef28;
        *param_1 = uVar11;
        *param_2 = local_a0;
        if (param_3 != (undefined8 *)0x0) {
          *param_3 = pcVar1;
          FUN_1002fc508(uVar2);
          uVar11 = 1;
          goto LAB_1002fef4c;
        }
        uVar11 = 1;
        bVar12 = true;
      }
      FUN_1002fc508(pcVar1);
      FUN_1002fc508(uVar2);
      if (!bVar12) {
        FUN_1002fc508(local_98);
      }
      goto LAB_1002fef4c;
    }
    iVar3 = _strcmp(param_4,"ANY PRIVATE KEY");
    if (iVar3 == 0) {
      iVar3 = _strcmp(pcVar1,"ENCRYPTED PRIVATE KEY");
      if ((((iVar3 != 0) && (iVar3 = _strcmp(pcVar1,"PRIVATE KEY"), iVar3 != 0)) &&
          (iVar3 = _strcmp(pcVar1,"RSA PRIVATE KEY"), iVar3 != 0)) &&
         (iVar3 = _strcmp(pcVar1,"EC PRIVATE KEY"), iVar3 != 0)) {
        pcVar10 = "DSA PRIVATE KEY";
        pcVar7 = pcVar1;
LAB_1002fee5c:
        iVar3 = _strcmp(pcVar7,pcVar10);
        if (iVar3 != 0) goto LAB_1002fee64;
      }
      goto LAB_1002feecc;
    }
    iVar3 = _strcmp(pcVar1,"X509 CERTIFICATE");
    if ((((((iVar3 == 0) && (iVar4 = _strcmp(param_4,"CERTIFICATE"), iVar4 == 0)) ||
          ((iVar4 = _strcmp(pcVar1,"NEW CERTIFICATE REQUEST"), iVar4 == 0 &&
           (iVar4 = _strcmp(param_4,"CERTIFICATE REQUEST"), iVar4 == 0)))) ||
         ((iVar4 = _strcmp(pcVar1,"CERTIFICATE"), iVar4 == 0 &&
          (iVar5 = _strcmp(param_4,"TRUSTED CERTIFICATE"), iVar5 == 0)))) ||
        ((iVar3 == 0 && (iVar3 = _strcmp(param_4,"TRUSTED CERTIFICATE"), iVar3 == 0)))) ||
       ((iVar4 == 0 && (iVar3 = _strcmp(param_4,"PKCS7"), iVar3 == 0)))) goto LAB_1002feecc;
    iVar3 = _strcmp(pcVar1,"PKCS #7 SIGNED DATA");
    if (iVar3 == 0) {
      pcVar10 = "PKCS7";
      pcVar7 = param_4;
      goto LAB_1002fee5c;
    }
LAB_1002fee64:
    FUN_1002fc508(pcVar1);
    FUN_1002fc508(local_90);
    FUN_1002fc508(local_98);
    uVar11 = param_5;
    FUN_1002fef98(param_5,&local_88,&local_90,&local_98,&local_a0);
    iVar3 = (int)uVar11;
    pcVar1 = local_88;
  } while( true );
}

