// rea decompile_all
// name: FUN_1002ffa1c
// address: 0x1002ffa1c
// body: available
// range: 0x1002ffa1c-0x1002ffe0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ffe0c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002ffa1c(code *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,char *param_5,
                  char *param_6,int param_7,code *param_8,undefined8 param_9)

{
  code *pcVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  size_t sVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  bool bVar12;
  char *pcVar13;
  ulong uVar14;
  uint uVar15;
  ulong local_568;
  int local_560;
  uint local_55c;
  byte abStack_558 [16];
  undefined1 auStack_548 [64];
  char local_508 [1024];
  undefined1 auStack_108 [152];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_5 == (char *)0x0) {
    pcVar13 = (char *)0x0;
LAB_1002ffabc:
    uVar11 = param_4;
    (*param_1)(param_4,0);
    if ((int)uVar11 < 0) {
      uVar8 = 0xc;
      uVar9 = 0x12a;
      goto LAB_1002ffd28;
    }
    uVar11 = (ulong)((int)uVar11 + 0x14);
    FUN_1002fc430();
    if (uVar11 == 0) {
LAB_1002ffd8c:
      bVar12 = false;
    }
    else {
      local_568 = uVar11;
      (*param_1)(param_4,&local_568);
      local_55c = (uint)param_4;
      if (param_5 != (char *)0x0) {
        pcVar3 = param_5;
        FUN_1002d42dc();
        if (param_6 == (char *)0x0) {
          pcVar1 = FUN_1002ffecc;
          if (param_8 != (code *)0x0) {
            pcVar1 = param_8;
          }
          param_6 = local_508;
          pcVar4 = local_508;
          (*pcVar1)(pcVar4,0x400,1,param_9);
          param_7 = (int)pcVar4;
          if (param_7 < 1) {
            FUN_1002bae20(9,0,0x6f,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_lib.c"
                          ,0x141);
            goto LAB_1002ffd8c;
          }
        }
        uVar15 = (uint)pcVar3;
        if (0x10 < uVar15) {
          FUN_10032f4a4();
LAB_1002ffe08:
          FUN_10032f47c();
          goto LAB_1002ffe0c;
        }
        uVar14 = (ulong)pcVar3 & 0xffffffff;
        pbVar5 = abStack_558;
        FUN_1002ec448(pbVar5,uVar14);
        if ((int)pbVar5 != 0) {
          FUN_1002d8540();
          pcVar3 = param_5;
          FUN_1002a96c8(param_5,pbVar5,abStack_558,param_6,(long)param_7,1,auStack_548,0);
          if ((int)pcVar3 != 0) {
            if (param_6 == local_508) {
              FUN_1002fc544(local_508,0x400);
            }
            sVar6 = _strlen(pcVar13);
            if (((uVar15 << 1) + sVar6) - 0x3dd < 0xfffffffffffffbff) goto LAB_1002ffe08;
            local_508[0] = '\0';
            FUN_1002fcb7c(local_508,"Proc-Type: 4,",0x400);
            FUN_1002fcb7c(local_508,"ENCRYPTED",0x400);
            FUN_1002fcb7c(local_508,"\n",0x400);
            FUN_1002fcb7c(local_508,"DEK-Info: ",0x400);
            FUN_1002fcb7c(local_508,pcVar13,0x400);
            FUN_1002fcb7c(local_508,",",0x400);
            sVar6 = _strlen(local_508);
            if (uVar14 <= 0x3fe - sVar6 >> 1) {
              if (uVar15 != 0) {
                pcVar13 = local_508 + sVar6 + 1;
                pbVar5 = abStack_558;
                uVar10 = uVar14;
                do {
                  bVar2 = *pbVar5;
                  pcVar13[-1] = "0123456789ABCDEF"[bVar2 >> 4];
                  *pcVar13 = "0123456789ABCDEF"[(ulong)bVar2 & 0xf];
                  uVar10 = uVar10 - 1;
                  pcVar13 = pcVar13 + 2;
                  pbVar5 = pbVar5 + 1;
                } while (uVar10 != 0);
              }
              (local_508 + uVar14 * 2 + sVar6)[0] = '\n';
              (local_508 + uVar14 * 2 + sVar6)[1] = '\0';
            }
            FUN_1002d35a8(auStack_108);
            puVar7 = auStack_108;
            FUN_1002d3af4(puVar7,param_5,0,auStack_548,abStack_558);
            if ((int)puVar7 != 0) {
              puVar7 = auStack_108;
              FUN_1002d3b04(puVar7,uVar11,&local_560,uVar11,param_4);
              if ((int)puVar7 != 0) {
                puVar7 = auStack_108;
                FUN_1002d3d7c(puVar7,uVar11 + (long)local_560,&local_55c);
                if ((int)puVar7 != 0) {
                  local_55c = local_55c + local_560;
                  FUN_1002d3600(auStack_108);
                  param_4 = (ulong)local_55c;
                  goto LAB_1002ffd3c;
                }
              }
            }
            FUN_1002d3600(auStack_108);
          }
        }
        goto LAB_1002ffd8c;
      }
      local_508[0] = '\0';
LAB_1002ffd3c:
      FUN_1002fff38(param_3,param_2,local_508,uVar11,(long)(int)param_4);
      local_55c = (uint)param_3;
      bVar12 = 0 < (int)local_55c;
    }
  }
  else {
    pcVar13 = param_5;
    FUN_1002d42c4();
    FUN_1002fd2a4();
    if (((pcVar13 != (char *)0x0) && (pcVar3 = pcVar13, FUN_1002ffe10(), pcVar3 != (char *)0x0)) &&
       (pcVar3 = param_5, FUN_1002d42dc(), 7 < (uint)pcVar3)) goto LAB_1002ffabc;
    uVar8 = 0x71;
    uVar9 = 0x124;
LAB_1002ffd28:
    FUN_1002bae20(9,0,uVar8,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_lib.c"
                  ,uVar9);
    bVar12 = false;
    uVar11 = 0;
  }
  FUN_1002fc544(auStack_548,0x40);
  FUN_1002fc544(abStack_558,0x10);
  FUN_1002fc544(auStack_108,0x98);
  FUN_1002fc544(local_508,0x400);
  FUN_1002fc508(uVar11);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return bVar12;
  }
LAB_1002ffe0c:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

