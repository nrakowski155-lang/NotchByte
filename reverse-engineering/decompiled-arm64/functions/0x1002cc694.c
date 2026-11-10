// rea decompile_all
// name: FUN_1002cc694
// address: 0x1002cc694
// body: available
// range: 0x1002cc694-0x1002cc97b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cc978 to 0x10032d360 FUN_10032d360 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002cc694(undefined8 param_1,int *param_2,long param_3,long param_4,long *param_5)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  long lVar14;
  int local_64;
  
  iVar1 = *(int *)(param_3 + 8);
  if (*(int *)(param_3 + 8) <= *(int *)(param_4 + 8)) {
    iVar1 = *(int *)(param_4 + 8);
  }
  if (iVar1 == 0) {
    *param_2 = 0;
    FUN_1002c8138(param_1);
    return 1;
  }
  FUN_1002c8ec8(param_5);
  plVar3 = param_5;
  FUN_1002c8f6c();
  plVar4 = param_5;
  FUN_1002c8f6c();
  plVar5 = param_5;
  FUN_1002c8f6c();
  uVar10 = 0;
  if (((plVar3 != (long *)0x0) && (plVar4 != (long *)0x0)) && (plVar5 != (long *)0x0)) {
    plVar6 = plVar3;
    FUN_1002c7e50(plVar3,param_3);
    if ((plVar6 != (long *)0x0) &&
       (plVar6 = plVar4, FUN_1002c7e50(plVar4,param_4), plVar6 != (long *)0x0)) {
      uVar11 = (ulong)iVar1;
      plVar6 = plVar3;
      FUN_1002c8484(plVar3,uVar11);
      if (((int)plVar6 != 0) &&
         ((plVar6 = plVar4, FUN_1002c8484(plVar4,uVar11), (int)plVar6 != 0 &&
          (plVar6 = plVar5, FUN_1002c8484(plVar5,uVar11), (int)plVar6 != 0)))) {
        uVar9 = (*(int *)(param_4 + 8) + *(int *)(param_3 + 8)) * 0x40;
        if ((uint)(*(int *)(param_3 + 8) << 6) <= uVar9) {
          if (uVar9 == 0) {
            local_64 = 0;
          }
          else {
            local_64 = 0;
            do {
              uVar8 = -(*(ulong *)*plVar3 & 1) & -(*(ulong *)*plVar4 & 1);
              lVar7 = *plVar5;
              FUN_1002c77a0(lVar7,(ulong *)*plVar3,(ulong *)*plVar4,uVar11);
              FUN_1002c8528(*plVar3,lVar7 - 1U & uVar8,*plVar5,*plVar3,uVar11);
              FUN_1002c77a0(*plVar5,*plVar4,*plVar3,uVar11);
              FUN_1002c8528(*plVar4,uVar8 & -lVar7,*plVar5,*plVar4,uVar11);
              puVar12 = (ulong *)*plVar3;
              if (((*puVar12 & 1) != 0) && ((*(ulong *)*plVar4 & 1) != 0)) {
                FUN_10032d338();
                goto LAB_1002cc978;
              }
              lVar13 = (*puVar12 & 1) - 1;
              lVar14 = (*(ulong *)*plVar4 & 1) - 1;
              local_64 = local_64 - ((uint)lVar14 & (uint)lVar13);
              lVar7 = *plVar5;
              FUN_1002d21f0(lVar7,puVar12,uVar11);
              FUN_1002c8528(puVar12,lVar13,lVar7,puVar12,uVar11);
              lVar7 = *plVar4;
              lVar13 = *plVar5;
              FUN_1002d21f0(lVar13,lVar7,uVar11);
              FUN_1002c8528(lVar7,lVar14,lVar13,lVar7,uVar11);
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          plVar5 = plVar3;
          FUN_1002c8c40();
          if (((int)plVar5 == 0) && (plVar5 = plVar4, FUN_1002c8c40(), (int)plVar5 == 0)) {
LAB_1002cc978:
                    /* WARNING: Subroutine does not return */
            FUN_10032d360();
          }
          uVar8 = 0;
          lVar13 = *plVar3;
          lVar7 = *plVar4;
          uVar2 = uVar11;
          if (uVar11 < 2) {
            uVar2 = 1;
          }
          do {
            *(ulong *)(lVar7 + uVar8 * 8) =
                 *(ulong *)(lVar7 + uVar8 * 8) | *(ulong *)(lVar13 + uVar8 * 8);
            uVar8 = uVar8 + 1;
          } while (uVar2 != uVar8);
          *param_2 = local_64;
          FUN_1002c823c(param_1,lVar7,uVar11);
          uVar10 = param_1;
          goto LAB_1002cc7a8;
        }
        FUN_1002bae20(3,0,0x66,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/gcd_extra.c"
                      ,0x4e);
      }
    }
    uVar10 = 0;
  }
LAB_1002cc7a8:
  FUN_1002c9060(param_5);
  return uVar10;
}

