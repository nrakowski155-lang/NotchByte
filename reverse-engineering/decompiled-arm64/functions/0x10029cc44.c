// rea decompile_all
// name: FUN_10029cc44
// address: 0x10029cc44
// body: available
// range: 0x10029cc44-0x10029cdbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029cd74 to 0x10029a06c FUN_10029a06c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_10029cc44(undefined8 *param_1,long *param_2,long param_3,int param_4,undefined8 param_5,
             int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int local_58;
  int local_54;
  
  local_58 = *(int *)(param_3 + 4);
  puVar5 = param_1;
  FUN_10029ce04(param_1,0,&local_54,&local_58,param_3);
  iVar1 = local_58;
  if (-1 < (int)puVar5) {
    if (local_54 == 0) {
      iVar2 = local_58;
      if (param_4 != -1) {
        iVar2 = param_4;
      }
      if (param_2 == (long *)0x0) {
LAB_10029cd30:
        if (iVar1 + 3U < 0x15 && (1 << (ulong)(iVar1 + 3U & 0x1f) & 0x180001U) != 0) {
          return puVar5;
        }
        puVar6 = (undefined8 *)0x0;
        FUN_10029a06c(0,puVar5,iVar2);
        return puVar6;
      }
      if (0x14 < local_58 + 3U || (1 << (ulong)(local_58 + 3U & 0x1f) & 0x180001U) == 0) {
        FUN_100299f5c(param_2,0,puVar5,iVar2,param_5);
      }
      puVar6 = (undefined8 *)*param_2;
      FUN_10029ce04(param_1,puVar6,&local_54,&local_58,param_3);
      if (-1 < (int)param_1) {
        if ((int)puVar5 == (int)param_1) {
          if (local_54 == 0) {
            *param_2 = *param_2 + ((ulong)puVar5 & 0xffffffff);
            goto LAB_10029cd30;
          }
        }
        else {
          FUN_10032b8a8();
        }
        FUN_10032b8d0();
        iVar2 = *(int *)(param_1 + 1);
        iVar3 = *(int *)(puVar6 + 1);
        iVar1 = iVar2;
        if (iVar3 <= iVar2) {
          iVar1 = iVar3;
        }
        if ((iVar1 == 0) ||
           (uVar4 = _memcmp((void *)*param_1,(void *)*puVar6,(long)iVar1), uVar4 == 0)) {
          uVar4 = iVar2 - iVar3;
        }
        return (undefined8 *)(ulong)uVar4;
      }
    }
    else {
      if (param_6 != 0) {
        return (undefined8 *)0x0;
      }
      FUN_1002bae20(0xc,0,0x9b,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_enc.c"
                    ,0x1fc);
    }
  }
  return (undefined8 *)0xffffffff;
}

