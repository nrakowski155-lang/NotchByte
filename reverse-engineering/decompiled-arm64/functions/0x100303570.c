// rea decompile_all
// name: FUN_100303570
// address: 0x100303570
// body: available
// range: 0x100303570-0x1003037db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003037d8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100303570(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,long param_7,int param_8,undefined8 param_9)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int local_1b0;
  int local_1ac;
  long local_1a8;
  undefined1 auStack_1a0 [48];
  undefined1 auStack_170 [48];
  undefined1 auStack_140 [48];
  ulong local_110;
  undefined8 local_108;
  undefined1 auStack_100 [152];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_110 = 0;
  local_108 = 0;
  FUN_1002d35a8(auStack_100);
  if (param_6 == 0) {
    lVar8 = 8;
    if (param_7 != 0) {
      lVar8 = param_7;
    }
    lVar7 = lVar8;
    FUN_1002fc430();
    if ((lVar7 != 0) &&
       (lVar6 = lVar7, FUN_1002ec448(lVar7,lVar8), param_6 = lVar7, (int)lVar6 != 0))
    goto LAB_1003035d4;
  }
  else {
    lVar7 = 0;
    lVar8 = param_7;
LAB_1003035d4:
    iVar3 = 0x800;
    if (0 < param_8) {
      iVar3 = param_8;
    }
    puVar4 = auStack_140;
    FUN_1002a2620(puVar4,0x80);
    if ((int)puVar4 != 0) {
      puVar4 = auStack_140;
      FUN_1002bc420(puVar4,param_9);
      if ((int)puVar4 != 0) {
        puVar4 = auStack_140;
        FUN_1002a26d8(puVar4,&local_108,&local_110);
        if ((int)puVar4 != 0) {
          uVar5 = param_1;
          FUN_1002a2a6c(param_1,auStack_170,0x20000010);
          if ((int)uVar5 != 0) {
            puVar4 = auStack_170;
            if ((int)param_2 == -1) {
              FUN_100302328(puVar4,auStack_100,param_3,iVar3,param_4,param_5,param_6,lVar8);
              iVar3 = (int)puVar4;
              uVar1 = local_110;
            }
            else {
              FUN_100302fd0(puVar4,auStack_100,param_2,iVar3,param_4,param_5,param_6,lVar8);
              iVar3 = (int)puVar4;
              uVar1 = local_110;
            }
            local_110 = uVar1;
            if (iVar3 != 0) {
              puVar4 = auStack_100;
              FUN_1002d4220();
              uVar1 = uVar1 + ((ulong)puVar4 & 0xffffffff);
              if (uVar1 < local_110) {
                FUN_1002bae20(0x13,0,0x76,
                              "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8.c"
                              ,0x1f8);
              }
              else {
                puVar4 = auStack_170;
                FUN_1002a2a6c(puVar4,auStack_1a0,4);
                if ((int)puVar4 != 0) {
                  puVar4 = auStack_1a0;
                  FUN_1002a2d9c(puVar4,&local_1a8,uVar1);
                  if ((int)puVar4 != 0) {
                    puVar4 = auStack_100;
                    FUN_1002d41e4(puVar4,local_1a8,&local_1ac,local_108,local_110 & 0xffffffff);
                    if ((int)puVar4 != 0) {
                      puVar4 = auStack_100;
                      FUN_1002d41f4(puVar4,local_1a8 + local_1ac,&local_1b0);
                      if ((int)puVar4 != 0) {
                        puVar4 = auStack_1a0;
                        FUN_1002a2eb8(puVar4,(long)local_1b0 + (long)local_1ac);
                        if ((int)puVar4 != 0) {
                          FUN_1002a2778(param_1);
                          bVar2 = (int)param_1 != 0;
                          goto LAB_10030366c;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_100303668;
        }
      }
    }
    FUN_1002a26b0(auStack_140);
  }
LAB_100303668:
  bVar2 = false;
LAB_10030366c:
  FUN_1002fc508(local_108);
  FUN_1002fc508(lVar7);
  FUN_1002d3600(auStack_100);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

