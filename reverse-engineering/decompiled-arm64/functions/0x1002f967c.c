// rea decompile_all
// name: FUN_1002f967c
// address: 0x1002f967c
// body: available
// range: 0x1002f967c-0x1002f9aab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f9aa8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002f967c(long param_1,long param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  byte bVar16;
  undefined8 local_90;
  undefined1 auStack_88 [32];
  long local_68;
  
  puVar5 = &local_90;
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar15 = param_2 + ((ulong)(uint)-(int)param_2 & 0xf);
  if ((uVar15 & 0xf) == 0) {
    FUN_1002f8f68(&local_90,0x3f30);
    if (puVar5 == (undefined8 *)0x0) {
      FUN_1002ec448(param_1,0x20);
      uVar7 = 0;
    }
    else {
      _memset(puVar5,0xff,0x3f30);
      lVar8 = 0;
      puVar6 = (undefined1 *)((long)puVar5 + 0x15c0);
      do {
        puVar6[lVar8] = *(byte *)(uVar15 + 0x6e0 + lVar8) ^ 0x36;
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x20);
      *(undefined8 *)((long)puVar5 + 0x15f8) = 0x3636363636363636;
      *(undefined8 *)((long)puVar5 + 0x15f0) = 0x3636363636363636;
      *(undefined8 *)((long)puVar5 + 0x15e8) = 0x3636363636363636;
      *(undefined8 *)((long)puVar5 + 0x15e0) = 0x3636363636363636;
      FUN_1002f17f4((undefined1 *)((long)puVar5 + 0x1600));
      FUN_1002f19b8((undefined1 *)((long)puVar5 + 0x1600),puVar6,0x40);
      FUN_1002f19b8((undefined1 *)((long)puVar5 + 0x1600),param_3,param_4);
      FUN_1002f1acc(auStack_88,(undefined1 *)((long)puVar5 + 0x1600));
      *(ulong *)((long)puVar5 + 0x15c8) = *(ulong *)((long)puVar5 + 0x15c8) ^ 0x6a6a6a6a6a6a6a6a;
      *(ulong *)((long)puVar5 + 0x15c0) = *(ulong *)((long)puVar5 + 0x15c0) ^ 0x6a6a6a6a6a6a6a6a;
      *(ulong *)((long)puVar5 + 0x15d8) = *(ulong *)((long)puVar5 + 0x15d8) ^ 0x6a6a6a6a6a6a6a6a;
      *(ulong *)((long)puVar5 + 0x15d0) = *(ulong *)((long)puVar5 + 0x15d0) ^ 0x6a6a6a6a6a6a6a6a;
      *(undefined8 *)((long)puVar5 + 0x15e8) = 0x5c5c5c5c5c5c5c5c;
      *(undefined8 *)((long)puVar5 + 0x15e0) = 0x5c5c5c5c5c5c5c5c;
      *(undefined8 *)((long)puVar5 + 0x15f8) = 0x5c5c5c5c5c5c5c5c;
      *(undefined8 *)((long)puVar5 + 0x15f0) = 0x5c5c5c5c5c5c5c5c;
      FUN_1002f17f4((undefined1 *)((long)puVar5 + 0x1600));
      FUN_1002f19b8((undefined1 *)((long)puVar5 + 0x1600),puVar6,0x40);
      FUN_1002f19b8((undefined1 *)((long)puVar5 + 0x1600),auStack_88,0x20);
      FUN_1002f1acc(param_1,(undefined1 *)((long)puVar5 + 0x1600));
      if (param_4 == 0x472) {
        puVar6 = (undefined1 *)((long)puVar5 + 0x1670);
        FUN_1002f9aac(puVar6,param_3);
        if ((int)puVar6 != 0) {
          FUN_1002f9c48((undefined1 *)((long)puVar5 + 0x1bf0),uVar15);
          FUN_1002f90c4(puVar5,(undefined1 *)((long)puVar5 + 0x2170),
                        (undefined1 *)((long)puVar5 + 0x1670),(undefined1 *)((long)puVar5 + 0x1bf0))
          ;
          FUN_1002f9020((undefined1 *)((long)puVar5 + 0x26f0),(undefined1 *)((long)puVar5 + 0x2170))
          ;
          FUN_1002f827c((undefined1 *)((long)puVar5 + 0x27a0),(undefined1 *)((long)puVar5 + 0x26f0),
                        uVar15 + 0xb0);
          FUN_1002f9c48((undefined1 *)((long)puVar5 + 0x2850),(undefined1 *)((long)puVar5 + 0x27a0))
          ;
          FUN_1002f9354((undefined1 *)((long)puVar5 + 0x2dd0),(undefined1 *)((long)puVar5 + 0x2850))
          ;
          lVar8 = 0;
          puVar6 = (undefined1 *)((long)puVar5 + 0x3350);
          do {
            *(short *)((long)puVar5 + lVar8 + 0x3350) =
                 *(short *)((long)puVar5 + lVar8 + 0x1670) -
                 *(short *)((long)puVar5 + lVar8 + 0x2dd0);
            lVar8 = lVar8 + 2;
          } while (lVar8 != 0x57a);
          *(undefined2 *)((long)puVar5 + 0x38ce) = 0;
          *(undefined4 *)((long)puVar5 + 0x38ca) = 0;
          FUN_1002f90c4(puVar5,puVar6,puVar6,uVar15 + 0x160);
          lVar8 = 0;
          sVar3 = *(short *)((long)puVar5 + 0x38c8);
          do {
            *(short *)(puVar6 + lVar8) = *(short *)(puVar6 + lVar8) - sVar3;
            lVar8 = lVar8 + 2;
          } while (lVar8 != 0x57a);
          lVar8 = 0;
          do {
            *(ushort *)(puVar6 + lVar8) = *(ushort *)(puVar6 + lVar8) & 0x1fff;
            lVar8 = lVar8 + 2;
          } while (lVar8 != 0x57a);
          lVar8 = 0;
          uVar15 = 0;
          uVar14 = 0;
          uVar13 = 0;
          bVar16 = 0xff;
          puVar9 = (ulong *)((long)puVar5 + 0x38d0);
          puVar11 = (ulong *)((long)puVar5 + 0x3928);
          do {
            uVar4 = *(ushort *)(puVar6 + lVar8);
            uVar1 = uVar4 & 2;
            uVar2 = uVar4 & 3 ^ uVar1 >> 1;
            if ((uVar2 | -(uVar1 >> 1) & 0x1fff) != (uint)uVar4) {
              bVar16 = 0;
            }
            uVar15 = uVar15 >> 1 | (ulong)(uVar1 >> 1) << 0x3f;
            uVar14 = uVar14 >> 1 | (ulong)uVar2 << 0x3f | (ulong)uVar1 << 0x3e;
            uVar13 = uVar13 + 1;
            puVar10 = puVar9;
            puVar12 = puVar11;
            if (uVar13 == 0x40) {
              uVar13 = 0;
              puVar10 = puVar9 + 1;
              *puVar9 = uVar15;
              puVar12 = puVar11 + 1;
              *puVar11 = uVar14;
              uVar14 = 0;
              uVar15 = 0;
            }
            lVar8 = lVar8 + 2;
            puVar9 = puVar10;
            puVar11 = puVar12;
          } while (lVar8 != 0x57a);
          *puVar10 = uVar15 >> (-(ulong)uVar13 & 0x3f);
          *puVar12 = uVar14 >> (-(ulong)uVar13 & 0x3f);
          FUN_1002f94c0((undefined1 *)((long)puVar5 + 0x3980),(undefined1 *)((long)puVar5 + 0x1670))
          ;
          FUN_1002f9610((undefined1 *)((long)puVar5 + 0x3df2),(undefined1 *)((long)puVar5 + 0x2850))
          ;
          FUN_1002f9610((undefined1 *)((long)puVar5 + 0x3e7e),puVar6);
          FUN_1002fc604(param_3,(undefined1 *)((long)puVar5 + 0x3980),0x472);
          if ((int)param_3 != 0) {
            bVar16 = 0;
          }
          FUN_1002f17f4((undefined1 *)((long)puVar5 + 0x1600));
          FUN_1002f19b8((undefined1 *)((long)puVar5 + 0x1600),"shared key",0xb);
          FUN_1002f19b8((undefined1 *)((long)puVar5 + 0x1600),(undefined1 *)((long)puVar5 + 0x3df2),
                        0x8c);
          FUN_1002f19b8((undefined1 *)((long)puVar5 + 0x1600),(undefined1 *)((long)puVar5 + 0x3e7e),
                        0x8c);
          FUN_1002f19b8((undefined1 *)((long)puVar5 + 0x1600),(undefined1 *)((long)puVar5 + 0x3980),
                        0x472);
          FUN_1002f1acc((undefined1 *)((long)puVar5 + 0x3f0a),(undefined1 *)((long)puVar5 + 0x1600))
          ;
          lVar8 = 0;
          do {
            *(byte *)(param_1 + lVar8) =
                 bVar16 & ((undefined1 *)((long)puVar5 + 0x3f0a))[lVar8] |
                 ~bVar16 & *(byte *)(param_1 + lVar8);
            lVar8 = lVar8 + 1;
          } while (lVar8 != 0x20);
        }
      }
      FUN_1002fc508(local_90);
      uVar7 = 1;
    }
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
      return uVar7;
    }
  }
  else {
    FUN_10032f258();
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

