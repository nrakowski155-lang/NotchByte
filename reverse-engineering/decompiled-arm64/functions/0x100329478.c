// rea decompile_all
// name: FUN_100329478
// address: 0x100329478
// body: available
// range: 0x100329478-0x1003297db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100329478(int param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uVar12;
  ulong *puVar13;
  byte bVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  long *plVar18;
  int local_48;
  int local_44;
  ulong uVar6;
  
  plVar15 = (long *)*param_2;
  if (param_1 != 5) {
    if (param_1 == 3) {
      FUN_1003187d0(plVar15[4]);
      FUN_10031b2b4(plVar15[5]);
      return;
    }
    if (param_1 != 1) {
      return;
    }
    *(undefined8 *)((long)plVar15 + 0x24) = 0;
    *(undefined8 *)((long)plVar15 + 0x1c) = 0;
    *(undefined8 *)((long)plVar15 + 0x2c) = 0;
    return;
  }
  puVar13 = (ulong *)*plVar15;
  uVar4 = *puVar13;
  if (uVar4 != 0) {
    FUN_100297af0();
    if (1 < uVar4) {
      uVar10 = 0x8c;
      uVar11 = 0xb0;
      goto LAB_100329530;
    }
    if (uVar4 != 0) goto LAB_100329550;
    puVar13 = (ulong *)*plVar15;
  }
  if (puVar13[6] == 0) {
LAB_100329550:
    FUN_1002d869c();
    plVar5 = plVar15;
    FUN_10032891c(plVar15,uVar4,(long)plVar15 + 0x34,0);
    if ((int)plVar5 == 0) {
      return;
    }
    plVar5 = plVar15;
    FUN_100321e38(plVar15,0x302,&local_48,0);
    plVar15[5] = (long)plVar5;
    if (plVar5 == (long *)0x0) {
      if (local_48 != -1) {
        return;
      }
    }
    else {
      uVar1 = *(uint *)(plVar15 + 6);
      uVar12 = uVar1 | 1;
      *(uint *)(plVar15 + 6) = uVar12;
      bVar14 = 0 < (int)plVar5[1];
      if ((bool)bVar14) {
        uVar12 = uVar1 | 5;
        *(uint *)(plVar15 + 6) = uVar12;
      }
      if (0 < *(int *)((long)plVar5 + 0xc)) {
        bVar14 = bVar14 + 1;
        uVar12 = uVar12 | 8;
        *(uint *)(plVar15 + 6) = uVar12;
      }
      if (0 < *(int *)((long)plVar5 + 0x1c)) {
        bVar14 = bVar14 + 1;
        uVar12 = uVar12 | 0x10;
      }
      uVar1 = uVar12 | 2;
      if (bVar14 < 2) {
        uVar1 = uVar12;
      }
      if ((0 < *(int *)((long)plVar5 + 0x1c)) || (1 < bVar14)) {
        *(uint *)(plVar15 + 6) = uVar1;
      }
      if (0 < (int)plVar5[3]) {
        uVar1 = uVar1 | 0x20;
        *(uint *)(plVar15 + 6) = uVar1;
      }
      if (plVar5[2] != 0) {
        *(uint *)(plVar15 + 6) = uVar1 | 0x40;
      }
      lVar16 = *plVar5;
      plVar5 = plVar15;
      FUN_100326a80(plVar15);
      FUN_10031b5f8(lVar16,plVar5);
      if ((int)lVar16 == 0) {
        return;
      }
    }
    plVar5 = plVar15;
    FUN_100321e38(plVar15,0x5a,&local_48,0);
    plVar15[4] = (long)plVar5;
    if ((plVar5 == (long *)0x0) && (local_48 != -1)) {
      return;
    }
    uVar17 = *(ulong *)(*plVar15 + 0x30);
    uVar4 = uVar17;
    FUN_100309a1c();
    if (uVar4 != 0) {
      uVar4 = 0;
      do {
        uVar6 = uVar17;
        FUN_100309a68(uVar17,uVar4);
        iVar2 = (int)uVar6;
        iVar3 = iVar2;
        FUN_100324030();
        FUN_1002fcd80();
        FUN_100323ce0();
        if (((iVar2 != 0) && (iVar3 != 0x5a)) && (iVar3 != 0x302)) {
          *(uint *)((long)plVar15 + 0x1c) = *(uint *)((long)plVar15 + 0x1c) | 0x200;
          break;
        }
        uVar4 = uVar4 + 1;
        uVar6 = uVar17;
        FUN_100309a1c();
      } while (uVar4 < uVar6);
    }
    plVar5 = plVar15;
    FUN_100326a8c();
    plVar18 = plVar5;
    FUN_100309a1c();
    if (plVar18 == (long *)0x0) {
      return;
    }
    plVar18 = (long *)0x0;
    do {
      plVar7 = plVar5;
      FUN_100309a68(plVar5,plVar18);
      plVar8 = plVar7;
      FUN_100321f48();
      if ((plVar8 == (long *)0x0) && (local_44 != -1)) {
        *(uint *)((long)plVar15 + 0x1c) = *(uint *)((long)plVar15 + 0x1c) | 0x80;
        return;
      }
      if (plVar8 == (long *)0x0) {
        *(undefined4 *)(plVar7 + 3) = 0xffffffff;
      }
      else {
        plVar9 = plVar8;
        FUN_100297b38();
        *(int *)(plVar7 + 3) = (int)plVar9;
        thunk_FUN_10029a2d0(plVar8);
      }
      uVar17 = plVar7[2];
      uVar4 = uVar17;
      FUN_100309a1c();
      if (uVar4 != 0) {
        uVar4 = 0;
        do {
          uVar6 = uVar17;
          FUN_100309a68(uVar17,uVar4);
          iVar3 = (int)uVar6;
          FUN_100323ce0();
          if (iVar3 != 0) {
            *(uint *)((long)plVar15 + 0x1c) = *(uint *)((long)plVar15 + 0x1c) | 0x200;
            break;
          }
          uVar4 = uVar4 + 1;
          uVar6 = uVar17;
          FUN_100309a1c();
        } while (uVar4 < uVar6);
      }
      plVar18 = (long *)((long)plVar18 + 1);
      plVar7 = plVar5;
      FUN_100309a1c();
      if (plVar7 <= plVar18) {
        return;
      }
    } while( true );
  }
  uVar10 = 0x8b;
  uVar11 = 0xb7;
LAB_100329530:
  FUN_1002bae20(0xb,0,uVar10,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x_crl.c"
                ,uVar11);
  return;
}

