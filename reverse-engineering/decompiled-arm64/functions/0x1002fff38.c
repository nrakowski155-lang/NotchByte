// rea decompile_all
// name: FUN_1002fff38
// address: 0x1002fff38
// body: available
// range: 0x1002fff38-0x1003001a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003001a4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fff38(undefined8 param_1,char *param_2,char *param_3,long param_4,ulong param_5)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  size_t sVar5;
  undefined8 uVar6;
  size_t sVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  int local_a4;
  undefined1 auStack_a0 [56];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_10029dea8(auStack_a0);
  sVar5 = _strlen(param_2);
  uVar6 = param_1;
  FUN_10029e9f8(param_1,"-----BEGIN ",0xb);
  if ((int)uVar6 == 0xb) {
    uVar6 = param_1;
    FUN_10029e9f8(param_1,param_2,sVar5);
    if (((int)uVar6 == (int)sVar5) &&
       (uVar6 = param_1, FUN_10029e9f8(param_1,"-----\n",6), (int)uVar6 == 6)) {
      sVar7 = _strlen(param_3);
      if (((int)sVar7 < 1) ||
         ((uVar6 = param_1, FUN_10029e9f8(param_1,param_3,sVar7), (int)uVar6 == (int)sVar7 &&
          (uVar6 = param_1, FUN_10029e9f8(param_1,"\n",1), (int)uVar6 == 1)))) {
        lVar8 = 0x2000;
        FUN_1002fc430();
        if (lVar8 != 0) {
          if ((long)param_5 < 1) {
            iVar9 = 0;
          }
          else {
            lVar10 = 0;
            iVar9 = 0;
            do {
              uVar2 = param_5;
              if (0x13ff < param_5) {
                uVar2 = 0x1400;
              }
              FUN_10029debc(auStack_a0,lVar8,&local_a4,param_4 + lVar10,uVar2);
              if (local_a4 == 0) {
                iVar4 = 0;
              }
              else {
                uVar6 = param_1;
                FUN_10029e9f8(param_1,lVar8);
                iVar4 = (int)uVar6;
                if (iVar4 != local_a4) goto LAB_100300144;
              }
              iVar9 = iVar4 + iVar9;
              lVar10 = lVar10 + uVar2;
              uVar3 = param_5 - uVar2;
              bVar1 = (long)uVar2 <= (long)param_5;
              param_5 = uVar3;
            } while (uVar3 != 0 && bVar1);
          }
          FUN_10029e124(auStack_a0,lVar8,&local_a4);
          if ((local_a4 < 1) ||
             (uVar6 = param_1, FUN_10029e9f8(param_1,lVar8), (int)uVar6 == local_a4)) {
            FUN_1002fc508(lVar8);
            uVar6 = param_1;
            FUN_10029e9f8(param_1,"-----END ",9);
            if ((((int)uVar6 == 9) &&
                (uVar6 = param_1, FUN_10029e9f8(param_1,param_2,sVar5), (int)uVar6 == (int)sVar5))
               && (FUN_10029e9f8(param_1,"-----\n",6), (int)param_1 == 6)) {
              local_a4 = local_a4 + iVar9;
              goto LAB_10030016c;
            }
          }
          else {
LAB_100300144:
            FUN_1002fc508(lVar8);
          }
        }
      }
    }
  }
  FUN_1002bae20(9,0,7,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_lib.c"
                ,0x24d);
  local_a4 = 0;
LAB_10030016c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(local_a4);
  }
  return;
}

