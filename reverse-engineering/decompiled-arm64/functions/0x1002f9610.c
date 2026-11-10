// rea decompile_all
// name: FUN_1002f9610
// address: 0x1002f9610
// body: available
// range: 0x1002f9610-0x1002f967b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002f9610(long param_1,ushort *param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  uint uVar12;
  ulong uVar13;
  byte bVar14;
  ulong uVar15;
  undefined8 uStack_a0;
  undefined1 auStack_98 [32];
  long lStack_78;
  
  if (param_2[700] == 0) {
    lVar7 = 0;
    do {
      uVar15 = *(ulong *)(param_2 + 1) & 0x3000300030003;
      *(byte *)(param_1 + lVar7) =
           ((byte)((ushort)uVar15 >> 1) ^ (byte)uVar15) * '\x03' +
           ((byte)((ushort)(uVar15 >> 0x10) >> 1) ^ (byte)(uVar15 >> 0x10)) * '\t' +
           ((byte)((ushort)(uVar15 >> 0x20) >> 1) ^ (byte)(uVar15 >> 0x20)) * '\x1b' +
           ((byte)(ushort)(uVar15 >> 0x31) ^ (byte)(uVar15 >> 0x30)) * 'Q' +
           ((byte)(*param_2 & 3) ^ (byte)((*param_2 & 3) >> 1));
      param_2 = param_2 + 5;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x8c);
    return param_1;
  }
  FUN_10032f230();
  puVar5 = &uStack_a0;
  lStack_78 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar15 = (long)param_2 + ((ulong)(uint)-(int)param_2 & 0xf);
  if ((uVar15 & 0xf) == 0) {
    FUN_1002f8f68(&uStack_a0,0x3f30);
    if (puVar5 == (undefined8 *)0x0) {
      FUN_1002ec448(param_1,0x20);
      lVar7 = 0;
    }
    else {
      _memset(puVar5,0xff,0x3f30);
      lVar7 = 0;
      puVar6 = (undefined1 *)((long)puVar5 + 0x15c0);
      do {
        puVar6[lVar7] = *(byte *)(uVar15 + 0x6e0 + lVar7) ^ 0x36;
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0x20);
      *(undefined8 *)((long)puVar5 + 0x15f8) = 0x3636363636363636;
      *(undefined8 *)((long)puVar5 + 0x15f0) = 0x3636363636363636;
      *(undefined8 *)((long)puVar5 + 0x15e8) = 0x3636363636363636;
      *(undefined8 *)((long)puVar5 + 0x15e0) = 0x3636363636363636;
      FUN_1002f17f4((undefined1 *)((long)puVar5 + 0x1600));
      FUN_1002f19b8((undefined1 *)((long)puVar5 + 0x1600),puVar6,0x40);
      FUN_1002f19b8((undefined1 *)((long)puVar5 + 0x1600),param_3,param_4);
      FUN_1002f1acc(auStack_98,(undefined1 *)((long)puVar5 + 0x1600));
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
      FUN_1002f19b8((undefined1 *)((long)puVar5 + 0x1600),auStack_98,0x20);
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
          lVar7 = 0;
          puVar6 = (undefined1 *)((long)puVar5 + 0x3350);
          do {
            *(short *)((long)puVar5 + lVar7 + 0x3350) =
                 *(short *)((long)puVar5 + lVar7 + 0x1670) -
                 *(short *)((long)puVar5 + lVar7 + 0x2dd0);
            lVar7 = lVar7 + 2;
          } while (lVar7 != 0x57a);
          *(undefined2 *)((long)puVar5 + 0x38ce) = 0;
          *(undefined4 *)((long)puVar5 + 0x38ca) = 0;
          FUN_1002f90c4(puVar5,puVar6,puVar6,uVar15 + 0x160);
          lVar7 = 0;
          sVar3 = *(short *)((long)puVar5 + 0x38c8);
          do {
            *(short *)(puVar6 + lVar7) = *(short *)(puVar6 + lVar7) - sVar3;
            lVar7 = lVar7 + 2;
          } while (lVar7 != 0x57a);
          lVar7 = 0;
          do {
            *(ushort *)(puVar6 + lVar7) = *(ushort *)(puVar6 + lVar7) & 0x1fff;
            lVar7 = lVar7 + 2;
          } while (lVar7 != 0x57a);
          lVar7 = 0;
          uVar15 = 0;
          uVar13 = 0;
          uVar12 = 0;
          bVar14 = 0xff;
          puVar8 = (ulong *)((long)puVar5 + 0x38d0);
          puVar10 = (ulong *)((long)puVar5 + 0x3928);
          do {
            uVar4 = *(ushort *)(puVar6 + lVar7);
            uVar1 = uVar4 & 2;
            uVar2 = uVar4 & 3 ^ uVar1 >> 1;
            if ((uVar2 | -(uVar1 >> 1) & 0x1fff) != (uint)uVar4) {
              bVar14 = 0;
            }
            uVar15 = uVar15 >> 1 | (ulong)(uVar1 >> 1) << 0x3f;
            uVar13 = uVar13 >> 1 | (ulong)uVar2 << 0x3f | (ulong)uVar1 << 0x3e;
            uVar12 = uVar12 + 1;
            puVar9 = puVar8;
            puVar11 = puVar10;
            if (uVar12 == 0x40) {
              uVar12 = 0;
              puVar9 = puVar8 + 1;
              *puVar8 = uVar15;
              puVar11 = puVar10 + 1;
              *puVar10 = uVar13;
              uVar13 = 0;
              uVar15 = 0;
            }
            lVar7 = lVar7 + 2;
            puVar8 = puVar9;
            puVar10 = puVar11;
          } while (lVar7 != 0x57a);
          *puVar9 = uVar15 >> (-(ulong)uVar12 & 0x3f);
          *puVar11 = uVar13 >> (-(ulong)uVar12 & 0x3f);
          FUN_1002f94c0((undefined1 *)((long)puVar5 + 0x3980),(undefined1 *)((long)puVar5 + 0x1670))
          ;
          FUN_1002f9610((undefined1 *)((long)puVar5 + 0x3df2),(undefined1 *)((long)puVar5 + 0x2850))
          ;
          FUN_1002f9610((undefined1 *)((long)puVar5 + 0x3e7e),puVar6);
          FUN_1002fc604(param_3,(undefined1 *)((long)puVar5 + 0x3980),0x472);
          if ((int)param_3 != 0) {
            bVar14 = 0;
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
          lVar7 = 0;
          do {
            *(byte *)(param_1 + lVar7) =
                 bVar14 & ((undefined1 *)((long)puVar5 + 0x3f0a))[lVar7] |
                 ~bVar14 & *(byte *)(param_1 + lVar7);
            lVar7 = lVar7 + 1;
          } while (lVar7 != 0x20);
        }
      }
      FUN_1002fc508(uStack_a0);
      lVar7 = 1;
    }
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lStack_78) {
      return lVar7;
    }
  }
  else {
    FUN_10032f258();
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

