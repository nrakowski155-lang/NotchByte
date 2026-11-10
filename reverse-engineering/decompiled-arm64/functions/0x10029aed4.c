// rea decompile_all
// name: FUN_10029aed4
// address: 0x10029aed4
// body: available
// range: 0x10029aed4-0x10029b79b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029b13c to 0x10029b7bc FUN_10029b7bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10029b1e8 to 0x10029b948 FUN_10029b948 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10029b798 to 0x10032b6f0 FUN_10032b6f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029aed4(byte *param_1,ulong *param_2,long param_3,byte *param_4,undefined8 param_5,
                  undefined8 param_6,int param_7,ulong param_8,int param_9)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 uVar7;
  byte bVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  code *pcVar15;
  bool bVar16;
  undefined4 uVar17;
  long lVar18;
  code *local_80;
  uint local_78;
  char local_71;
  ulong local_70;
  long local_68;
  
  local_70 = 0;
  if (param_1 == (byte *)0x0) {
    return;
  }
  local_68 = param_3;
  if (param_8 != 0) {
    uVar12 = param_8;
    FUN_100306580();
    uVar10 = *param_2;
    if (uVar10 < uVar12) {
LAB_10029b798:
                    /* WARNING: Subroutine does not return */
      FUN_10032b6f0();
    }
    uVar12 = param_8;
    FUN_100306580();
    uVar2 = param_8;
    FUN_100306588();
    if (uVar12 + uVar2 < uVar10 + param_3) goto LAB_10029b798;
  }
  if (0x3fffffff < param_3) {
    param_3 = 0x3fffffff;
    local_68 = 0x3fffffff;
  }
  if (0x1d < param_9) {
    uVar7 = 0xc0;
    uVar9 = 0xde;
    goto LAB_10029afa0;
  }
  bVar8 = *param_4;
  iVar14 = (int)param_5;
  if (bVar8 < 2) {
    if (bVar8 == 0) {
      if (*(long *)(param_4 + 8) == 0) {
        FUN_10029b948(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        return;
      }
      if ((iVar14 == -1) && (param_7 == 0)) {
        FUN_10029b7bc(param_1,param_2,param_3,*(long *)(param_4 + 8),0,param_8,param_9 + 1);
        return;
      }
      uVar7 = 0x88;
      uVar9 = 0xea;
    }
    else {
      if (bVar8 != 1) {
        return;
      }
      local_70 = *param_2;
      uVar17 = 0;
      if (iVar14 != -1) {
        uVar17 = (undefined4)param_6;
      }
      iVar1 = 0x10;
      if (iVar14 != -1) {
        iVar1 = iVar14;
      }
      plVar3 = &local_68;
      FUN_10029becc(plVar3,0,0,&local_78,&local_70,param_3,iVar1,uVar17,(char)param_7);
      if ((int)plVar3 == -1) {
        return;
      }
      if ((int)plVar3 == 0) {
        uVar7 = 0x9e;
        uVar9 = 0x16f;
      }
      else if ((char)local_78 == '\0') {
        uVar7 = 0xa9;
        uVar9 = 0x175;
      }
      else {
        if ((*(long *)param_1 != 0) ||
           (pbVar4 = param_1, FUN_10029d420(param_1,param_4), (int)pbVar4 != 0)) {
          if ((*(long *)(param_4 + 0x18) == 0) ||
             (local_80 = *(code **)(*(long *)(param_4 + 0x18) + 0x10), local_80 == (code *)0x0)) {
            local_80 = (code *)0x0;
            bVar16 = true;
          }
          else {
            iVar14 = 4;
            (*local_80)(4,param_1,param_4,0);
            if (iVar14 == 0) goto LAB_10029b710;
            bVar16 = false;
          }
          lVar11 = *(long *)(param_4 + 8);
          lVar18 = *(long *)(param_4 + 0x10);
          if (lVar18 < 1) {
LAB_10029b500:
            uVar12 = 0;
          }
          else {
            lVar13 = 0;
            do {
              if (((*(byte *)(lVar11 + 1) & 3) != 0) &&
                 (pbVar4 = param_1, FUN_10029dda8(param_1,lVar11,0), pbVar4 != (byte *)0x0)) {
                FUN_10029dd98(param_1,pbVar4);
                FUN_10029d2a8();
              }
              lVar13 = lVar13 + 1;
              lVar11 = lVar11 + 0x20;
              lVar18 = *(long *)(param_4 + 0x10);
            } while (lVar13 < lVar18);
            lVar11 = *(long *)(param_4 + 8);
            if (lVar18 < 1) goto LAB_10029b500;
            uVar12 = 0;
            do {
              pbVar4 = param_1;
              FUN_10029dda8(param_1,lVar11,1);
              if (pbVar4 == (byte *)0x0) goto LAB_10029afa4;
              pbVar5 = param_1;
              FUN_10029dd98(param_1,pbVar4);
              uVar10 = local_70;
              if (local_68 == 0) {
                lVar18 = *(long *)(param_4 + 0x10);
                goto LAB_10029b668;
              }
              if (uVar12 == *(long *)(param_4 + 0x10) - 1U) {
                bVar8 = 0;
              }
              else {
                bVar8 = *pbVar4 & 1;
              }
              pbVar6 = pbVar5;
              FUN_10029b7bc(pbVar5,&local_70,local_68,pbVar4,bVar8,param_8,param_9 + 1);
              if ((int)pbVar6 == -1) {
                FUN_10029d2a8(pbVar5,pbVar4);
              }
              else {
                if ((int)pbVar6 == 0) goto LAB_10029b764;
                local_68 = (uVar10 - local_70) + local_68;
              }
              uVar12 = uVar12 + 1;
              lVar11 = lVar11 + 0x20;
              lVar18 = *(long *)(param_4 + 0x10);
            } while ((long)uVar12 < lVar18);
          }
          if (local_68 != 0) {
            uVar7 = 0xa8;
            uVar9 = 0x1ba;
            goto LAB_10029afa0;
          }
LAB_10029b668:
          if ((long)(uVar12 & 0xffffffff) < lVar18) {
            uVar12 = uVar12 & 0xffffffff;
LAB_10029b674:
            pbVar4 = param_1;
            FUN_10029dda8(param_1,lVar11,1);
            if (pbVar4 != (byte *)0x0) {
              if ((*pbVar4 & 1) != 0) goto code_r0x00010029b694;
              FUN_1002bae20(0xc,0,0x79,
                            "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_dec.c"
                            ,0x1cd);
LAB_10029b764:
              FUN_10029d054(param_1,param_4);
              goto LAB_10029b770;
            }
            goto LAB_10029afa4;
          }
LAB_10029b6bc:
          pbVar4 = param_1;
          FUN_10029dc6c(param_1,*param_2,local_70 - *param_2,param_4,param_8);
          if ((int)pbVar4 == 0) goto LAB_10029b710;
          if (bVar16) goto LAB_10029b700;
          iVar14 = 5;
          (*local_80)(5,param_1,param_4,0);
joined_r0x00010029b6fc:
          if (iVar14 != 0) {
LAB_10029b700:
            *param_2 = local_70;
            return;
          }
          goto LAB_10029b710;
        }
        uVar7 = 0x9e;
        uVar9 = 0x17a;
      }
    }
  }
  else if (bVar8 == 2) {
    if (iVar14 == -1) {
      if (*(long *)(param_4 + 0x18) == 0) {
        pcVar15 = (code *)0x0;
LAB_10029b2c4:
        bVar16 = true;
LAB_10029b2c8:
        if (*(long *)param_1 == 0) {
          pbVar4 = param_1;
          FUN_10029d420(param_1,param_4);
          if ((int)pbVar4 == 0) {
            uVar7 = 0x9e;
            uVar9 = 0x139;
            goto LAB_10029afa0;
          }
        }
        else {
          pbVar4 = param_1;
          FUN_10029db18(param_1,param_4);
          if ((-1 < (int)pbVar4) && ((long)((ulong)pbVar4 & 0xffffffff) < *(long *)(param_4 + 0x10))
             ) {
            FUN_10029dd98(param_1,*(long *)(param_4 + 8) + ((ulong)pbVar4 & 0xffffffff) * 0x20);
            FUN_10029d2a8();
            FUN_10029db28(param_1,0xffffffff,param_4);
          }
        }
        local_70 = *param_2;
        lVar11 = *(long *)(param_4 + 0x10);
        if (0 < lVar11) {
          lVar18 = 0;
          lVar13 = *(long *)(param_4 + 8);
          while( true ) {
            pbVar4 = param_1;
            FUN_10029dd98(param_1,lVar13);
            iVar14 = (int)pbVar4;
            FUN_10029b7bc();
            if (iVar14 != -1) break;
            lVar18 = lVar18 + 1;
            lVar13 = lVar13 + 0x20;
            lVar11 = *(long *)(param_4 + 0x10);
            if (lVar11 <= lVar18) goto LAB_10029b54c;
          }
          if (0 < iVar14) {
            lVar11 = *(long *)(param_4 + 0x10);
            goto LAB_10029b54c;
          }
          FUN_1002bae20(0xc,0,0x9e,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_dec.c"
                        ,0x14c);
          FUN_10029d054(param_1,param_4);
          if (lVar13 == 0) goto LAB_10029afb0;
LAB_10029b770:
          uVar7 = 4;
          goto LAB_10029afc4;
        }
        lVar18 = 0;
LAB_10029b54c:
        if (lVar11 != lVar18) {
          FUN_10029db28(param_1,lVar18,param_4);
          if (bVar16) goto LAB_10029b700;
          iVar14 = 5;
          (*pcVar15)(5,param_1,param_4,0);
          goto joined_r0x00010029b6fc;
        }
        if (param_7 != 0) {
          FUN_10029d054(param_1,param_4);
          return;
        }
        uVar7 = 0xa3;
        uVar9 = 0x158;
      }
      else {
        pcVar15 = *(code **)(*(long *)(param_4 + 0x18) + 0x10);
        if (pcVar15 == (code *)0x0) goto LAB_10029b2c4;
        iVar14 = 4;
        (*pcVar15)(4,param_1,param_4,0);
        if (iVar14 != 0) {
          bVar16 = false;
          goto LAB_10029b2c8;
        }
LAB_10029b710:
        uVar7 = 0x65;
        uVar9 = 0x1e0;
      }
    }
    else {
      uVar7 = 0xc1;
      uVar9 = 0x125;
    }
  }
  else if (bVar8 == 4) {
    if (iVar14 == -1) {
                    /* WARNING: Could not recover jumptable at 0x00010029b1ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_4 + 0x18) + 0x10))(param_1,param_2,param_3,param_4,param_7,0);
      return;
    }
    uVar7 = 0xc1;
    uVar9 = 0x11a;
  }
  else {
    if (bVar8 != 5) {
      return;
    }
    if (iVar14 == -1) {
      local_70 = *param_2;
      iVar14 = 0;
      FUN_10029becc(0,&local_78,&local_71,0,&local_70,param_3,0xffffffff,0,1);
      if (iVar14 == 0) {
        uVar7 = 0x9e;
        uVar9 = 0xff;
      }
      else if (local_71 == '\0') {
        if (local_78 < 0x1f) {
          uVar12 = *(ulong *)(&DAT_100630370 + (ulong)local_78 * 8);
        }
        else {
          uVar12 = 0;
        }
        if ((uVar12 & (long)*(int *)(param_4 + 4)) != 0) {
          FUN_10029b948(param_1,param_2,local_68,param_4,(ulong)local_78,0,0);
          return;
        }
        if (param_7 != 0) {
          return;
        }
        uVar7 = 0x9d;
        uVar9 = 0x112;
      }
      else {
        if (param_7 != 0) {
          return;
        }
        uVar7 = 0x9c;
        uVar9 = 0x109;
      }
    }
    else {
      uVar7 = 0xc1;
      uVar9 = 0xf7;
    }
  }
LAB_10029afa0:
  FUN_1002bae20(0xc,0,uVar7,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_dec.c"
                ,uVar9);
LAB_10029afa4:
  FUN_10029d054(param_1,param_4);
LAB_10029afb0:
  uVar7 = 2;
LAB_10029afc4:
  FUN_1002baec8(uVar7);
  return;
code_r0x00010029b694:
  FUN_10029dd98(param_1,pbVar4);
  FUN_10029d2a8();
  lVar11 = lVar11 + 0x20;
  uVar12 = uVar12 + 1;
  if (*(long *)(param_4 + 0x10) <= (long)uVar12) goto LAB_10029b6bc;
  goto LAB_10029b674;
}

