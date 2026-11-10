// rea decompile_all
// name: FUN_100317a08
// address: 0x100317a08
// body: available
// range: 0x100317a08-0x100317f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100317a08(undefined8 param_1,long *param_2,ulong param_3,ulong param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined1 local_68 [8];
  
  uVar5 = 0xc;
  if ((param_3 & 0xf0000) != 0x40000) {
    uVar5 = 0;
  }
  uVar1 = 0x10;
  if (param_3 != 0) {
    uVar1 = uVar5;
  }
  lVar7 = *param_2;
  uVar6 = (uint)param_4;
  if ((param_4 & 1) == 0) {
    uVar2 = param_1;
    FUN_10029e9f8(param_1,"Certificate:\n",0xd);
    if ((int)uVar2 < 1) {
      return;
    }
    uVar2 = param_1;
    FUN_10029e9f8(param_1,"    Data:\n",10);
    if ((int)uVar2 < 1) {
      return;
    }
  }
  if ((uVar6 >> 1 & 1) == 0) {
    plVar3 = param_2;
    FUN_1003235c4();
    if ((long *)0x2 < plVar3) {
      FUN_10032fa00();
      goto LAB_100317f10;
    }
    uVar2 = param_1;
    FUN_1002a0bec(param_1,"%8sVersion: %ld (0x%lx)\n");
    if ((int)uVar2 < 1) {
      return;
    }
  }
  if ((uVar6 >> 2 & 1) == 0) {
    uVar2 = param_1;
    FUN_10029e9f8(param_1,"        Serial Number:",0x16);
    if ((int)uVar2 < 1) {
      return;
    }
    plVar3 = param_2;
    FUN_100321984();
    puVar4 = local_68;
    FUN_1002979e8(puVar4,plVar3);
    if ((int)puVar4 == 0) {
      FUN_1002ba7d0();
      uVar2 = param_1;
      FUN_1002a0bec(param_1,"\n%12s%s");
      if ((int)uVar2 < 1) {
        return;
      }
      lVar8 = 0;
      while (lVar8 < (int)*plVar3) {
        lVar8 = lVar8 + 1;
        uVar2 = param_1;
        FUN_1002a0bec(param_1,"%02x%c");
        if ((int)uVar2 < 1) {
          return;
        }
      }
    }
    else {
      if (*(int *)((long)plVar3 + 4) == 0x102) {
LAB_100317f10:
        FUN_10032f9d8();
        FUN_100317988();
        return;
      }
      uVar2 = param_1;
      FUN_1002a0bec(param_1," %llu (0x%llx)\n");
      if ((int)uVar2 < 1) {
        return;
      }
    }
  }
  if (((uVar6 >> 3 & 1) == 0) &&
     (uVar2 = param_1, FUN_100317f2c(param_1,*(undefined8 *)(lVar7 + 0x10),0), (int)uVar2 < 1)) {
    return;
  }
  if ((uVar6 >> 4 & 1) == 0) {
    uVar2 = param_1;
    FUN_1002a0bec(param_1,"        Issuer:%c");
    if ((int)uVar2 < 1) {
      return;
    }
    plVar3 = param_2;
    FUN_100321858(param_2);
    uVar2 = param_1;
    FUN_1003151fc(param_1,plVar3,uVar1,param_3);
    if ((int)uVar2 < 0) {
      return;
    }
    uVar2 = param_1;
    FUN_10029e9f8(param_1,"\n",1);
    if ((int)uVar2 < 1) {
      return;
    }
  }
  if ((uVar6 >> 5 & 1) == 0) {
    uVar2 = param_1;
    FUN_10029e9f8(param_1,"        Validity\n",0x11);
    if ((int)uVar2 < 1) {
      return;
    }
    uVar2 = param_1;
    FUN_10029e9f8(param_1,"            Not Before: ",0x18);
    if ((int)uVar2 < 1) {
      return;
    }
    plVar3 = param_2;
    FUN_1003237d0(param_2);
    uVar2 = param_1;
    FUN_100298dd8(param_1,plVar3);
    if ((int)uVar2 == 0) {
      return;
    }
    uVar2 = param_1;
    FUN_10029e9f8(param_1,"\n            Not After : ",0x19);
    if ((int)uVar2 < 1) {
      return;
    }
    plVar3 = param_2;
    FUN_10032387c(param_2);
    uVar2 = param_1;
    FUN_100298dd8(param_1,plVar3);
    if ((int)uVar2 == 0) {
      return;
    }
    uVar2 = param_1;
    FUN_10029e9f8(param_1,"\n",1);
    if ((int)uVar2 < 1) {
      return;
    }
  }
  if ((uVar6 >> 6 & 1) == 0) {
    uVar2 = param_1;
    FUN_1002a0bec(param_1,"        Subject:%c");
    if ((int)uVar2 < 1) {
      return;
    }
    plVar3 = param_2;
    FUN_10032196c(param_2);
    uVar2 = param_1;
    FUN_1003151fc(param_1,plVar3,uVar1,param_3);
    if ((int)uVar2 < 0) {
      return;
    }
    uVar2 = param_1;
    FUN_10029e9f8(param_1,"\n",1);
    if ((int)uVar2 < 1) {
      return;
    }
  }
  if ((uVar6 >> 7 & 1) == 0) {
    uVar2 = param_1;
    FUN_10029e9f8(param_1,"        Subject Public Key Info:\n",0x21);
    if ((int)uVar2 < 1) {
      return;
    }
    uVar2 = param_1;
    FUN_1002a0bec(param_1,"%12sPublic Key Algorithm: ");
    if ((int)uVar2 < 1) {
      return;
    }
    uVar2 = param_1;
    FUN_1002983a0(param_1,*(undefined8 *)**(undefined8 **)(lVar7 + 0x30));
    if ((int)uVar2 < 1) {
      return;
    }
    uVar2 = param_1;
    FUN_10029eb00(param_1,"\n");
    if ((int)uVar2 < 1) {
      return;
    }
    plVar3 = param_2;
    FUN_100321b60();
    if (plVar3 == (long *)0x0) {
      FUN_1002a0bec(param_1,"%12sUnable to load Public Key\n");
      FUN_10029eecc(param_1);
    }
    else {
      FUN_1002c11f4(param_1,plVar3,0x10,0);
    }
  }
  if (((uVar6 >> 0xc & 1) != 0) ||
     (((*(long *)(lVar7 + 0x38) == 0 ||
       ((uVar2 = param_1, FUN_1002a0bec(param_1,"%8sIssuer Unique ID: "), 0 < (int)uVar2 &&
        (uVar2 = param_1, FUN_1003211d4(param_1,*(undefined8 *)(lVar7 + 0x38),0xc), (int)uVar2 != 0)
        ))) && ((*(long *)(lVar7 + 0x40) == 0 ||
                ((uVar2 = param_1, FUN_1002a0bec(param_1,"%8sSubject Unique ID: "), 0 < (int)uVar2
                 && (uVar2 = param_1, FUN_1003211d4(param_1,*(undefined8 *)(lVar7 + 0x40),0xc),
                    (int)uVar2 != 0)))))))) {
    if ((uVar6 >> 8 & 1) == 0) {
      FUN_10031e05c(param_1,"X509v3 extensions",*(undefined8 *)(lVar7 + 0x48),param_4,8);
    }
    if ((((uVar6 >> 9 & 1) != 0) ||
        (uVar2 = param_1, FUN_100317f2c(param_1,param_2[1],param_2[2]), 0 < (int)uVar2)) &&
       ((uVar6 >> 10 & 1) == 0)) {
      FUN_10031811c(param_1,param_2[0x11],0);
    }
  }
  return;
}

