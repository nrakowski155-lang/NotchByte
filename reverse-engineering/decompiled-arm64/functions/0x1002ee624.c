// rea decompile_all
// name: FUN_1002ee624
// address: 0x1002ee624
// body: available
// range: 0x1002ee624-0x1002ee863 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ee860 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002ee624(long *param_1)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  undefined1 *puVar4;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  bool bVar9;
  undefined4 local_80;
  int local_7c;
  undefined1 auStack_78 [24];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x48) & 1) == 0)) {
    plVar3 = param_1;
    FUN_1002ed180();
    if (((int)plVar3 != 0) && (FUN_1002c8e3c(), plVar3 != (long *)0x0)) {
      FUN_1002c7da8(auStack_78);
      uVar1 = (uint)param_1[2];
      FUN_1002c808c();
      if (uVar1 < 0x11) {
LAB_1002ee778:
        FUN_1002bae20(4,0,0x92,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa.c"
                      ,0x3ca);
        uVar8 = 0;
        bVar9 = true;
      }
      else {
        uVar1 = (uint)param_1[2];
        FUN_1002c808c();
        if (0x100 < uVar1) goto LAB_1002ee778;
        iVar2 = (int)param_1[1];
        FUN_1002c8d00();
        if (iVar2 == 0) goto LAB_1002ee778;
        iVar2 = (int)param_1[2];
        FUN_1002c8d00();
        if (iVar2 == 0) goto LAB_1002ee778;
        lVar7 = param_1[1];
        FUN_10030a3e0(&DAT_100772570,FUN_1002ee8a8);
        puVar4 = auStack_78;
        FUN_1002cc640(puVar4,lVar7,&DAT_1007ad368,plVar3);
        if ((int)puVar4 == 0) goto LAB_1002ee778;
        iVar2 = (int)auStack_78;
        FUN_1002c8c48();
        if (iVar2 == 0) goto LAB_1002ee778;
        piVar5 = &local_7c;
        FUN_1002d13e8(piVar5,param_1[1],0,plVar3,0);
        if (((int)piVar5 == 0) || (local_7c != 2)) goto LAB_1002ee778;
        bVar9 = false;
        uVar8 = 1;
      }
      FUN_1002c7db4(auStack_78);
      FUN_1002c8e64(plVar3);
      if (((bVar9) || (param_1[3] == 0)) || (param_1[4] == 0)) goto LAB_1002ee748;
      uStack_58 = 0;
      local_60 = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      plVar3 = param_1;
      FUN_1002edd94();
      local_80 = SUB84(plVar3,0);
      uVar6 = (ulong)plVar3 & 0xffffffff;
      FUN_1002fc430();
      if (uVar6 == 0) goto LAB_1002ee744;
      iVar2 = 0x2a0;
      FUN_1002ee024(0x2a0,&local_60,0x20,uVar6,&local_80,param_1);
      if (iVar2 == 0) {
        uVar8 = 0x3e3;
LAB_1002ee838:
        FUN_1002bae20(4,0,0x44,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa.c"
                      ,uVar8);
        uVar8 = 0;
      }
      else {
        iVar2 = 0x2a0;
        FUN_1002ee288(0x2a0,&local_60,0x20,uVar6,local_80,param_1);
        if (iVar2 == 0) {
          uVar8 = 0x3eb;
          goto LAB_1002ee838;
        }
        uVar8 = 1;
      }
      FUN_1002fc508(uVar6);
      goto LAB_1002ee748;
    }
  }
  else {
    FUN_1002bae20(4,0,0x92,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa.c"
                  ,0x3a7);
  }
LAB_1002ee744:
  uVar8 = 0;
LAB_1002ee748:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

