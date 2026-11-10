// rea decompile_all
// name: FUN_10029c788
// address: 0x10029c788
// body: available
// range: 0x10029c788-0x10029cc43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029c8a0 to 0x10029c350 FUN_10029c350 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 *******
FUN_10029c788(undefined8 *******param_1,undefined8 ******param_2,undefined8 ******param_3,
             undefined8 *******param_4,ulong param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *******pppppppuVar8;
  undefined8 ******ppppppuVar9;
  undefined8 *****pppppuVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 ******unaff_x19;
  undefined8 *******unaff_x20;
  undefined8 *******unaff_x21;
  undefined8 ******unaff_x22;
  undefined8 *******unaff_x23;
  undefined8 ******unaff_x24;
  undefined8 *******pppppppuVar15;
  undefined8 ******unaff_x25;
  undefined8 *******unaff_x26;
  undefined8 *******pppppppuVar16;
  uint uStack_d8;
  int iStack_d4;
  undefined8 *******pppppppuStack_d0;
  undefined8 ******ppppppuStack_c8;
  undefined8 ******ppppppuStack_c0;
  undefined8 *******pppppppuStack_b8;
  undefined8 ******ppppppuStack_b0;
  undefined8 *******pppppppuStack_a8;
  undefined8 *******pppppppuStack_a0;
  undefined8 ******ppppppuStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  uint local_7c;
  undefined8 *******local_78;
  undefined8 ******local_70;
  undefined8 *******local_68;
  
  if ((param_5 & 0xffffff3f) == 0) {
    uVar7 = *(uint *)param_3;
    iVar12 = (int)param_4;
    unaff_x22 = param_3;
    unaff_x23 = param_4;
    ppppppuVar9 = param_2;
    unaff_x19 = param_2;
    unaff_x21 = param_1;
    if ((iVar12 == -1) && ((uint)param_5 != 0)) goto LAB_10029cc34;
    if ((uVar7 & 0x18) == 0) {
      uVar6 = 0;
      if (iVar12 != -1) {
        uVar6 = (uint)param_5;
      }
    }
    else {
      if (iVar12 != -1) {
        uVar11 = 0xc1;
        uVar13 = 0x123;
        goto LAB_10029c7f8;
      }
      unaff_x23 = (undefined8 *******)(ulong)*(uint *)((long)param_3 + 4);
      uVar6 = uVar7 & 0xc0;
    }
    unaff_x24 = (undefined8 ******)(ulong)uVar6;
    uVar1 = uVar7 & 1;
    if ((param_6 != 0) && (uVar1 != 0)) goto LAB_10029cc38;
    bVar4 = param_6 != 0;
    bVar5 = bVar4 || uVar1 != 0;
    uVar14 = (ulong)bVar5;
    param_6 = (uint)bVar5;
    if ((uVar7 & 6) == 0) {
      if ((uVar7 >> 4 & 1) == 0) {
        FUN_10029c350(param_1,param_2,param_3[3],unaff_x23,unaff_x24);
        return param_1;
      }
      pppppppuVar16 = param_1;
      FUN_10029c350(param_1,0,param_3[3],0xffffffff,0);
      if ((int)pppppppuVar16 < 1) {
        return pppppppuVar16;
      }
      pppppppuVar15 = (undefined8 *******)0x1;
      FUN_10029a06c(1,pppppppuVar16,unaff_x23);
      if (param_2 == (undefined8 ******)0x0) {
        return pppppppuVar15;
      }
      if ((int)pppppppuVar15 != -1) {
        FUN_100299f5c(param_2,1,pppppppuVar16,unaff_x23,unaff_x24);
        FUN_10029c330(param_1,param_2,param_3[3],0xffffffff,0);
        if ((int)param_1 < 0) {
          return (undefined8 *******)0xffffffff;
        }
        return pppppppuVar15;
      }
      return pppppppuVar15;
    }
    unaff_x21 = (undefined8 *******)*param_1;
    if (unaff_x21 == (undefined8 *******)0x0) {
      if (bVar4 || uVar1 != 0) {
        return (undefined8 *******)0x0;
      }
      uVar11 = 0x9b;
      uVar13 = 0x147;
LAB_10029c7f8:
      FUN_1002bae20(0xc,0,uVar11,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_enc.c"
                    ,uVar13);
      return (undefined8 *******)0xffffffff;
    }
    if ((uVar7 >> 1 & 1) == 0) {
      iVar12 = 0x10;
LAB_10029c8b8:
      iVar2 = (int)unaff_x23;
      if ((int)unaff_x23 == -1 || (uVar7 & 0x10) != 0) {
        uVar6 = 0;
        iVar2 = iVar12;
      }
      pppppppuVar16 = unaff_x21;
      local_7c = uVar6;
      FUN_100309a1c();
      iVar12 = 0;
      if (pppppppuVar16 != (undefined8 *******)0x0) {
        pppppppuVar16 = (undefined8 *******)0x0;
        do {
          pppppppuVar8 = unaff_x21;
          FUN_100309a68(unaff_x21,pppppppuVar16);
          pppppppuVar15 = &local_78;
          local_78 = pppppppuVar8;
          FUN_10029c330(pppppppuVar15,0,param_3[3],0xffffffff,0);
          uVar6 = (uint)pppppppuVar15;
          if (uVar6 == 0xffffffff || (int)(uVar6 ^ 0x7fffffff) < iVar12) {
            return (undefined8 *******)0xffffffff;
          }
          iVar12 = uVar6 + iVar12;
          pppppppuVar16 = (undefined8 *******)((long)pppppppuVar16 + 1);
          pppppppuVar15 = unaff_x21;
          FUN_100309a1c();
        } while (pppppppuVar16 < pppppppuVar15);
      }
      pppppppuVar16 = (undefined8 *******)0x1;
      FUN_10029a06c(1,iVar12,iVar2);
      if ((int)pppppppuVar16 != -1) {
        if ((uVar7 >> 4 & 1) == 0) {
          unaff_x20 = pppppppuVar16;
          if (param_2 == (undefined8 ******)0x0) {
            return pppppppuVar16;
          }
        }
        else {
          unaff_x20 = (undefined8 *******)0x1;
          FUN_10029a06c(1,pppppppuVar16,unaff_x23);
          if (param_2 == (undefined8 ******)0x0) {
            return unaff_x20;
          }
          if ((int)unaff_x20 == -1) {
            return unaff_x20;
          }
          FUN_100299f5c(param_2,1,pppppppuVar16,unaff_x23,unaff_x24);
        }
        FUN_100299f5c(param_2,1,iVar12,iVar2,local_7c);
        unaff_x24 = (undefined8 ******)param_3[3];
        if (((uVar7 >> 1 & 1) == 0) ||
           (pppppppuVar16 = unaff_x21, FUN_100309a1c(), pppppppuVar16 < (undefined8 *******)0x2)) {
          pppppppuVar16 = unaff_x21;
          FUN_100309a1c();
          if (pppppppuVar16 == (undefined8 *******)0x0) {
            return unaff_x20;
          }
          pppppppuVar16 = (undefined8 *******)0x0;
          do {
            pppppppuVar8 = unaff_x21;
            FUN_100309a68(unaff_x21,pppppppuVar16);
            pppppppuVar15 = &local_68;
            local_68 = pppppppuVar8;
            FUN_10029c330(pppppppuVar15,param_2,unaff_x24,0xffffffff,0);
            if ((int)(uint)pppppppuVar15 < 0) break;
            pppppppuVar16 = (undefined8 *******)((long)pppppppuVar16 + 1);
            pppppppuVar8 = unaff_x21;
            FUN_100309a1c();
          } while (pppppppuVar16 < pppppppuVar8);
          uVar7 = ~(uint)pppppppuVar15 >> 0x1f;
        }
        else {
          unaff_x25 = (undefined8 ******)(long)iVar12;
          unaff_x22 = unaff_x25;
          FUN_1002fc430();
          unaff_x23 = unaff_x21;
          FUN_100309a1c();
          FUN_1002fc4c4();
          uVar7 = 0;
          if ((unaff_x23 != (undefined8 *******)0x0) && (unaff_x22 != (undefined8 ******)0x0)) {
            pppppppuVar16 = unaff_x21;
            local_70 = unaff_x22;
            FUN_100309a1c();
            if (pppppppuVar16 != (undefined8 *******)0x0) {
              unaff_x26 = (undefined8 *******)0x0;
              pppppppuVar16 = unaff_x23 + 1;
              do {
                pppppppuVar15 = unaff_x21;
                FUN_100309a68(unaff_x21,unaff_x26);
                pppppppuVar16[-1] = local_70;
                param_1 = &local_68;
                ppppppuVar9 = &local_70;
                uVar7 = 0xffffffff;
                param_5 = 0;
                param_3 = unaff_x24;
                local_68 = pppppppuVar15;
                FUN_10029c330();
                param_6 = (uint)uVar14;
                *(int *)pppppppuVar16 = (int)param_1;
                if ((int)param_1 < 0) {
                  uVar7 = 0;
                  goto LAB_10029cc14;
                }
                if ((long)unaff_x25 < (long)local_70 - (long)unaff_x22) goto LAB_10029cc40;
                unaff_x26 = (undefined8 *******)((long)unaff_x26 + 1);
                pppppppuVar15 = unaff_x21;
                FUN_100309a1c();
                pppppppuVar16 = pppppppuVar16 + 2;
              } while (unaff_x26 < pppppppuVar15);
            }
            pppppppuVar16 = unaff_x21;
            FUN_100309a1c();
            _qsort(unaff_x23,(size_t)pppppppuVar16,0x10,(int *)FUN_10029cdc0);
            local_70 = (undefined8 ******)*param_2;
            pppppppuVar16 = unaff_x21;
            FUN_100309a1c();
            if (pppppppuVar16 != (undefined8 *******)0x0) {
              pppppppuVar15 = (undefined8 *******)0x0;
              pppppppuVar16 = unaff_x23 + 1;
              do {
                if (*(int *)pppppppuVar16 == 0) {
                  iVar12 = 0;
                }
                else {
                  _memcpy(local_70,pppppppuVar16[-1],(long)*(int *)pppppppuVar16);
                  iVar12 = *(int *)pppppppuVar16;
                }
                local_70 = (undefined8 ******)((long)local_70 + (long)iVar12);
                pppppppuVar15 = (undefined8 *******)((long)pppppppuVar15 + 1);
                pppppppuVar8 = unaff_x21;
                FUN_100309a1c();
                pppppppuVar16 = pppppppuVar16 + 2;
              } while (pppppppuVar15 < pppppppuVar8);
            }
            *param_2 = local_70;
            uVar7 = 1;
          }
LAB_10029cc14:
          FUN_1002fc508(unaff_x23);
          FUN_1002fc508(unaff_x22);
        }
        uVar6 = (uint)unaff_x20;
        if (uVar7 == 0) {
          uVar6 = 0xffffffff;
        }
        pppppppuVar16 = (undefined8 *******)(ulong)uVar6;
      }
      return pppppppuVar16;
    }
    if ((uVar7 >> 2 & 1) == 0) {
      iVar12 = 0x11;
      goto LAB_10029c8b8;
    }
  }
  else {
    FUN_10032b7e0();
    ppppppuVar9 = param_2;
LAB_10029cc34:
    FUN_10032b880();
LAB_10029cc38:
    FUN_10032b858();
  }
  uVar7 = (uint)param_4;
  FUN_10032b808();
LAB_10029cc40:
  FUN_10032b830();
  pcStack_88 = FUN_10029cc44;
  uStack_d8 = *(uint *)((long)param_3 + 4);
  pppppppuVar16 = param_1;
  pppppppuStack_d0 = unaff_x26;
  ppppppuStack_c8 = unaff_x25;
  ppppppuStack_c0 = unaff_x24;
  pppppppuStack_b8 = unaff_x23;
  ppppppuStack_b0 = unaff_x22;
  pppppppuStack_a8 = unaff_x21;
  pppppppuStack_a0 = unaff_x20;
  ppppppuStack_98 = unaff_x19;
  puStack_90 = &stack0xfffffffffffffff0;
  FUN_10029ce04();
  uVar6 = uStack_d8;
  if (-1 < (int)pppppppuVar16) {
    if (iStack_d4 == 0) {
      uVar1 = uStack_d8;
      if (uVar7 != 0xffffffff) {
        uVar1 = uVar7;
      }
      if (ppppppuVar9 == (undefined8 ******)0x0) {
LAB_10029cd30:
        if (0x14 < uVar6 + 3 || (1 << (ulong)(uVar6 + 3 & 0x1f) & 0x180001U) == 0) {
          pppppppuVar15 = (undefined8 *******)0x0;
          FUN_10029a06c(0,pppppppuVar16,uVar1);
          return pppppppuVar15;
        }
        return pppppppuVar16;
      }
      if (0x14 < uStack_d8 + 3 || (1 << (ulong)(uStack_d8 + 3 & 0x1f) & 0x180001U) == 0) {
        FUN_100299f5c(ppppppuVar9,0,pppppppuVar16,uVar1,param_5);
      }
      pppppuVar10 = *ppppppuVar9;
      FUN_10029ce04(param_1,pppppuVar10,&iStack_d4,&uStack_d8,param_3);
      if (-1 < (int)param_1) {
        if ((int)pppppppuVar16 == (int)param_1) {
          if (iStack_d4 == 0) {
            *ppppppuVar9 = (undefined8 *****)
                           ((long)*ppppppuVar9 + ((ulong)pppppppuVar16 & 0xffffffff));
            goto LAB_10029cd30;
          }
        }
        else {
          FUN_10032b8a8();
        }
        FUN_10032b8d0();
        iVar2 = *(int *)(param_1 + 1);
        iVar3 = *(int *)(pppppuVar10 + 1);
        iVar12 = iVar2;
        if (iVar3 <= iVar2) {
          iVar12 = iVar3;
        }
        if ((iVar12 == 0) || (uVar7 = _memcmp(*param_1,*pppppuVar10,(long)iVar12), uVar7 == 0)) {
          uVar7 = iVar2 - iVar3;
        }
        return (undefined8 *******)(ulong)uVar7;
      }
    }
    else {
      if (param_6 != 0) {
        return (undefined8 *******)0x0;
      }
      FUN_1002bae20(0xc,0,0x9b,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_enc.c"
                    ,0x1fc);
    }
  }
  return (undefined8 *******)0xffffffff;
}

