// rea decompile_all
// name: FUN_10030b7e4
// address: 0x10030b7e4
// body: available
// range: 0x10030b7e4-0x10030be0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030be0c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10030b7e4(long *param_1,long param_2,ulong param_3,undefined8 param_4,ulong param_5,
                   undefined4 param_6)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 *puVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong local_aa8;
  ulong local_aa0;
  ulong local_a98;
  ulong local_a90;
  undefined1 auStack_a68 [8];
  long local_a60;
  undefined1 auStack_a58 [216];
  undefined1 auStack_980 [216];
  undefined1 auStack_8a8 [216];
  undefined1 auStack_7d0 [216];
  undefined1 auStack_6f8 [48];
  undefined1 auStack_6c8 [144];
  undefined1 auStack_638 [144];
  undefined1 auStack_5a8 [144];
  undefined1 auStack_518 [48];
  undefined1 auStack_4e8 [144];
  undefined1 auStack_458 [144];
  undefined1 auStack_3c8 [144];
  undefined1 auStack_338 [216];
  undefined1 auStack_260 [216];
  undefined1 auStack_188 [216];
  undefined1 auStack_b0 [64];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar15 = *param_1;
  uVar14 = param_3;
  FUN_100309a1c();
  if (uVar14 < param_5) {
    FUN_1002bae20(0x20,0,0x69,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/pmbtoken.c"
                  ,0x3a5);
  }
  else {
    FUN_100309a14();
    uVar2 = param_5;
    FUN_1002fc4c4(param_5,0xd8);
    uVar3 = param_5;
    FUN_1002fc4c4(param_5,0xd8);
    uVar4 = param_5;
    FUN_1002fc4c4(param_5,0xd8);
    uVar5 = param_5;
    FUN_1002fc4c4(param_5,0xd8);
    uVar6 = param_5;
    FUN_1002fc4c4(param_5,0x48);
    FUN_1002a2610(auStack_518);
    if ((((uVar14 == 0) || (uVar2 == 0)) || (uVar3 == 0)) ||
       (((uVar4 == 0 || (uVar5 == 0)) || (uVar6 == 0)))) {
LAB_10030bd84:
      FUN_1002fc508(uVar2);
      FUN_1002fc508(uVar3);
      FUN_1002fc508(uVar4);
      FUN_1002fc508(uVar5);
      FUN_1002fc508(uVar6);
      FUN_1002a26b0(auStack_518);
    }
    else {
      puVar7 = auStack_518;
      FUN_1002a2620(puVar7,0);
      if ((int)puVar7 == 0) goto LAB_10030bd84;
      puVar7 = auStack_518;
      FUN_10030cde4(puVar7,*param_1,param_2 + 0x120);
      if ((int)puVar7 == 0) goto LAB_10030bd84;
      puVar7 = auStack_518;
      FUN_10030cde4(puVar7,*param_1,param_2);
      if ((int)puVar7 == 0) goto LAB_10030bd84;
      puVar7 = auStack_518;
      FUN_10030cde4(puVar7,*param_1,param_2 + 0x90);
      if ((int)puVar7 == 0) goto LAB_10030bd84;
      if (param_5 != 0) {
        uVar13 = 0;
        local_aa8 = uVar2;
        local_aa0 = uVar5;
        local_a98 = uVar4;
        local_a90 = uVar3;
        do {
          uVar8 = param_3;
          FUN_100309a68();
          uVar9 = param_4;
          FUN_1002a3a50(param_4,auStack_b0,0x40);
          if ((((int)uVar9 == 0) ||
              (uVar9 = param_4,
              FUN_10030d248(param_4,lVar15,auStack_5a8,-(*(byte *)(param_1 + 0x47c) & 1)),
              (int)uVar9 == 0)) ||
             (uVar9 = param_4,
             FUN_10030d248(param_4,lVar15,auStack_638,-(*(byte *)(param_1 + 0x47c) & 1)),
             (int)uVar9 == 0)) {
            FUN_1002bae20(0x20,0,0x69,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/pmbtoken.c"
                          ,0x3c9);
            goto LAB_10030bd84;
          }
          FUN_1002da2b8(lVar15,local_aa8,uVar8 + 200);
          FUN_1002da2b8(lVar15,local_a98,auStack_5a8);
          FUN_1002da2b8(lVar15,local_aa0,auStack_638);
          lVar10 = lVar15;
          (*(code *)param_1[0x479])(lVar15,local_a90,uVar8 + 200,auStack_b0);
          if ((int)lVar10 == 0) goto LAB_10030bd84;
          puVar7 = auStack_518;
          FUN_10030cde4(puVar7,lVar15,uVar8 + 200);
          if (((int)puVar7 == 0) ||
             (lVar10 = lVar15, FUN_1002d9b48(lVar15,auStack_6c8,local_a90), (int)lVar10 == 0))
          goto LAB_10030bd84;
          puVar7 = auStack_518;
          FUN_10030cde4(puVar7,lVar15,auStack_6c8);
          if ((int)puVar7 == 0) goto LAB_10030bd84;
          puVar7 = auStack_518;
          FUN_10030cde4(puVar7,lVar15,auStack_5a8);
          if ((int)puVar7 == 0) goto LAB_10030bd84;
          puVar7 = auStack_518;
          FUN_10030cde4(puVar7,lVar15,auStack_638);
          if (((((int)puVar7 == 0) ||
               (lVar10 = lVar15, FUN_1002dab18(lVar15,auStack_338,local_a90,uVar8 + 0x80),
               (int)lVar10 == 0)) ||
              (lVar10 = lVar15, FUN_1002dab18(lVar15,auStack_260,local_a98,uVar8 + 0x80),
              (int)lVar10 == 0)) ||
             ((lVar10 = lVar15, FUN_1002dab18(lVar15,auStack_188,local_aa0,uVar8 + 0x80),
              (int)lVar10 == 0 ||
              (lVar10 = lVar15, FUN_1002da340(lVar15,auStack_4e8,auStack_338,3), (int)lVar10 == 0)))
             ) goto LAB_10030bd84;
          lVar10 = lVar15;
          FUN_1002dcefc(lVar15,4);
          puVar7 = auStack_6f8;
          FUN_1002a2620(puVar7,lVar10 * 3 + 0x4a);
          if ((int)puVar7 == 0) {
LAB_10030bd48:
            FUN_1002a26b0(auStack_6f8);
            goto LAB_10030bd84;
          }
          puVar7 = auStack_6f8;
          FUN_1002a2fbc(puVar7,param_6);
          if ((int)puVar7 == 0) goto LAB_10030bd48;
          puVar7 = auStack_6f8;
          FUN_1002a2ca0(puVar7,uVar8,0x40);
          if ((int)puVar7 == 0) goto LAB_10030bd48;
          puVar7 = auStack_6f8;
          FUN_10030d0bc(puVar7,lVar15,auStack_4e8,-(*(byte *)(param_1 + 0x47c) & 1));
          if ((int)puVar7 == 0) goto LAB_10030bd48;
          puVar7 = auStack_6f8;
          FUN_10030d0bc(puVar7,lVar15,auStack_458,-(*(byte *)(param_1 + 0x47c) & 1));
          if ((int)puVar7 == 0) goto LAB_10030bd48;
          puVar7 = auStack_6f8;
          FUN_10030d0bc(puVar7,lVar15,auStack_3c8,-(*(byte *)(param_1 + 0x47c) & 1));
          if ((int)puVar7 == 0) goto LAB_10030bd48;
          iVar1 = (int)auStack_6f8;
          FUN_1002a2778();
          if (iVar1 == 0) goto LAB_10030bd48;
          puVar7 = auStack_6f8;
          FUN_1002a2980();
          puVar11 = auStack_6f8;
          FUN_1002a29bc(puVar11);
          FUN_10030f290(puVar7,puVar11);
          FUN_1002a26b0(auStack_6f8);
          if ((puVar7 == (undefined1 *)0x0) ||
             (uVar8 = uVar14, FUN_100309f78(uVar14,puVar7), uVar8 == 0)) {
            FUN_10030f2f8(puVar7);
            goto LAB_10030bd84;
          }
          uVar13 = uVar13 + 1;
          local_a90 = local_a90 + 0xd8;
          local_aa0 = local_aa0 + 0xd8;
          local_a98 = local_a98 + 0xd8;
          local_aa8 = local_aa8 + 0xd8;
        } while (param_5 != uVar13);
        uVar13 = 0;
        uVar8 = uVar6;
        do {
          plVar12 = param_1;
          FUN_10030d2d8(param_1,uVar8,auStack_518,uVar13);
          if ((int)plVar12 == 0) goto LAB_10030bd84;
          uVar13 = uVar13 + 1;
          uVar8 = uVar8 + 0x48;
        } while (param_5 != uVar13);
      }
      lVar10 = lVar15;
      FUN_1002dac08(lVar15,auStack_7d0,0,uVar2,uVar6,param_5);
      if (((((int)lVar10 == 0) ||
           (lVar10 = lVar15, FUN_1002dac08(lVar15,auStack_8a8,0,uVar3,uVar6,param_5),
           (int)lVar10 == 0)) ||
          (lVar10 = lVar15, FUN_1002dac08(lVar15,auStack_980,0,uVar4,uVar6,param_5),
          (int)lVar10 == 0)) ||
         (((FUN_1002dac08(lVar15,auStack_a58,0,uVar5,uVar6,param_5), (int)lVar15 == 0 ||
           (FUN_1002a3afc(param_4,auStack_a68), (int)param_4 == 0)) ||
          (FUN_10030de64(param_1,auStack_a68,param_2,auStack_7d0,auStack_8a8,auStack_980,auStack_a58
                        ), (int)param_1 == 0)))) goto LAB_10030bd84;
      FUN_1002fc508(uVar2);
      FUN_1002fc508(uVar3);
      FUN_1002fc508(uVar4);
      FUN_1002fc508(uVar5);
      FUN_1002fc508(uVar6);
      FUN_1002a26b0(auStack_518);
      if (local_a60 == 0) goto LAB_10030bdd0;
    }
    FUN_100309ae4(uVar14,FUN_10030eccc,FUN_10030f2f8);
  }
  uVar14 = 0;
LAB_10030bdd0:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar14;
}

