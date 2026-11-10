// rea decompile_all
// name: FUN_10029b948
// address: 0x10029b948
// body: available
// range: 0x10029b948-0x10029becb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029bec8 to 0x10032b718 FUN_10032b718 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029b948(byte **param_1,undefined8 *param_2,undefined8 param_3,char *param_4,uint param_5,
                  undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  byte **ppbVar3;
  byte **ppbVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  byte **ppbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  byte **ppbVar13;
  byte *local_88;
  char local_79;
  byte *local_78;
  uint local_70;
  undefined1 auStack_6c [4];
  byte *local_68;
  byte *local_60;
  byte *local_58;
  
  if (*param_4 == '\x05') {
    if (param_5 == 0xfffffffc) {
      uVar12 = 0xffffffff;
      local_70 = param_5;
      goto LAB_10029b9d0;
    }
    uVar7 = param_5;
    uVar12 = 0xffffffff;
    local_70 = param_5;
  }
  else {
    uVar7 = *(uint *)(param_4 + 4);
    uVar12 = param_5;
    local_70 = uVar7;
    if (uVar7 == 0xfffffffc) {
      if (-1 < (int)param_5) {
        uVar5 = 0x89;
        uVar6 = 0x2ac;
        goto LAB_10029bbd0;
      }
LAB_10029b9d0:
      if (param_7 != 0) {
        uVar5 = 0x87;
        uVar6 = 0x2b0;
        goto LAB_10029bbd0;
      }
      local_88 = (byte *)*param_2;
      iVar2 = 0;
      FUN_10029becc(0,&local_70,&local_68,0,&local_88,param_3,0xffffffff,0,0);
      if (iVar2 == 0) {
        uVar5 = 0x9e;
        uVar6 = 0x2b6;
        goto LAB_10029bbd0;
      }
      if ((((char)local_68 == '\0') && (uVar7 = local_70 - 1, uVar7 < 0x1e)) &&
         ((0x2fff8a3fU >> (ulong)(uVar7 & 0x1f) & 1) != 0)) {
        uVar7 = *(uint *)(&DAT_100630468 + (ulong)uVar7 * 4);
      }
      else {
        local_70 = 0xfffffffd;
        uVar7 = 0xfffffffd;
      }
    }
  }
  if (uVar12 != 0xffffffff) {
    uVar7 = uVar12;
  }
  uVar1 = 0;
  if (uVar12 != 0xffffffff) {
    uVar1 = param_6;
  }
  local_88 = (byte *)*param_2;
  ppbVar3 = &local_78;
  FUN_10029becc(ppbVar3,0,0,&local_79,&local_88,param_3,uVar7,uVar1,(char)param_7);
  uVar7 = local_70;
  if ((int)ppbVar3 == -1) {
    return;
  }
  if ((int)ppbVar3 == 0) {
    uVar5 = 0x9e;
    uVar6 = 0x2c5;
LAB_10029bbd0:
    FUN_1002bae20(0xc,0,uVar5,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_dec.c"
                  ,uVar6);
    return;
  }
  pbVar9 = (byte *)(ulong)local_70;
  if ((local_70 + 3 < 0x15) && ((1 << (ulong)(local_70 + 3 & 0x1f) & 0x180001U) != 0)) {
    if ((local_70 != 0xfffffffd) && (local_79 == '\0')) {
      uVar5 = 0xb2;
      uVar6 = 0x2d0;
      goto LAB_10029bbd0;
    }
    pbVar10 = local_88 + ((long)local_78 - (long)*param_2);
    pbVar11 = (byte *)*param_2;
  }
  else {
    pbVar10 = local_78;
    pbVar11 = local_88;
    if (local_79 != '\0') {
      uVar5 = 0xb3;
      uVar6 = 0x2db;
      goto LAB_10029bbd0;
    }
  }
  local_88 = local_88 + (long)local_78;
  local_58 = pbVar11;
  if (*(long *)(param_4 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10032b718();
  }
  if (*(int *)(param_4 + 4) == -4) {
    ppbVar8 = (byte **)*param_1;
    if ((byte **)*param_1 == (byte **)0x0) {
      FUN_10029da40();
      if (ppbVar3 == (byte **)0x0) {
        FUN_10029da4c();
        return;
      }
      *param_1 = (byte *)ppbVar3;
      ppbVar8 = ppbVar3;
    }
    if (*(uint *)ppbVar8 != uVar7) {
      FUN_100299a00(ppbVar8,pbVar9,0);
    }
    ppbVar3 = ppbVar8 + 1;
    ppbVar13 = param_1;
  }
  else {
    ppbVar13 = (byte **)0x0;
    ppbVar8 = (byte **)0x0;
    ppbVar3 = param_1;
  }
  if ((int)uVar7 < 5) {
    if (uVar7 != 1) {
      if (uVar7 != 2) {
        if (uVar7 == 3) {
          FUN_100296b5c(ppbVar3,&local_58,pbVar10);
          if (ppbVar3 != (byte **)0x0) goto LAB_10029be54;
          goto LAB_10029bd3c;
        }
        goto LAB_10029bcd4;
      }
LAB_10029bc64:
      ppbVar4 = ppbVar3;
      FUN_100297690(ppbVar3,&local_58,pbVar10);
      if (ppbVar4 == (byte **)0x0) goto LAB_10029bd3c;
      *(uint *)(*ppbVar3 + 4) = *(uint *)(*ppbVar3 + 4) & 0x100 | uVar7;
LAB_10029be44:
      if ((uVar7 == 5) && (ppbVar8 != (byte **)0x0)) {
        ppbVar8[1] = (byte *)0x0;
      }
LAB_10029be54:
      *param_2 = local_88;
      return;
    }
    if (pbVar10 == (byte *)0x1) {
      *(uint *)ppbVar3 = (uint)*pbVar11;
      goto LAB_10029be54;
    }
    uVar5 = 0x6a;
    uVar6 = 799;
  }
  else if (uVar7 == 5) {
    if (pbVar10 == (byte *)0x0) {
      *ppbVar3 = (byte *)0x1;
      goto LAB_10029be44;
    }
    uVar5 = 0xa4;
    uVar6 = 0x317;
  }
  else {
    if (uVar7 == 10) goto LAB_10029bc64;
    if (uVar7 == 6) {
      FUN_1002985d4(ppbVar3,&local_58,pbVar10);
      if (ppbVar3 == (byte **)0x0) goto LAB_10029bd3c;
      goto LAB_10029be54;
    }
LAB_10029bcd4:
    local_68 = pbVar11;
    local_60 = pbVar10;
    if ((int)uVar7 < 0x18) {
      if (uVar7 != 0xc) {
LAB_10029bd7c:
        if (uVar7 == 0x17) {
          ppbVar4 = &local_68;
          FUN_1002a4b44(ppbVar4,0,1);
          if ((int)ppbVar4 == 0) {
            uVar5 = 0x94;
            uVar6 = 0x36f;
            goto LAB_10029bd38;
          }
        }
LAB_10029be0c:
        pbVar11 = *ppbVar3;
        if (pbVar11 == (byte *)0x0) {
          FUN_10029a33c();
          if (pbVar9 == (byte *)0x0) goto LAB_10029bd3c;
          *ppbVar3 = pbVar9;
        }
        else {
          *(uint *)(pbVar11 + 4) = uVar7;
          pbVar9 = pbVar11;
        }
        pbVar11 = pbVar9;
        FUN_10029a130(pbVar9,local_58,pbVar10);
        if ((int)pbVar11 == 0) {
          FUN_10029a2d0(pbVar9);
          *ppbVar3 = (byte *)0x0;
          goto LAB_10029bd3c;
        }
        goto LAB_10029be44;
      }
      do {
        if (local_60 == (byte *)0x0) goto LAB_10029bd7c;
        ppbVar4 = &local_68;
        FUN_1002a4bec(ppbVar4,auStack_6c);
      } while ((int)ppbVar4 != 0);
      uVar5 = 0x96;
      uVar6 = 0x368;
    }
    else if (uVar7 == 0x18) {
      ppbVar4 = &local_68;
      FUN_1002a4874(ppbVar4,0,0);
      if ((int)ppbVar4 != 0) goto LAB_10029be0c;
      uVar5 = 0x94;
      uVar6 = 0x376;
    }
    else if (uVar7 == 0x1c) {
      do {
        if (local_60 == (byte *)0x0) goto LAB_10029be0c;
        ppbVar4 = &local_68;
        FUN_1002a4dbc(ppbVar4,auStack_6c);
      } while ((int)ppbVar4 != 0);
      uVar5 = 0x95;
      uVar6 = 0x35f;
    }
    else {
      if (uVar7 != 0x1e) goto LAB_10029be0c;
      do {
        if (local_60 == (byte *)0x0) goto LAB_10029be0c;
        ppbVar4 = &local_68;
        FUN_1002a4d50(ppbVar4,auStack_6c);
      } while ((int)ppbVar4 != 0);
      uVar5 = 0x8e;
      uVar6 = 0x356;
    }
  }
LAB_10029bd38:
  FUN_1002bae20(0xc,0,uVar5,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_dec.c"
                ,uVar6);
LAB_10029bd3c:
  FUN_10029da4c(ppbVar8);
  if (ppbVar13 == (byte **)0x0) {
    return;
  }
  *ppbVar13 = (byte *)0x0;
  return;
}

