// rea decompile_all
// name: FUN_1002ff588
// address: 0x1002ff588
// body: available
// range: 0x1002ff588-0x1002ff77f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ff77c to 0x10032f454 FUN_10032f454 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ff588(char *param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *local_48;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  if (param_1 == (char *)0x0) {
    return;
  }
  if (*param_1 == '\0' || *param_1 == '\n') {
    return;
  }
  iVar2 = _strncmp(param_1,"Proc-Type: ",0xb);
  if (iVar2 == 0) {
    if (param_1[0xb] != '4') {
      return;
    }
    if (param_1[0xc] != ',') {
      return;
    }
    iVar2 = _strncmp(param_1 + 0xd,"ENCRYPTED",9);
    if (iVar2 == 0) {
      for (param_1 = param_1 + 0x18; param_1[-0xb] != '\0'; param_1 = param_1 + 1) {
        if (param_1[-0xb] == '\n') {
          iVar2 = _strncmp(param_1 + -10,"DEK-Info: ",10);
          pcVar3 = param_1;
          if (iVar2 == 0) {
            while( true ) {
              cVar1 = *pcVar3;
              iVar2 = (int)cVar1;
              if ((cVar1 != 0x2d && 0x19 < ((int)cVar1 - 0x41U & 0xff)) &&
                 (local_48 = pcVar3, FUN_1002fc740(), iVar2 == 0)) break;
              pcVar3 = pcVar3 + 1;
            }
            *pcVar3 = '\0';
            FUN_1002ffe10();
            *param_2 = param_1;
            local_48 = pcVar3 + 1;
            *pcVar3 = cVar1;
            if (param_1 != (char *)0x0) {
              pcVar3 = param_1;
              FUN_1002d42dc();
              if (7 < (uint)pcVar3) {
                FUN_1002d42dc(param_1);
                FUN_1003001a8(&local_48,param_2 + 1,(ulong)param_1 & 0xffffffff);
                return;
              }
                    /* WARNING: Subroutine does not return */
              FUN_10032f454();
            }
            uVar4 = 0x72;
            uVar5 = 0x1e3;
          }
          else {
            uVar4 = 0x6b;
            uVar5 = 0x1cf;
          }
          goto LAB_1002ff604;
        }
      }
      uVar4 = 0x70;
      uVar5 = 0x1ca;
    }
    else {
      uVar4 = 0x6c;
      uVar5 = 0x1c3;
    }
  }
  else {
    uVar4 = 0x6d;
    uVar5 = 0x1b6;
  }
LAB_1002ff604:
  FUN_1002bae20(9,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_lib.c"
                ,uVar5);
  return;
}

