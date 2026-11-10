// rea decompile_all
// name: FUN_10059766c
// address: 0x10059766c
// body: available
// range: 0x10059766c-0x100597ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10059766c(ulong param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong uVar7;
  undefined8 *puVar8;
  int iVar9;
  uint *puVar10;
  ulong uVar11;
  uint *puVar12;
  code *pcVar13;
  bool bVar14;
  uint uVar15;
  ulong *puVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  size_t sVar19;
  uint *puVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  uint uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong *puVar29;
  uint uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong *puVar35;
  ulong uVar36;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong uStack_68;
  
  if ((param_1 & 1) != 0) {
    return param_1;
  }
  if ((DAT_1007d16a0 != (ulong *)0x0) && (param_2 == *DAT_1007d16a0)) {
    puVar35 = DAT_1007d16a0;
    if (param_2 != 0) {
      uVar27 = 0;
      uVar28 = 1;
      do {
        if (*(ulong *)(param_1 + uVar27 * 8) != DAT_1007d16a0[uVar27 + 1]) goto LAB_1005976ec;
        bVar14 = param_2 != uVar28;
        uVar27 = uVar28;
        uVar28 = (ulong)((int)uVar28 + 1);
      } while (bVar14);
    }
    goto LAB_100597c7c;
  }
LAB_1005976ec:
  LOAcquire();
  DAT_1007d1678 = DAT_1007d1678 + 1;
  local_80 = param_1;
  local_78 = param_2;
  if ((DAT_1007d1680 != (uint *)0x0 && DAT_1007d1688 != 0) && DAT_1007d167c != 0) {
    puVar16 = &local_80;
    FUN_100597ca8();
    if (puVar16 != (ulong *)0x0) {
      DAT_1007d1678 = DAT_1007d1678 + -1;
      LORelease();
      puVar35 = (ulong *)*puVar16;
      DAT_1007d16a0 = (ulong *)*puVar16;
      goto LAB_100597c7c;
    }
  }
  uVar11 = local_78;
  uVar7 = local_80;
  iVar9 = DAT_1007d1678;
  DAT_1007d1678 = DAT_1007d1678 + -1;
  LORelease();
  local_70 = local_80;
  uStack_68 = local_78;
  _os_unfair_lock_lock(iVar9,&DAT_1007d1690);
  uVar28 = DAT_1007d1688;
  puVar10 = DAT_1007d1680;
  uVar26 = DAT_1007d167c;
  uVar27 = DAT_1007d1688 & 3;
  pbVar5 = (byte *)(DAT_1007d1688 & 0xfffffffffffffffc);
  if (pbVar5 != (byte *)0x0 && uVar27 != 0) {
    uVar32 = (ulong)*pbVar5;
  }
  else {
    uVar32 = 4;
  }
  uVar34 = (ulong)DAT_1007d167c;
  puVar3 = DAT_1007d1680 + 2;
  puVar20 = (uint *)0x0;
  if (DAT_1007d1680 != (uint *)0x0) {
    puVar20 = puVar3;
  }
  puVar35 = &local_70;
  uVar21 = DAT_1007d1688;
  FUN_100597ca8(puVar35,DAT_1007d1688,uVar34,puVar20);
  if (puVar35 == (ulong *)0x0) {
    uVar24 = 1L << (uVar32 & 0x3f);
    uVar1 = uVar26 + 1;
    uVar25 = uVar24 - uVar1;
    uVar33 = 0;
    if (uVar25 != 0) {
      uVar33 = uVar24 / uVar25;
    }
    if (uVar33 < 4) {
      if (puVar10 == (uint *)0x0) goto LAB_100597a78;
LAB_100597a68:
      puVar20 = puVar10;
      puVar12 = DAT_1007d1680;
      if (*puVar10 <= uVar26) goto LAB_100597a78;
    }
    else {
      uVar2 = (int)uVar32 + 1;
      uVar4 = uVar2 & 0xff;
      uVar30 = 2;
      if (0x10 < uVar4) {
        uVar30 = 4;
      }
      if (uVar4 < 9) {
        uVar30 = 1;
      }
      uVar33 = (ulong)uVar30;
      puVar17 = _calloc(2L << (uVar32 & 0x3f),uVar33);
      if (puVar17 == (undefined1 *)0x0) goto LAB_100597ca4;
      if (uVar30 != 1) {
        if (uVar30 == 4) {
          uVar33 = 3;
        }
        else {
          if (uVar30 != 2) goto LAB_100597ca4;
          uVar33 = 2;
        }
      }
      uVar33 = uVar33 | (ulong)puVar17;
      *puVar17 = (char)uVar2;
      if ((int)uVar32 != 0) {
        uVar2 = (uint)uVar28 & 3;
        pbVar6 = (byte *)0x0;
        if (uVar27 != 0) {
          pbVar6 = pbVar5;
        }
        uVar4 = (uint)uVar33 & 3;
        uVar21 = 0;
        if ((uVar33 & 3) != 0) {
          uVar21 = (ulong)puVar17 & 0xfffffffffffffffc;
        }
        uVar24 = 1;
LAB_100597904:
        if (uVar2 == 1 || (uVar28 & 3) == 0) {
          if ((uVar28 & 3) != 0) {
            uVar30 = (uint)pbVar6[uVar24];
            goto joined_r0x000100597930;
          }
          uVar25 = uVar28 >> ((uVar24 & 0xf) << 2);
          uVar30 = (uint)uVar25 & 0xf;
          if ((uVar25 & 0xf) != 0) goto LAB_10059794c;
        }
        else {
          if (uVar2 == 2) {
            uVar30 = (uint)*(ushort *)(pbVar6 + uVar24 * 2);
          }
          else {
            uVar30 = *(uint *)(pbVar6 + uVar24 * 4);
          }
joined_r0x000100597930:
          if (uVar30 != 0) {
LAB_10059794c:
            puVar35 = *(ulong **)(puVar20 + (ulong)(uVar30 - 1) * 2);
            uVar25 = *puVar35;
            if (uVar25 == 0) {
              uVar31 = 0;
            }
            else {
              uVar31 = 0;
              do {
                puVar35 = puVar35 + 1;
                uVar23 = *puVar35 >> 0x20;
                uVar22 = ((*puVar35 & 0xffffffff) << 3 ^ uVar23) * -0x622015f714c7d297;
                uVar22 = (uVar23 ^ uVar22 >> 0x2f ^ uVar22) * -0x622015f714c7d297;
                uVar31 = uVar31 * 0x40 + (uVar31 >> 2) +
                         (uVar22 ^ uVar22 >> 0x2f) * -0x622015f714c7d297 + 0x9e3779b9 ^ uVar31;
                uVar25 = uVar25 - 1;
              } while (uVar25 != 0);
            }
            do {
              uVar31 = uVar31 & ~(-2L << (uVar32 & 0x3f));
              if (uVar31 != 0) {
                if (uVar4 == 1 || (uVar33 & 3) == 0) {
                  if ((uVar33 & 3) == 0) {
                    uVar15 = (uint)(uVar33 >> ((uVar31 & 0xf) << 2)) & 0xf;
                  }
                  else {
                    uVar15 = (uint)*(byte *)(uVar21 + uVar31);
                  }
                }
                else if (uVar4 == 2) {
                  uVar15 = (uint)*(ushort *)(uVar21 + uVar31 * 2);
                }
                else {
                  uVar15 = *(uint *)(uVar21 + uVar31 * 4);
                }
                if (uVar15 == 0) goto LAB_1005979f8;
              }
              uVar31 = uVar31 + 1;
            } while( true );
          }
        }
        goto LAB_1005978f8;
      }
LAB_100597a18:
      DAT_1007d1688 = uVar33;
      if (pbVar5 != (byte *)0x0 && uVar27 != 0) {
        puVar18 = _malloc(0x10);
        *puVar18 = DAT_1007d1698;
        puVar18[1] = pbVar5;
        DAT_1007d1698 = puVar18;
      }
      uVar21 = uVar33;
      FUN_100597ca8(&local_70,uVar33,uVar34,puVar20);
      uVar28 = uVar33;
      if (puVar10 != (uint *)0x0) goto LAB_100597a68;
LAB_100597a78:
      uVar27 = uVar34 + (uVar26 >> 2);
      if (uVar27 <= uVar34 + 1) {
        uVar27 = uVar34 + 1;
      }
      sVar19 = uVar27 * 8 + 8;
      _malloc_good_size();
      puVar20 = _malloc(sVar19);
      if (puVar20 == (uint *)0x0) {
LAB_100597ca4:
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x100597ca8);
        (*pcVar13)();
      }
      *puVar20 = (uint)(sVar19 + 0x7fffffff8 >> 3);
      puVar12 = puVar20;
      if (puVar10 != (uint *)0x0) {
        _memcpy(puVar20 + 2,puVar3,uVar34 << 3);
        puVar18 = _malloc(0x10);
        *puVar18 = DAT_1007d1698;
        puVar18[1] = puVar10;
        DAT_1007d1698 = puVar18;
      }
    }
    DAT_1007d1680 = puVar12;
    puVar35 = _malloc((uVar11 & 0xffffffff) * 8 + 8);
    *puVar35 = uVar11;
    if (uVar11 != 0) {
      if (uVar11 < 0xe) {
LAB_100597b18:
        uVar27 = 0;
      }
      else {
        uVar27 = 0;
        if (((int)(uVar11 - 1) != -1) && (uVar11 - 1 >> 0x20 == 0)) {
          if ((long)puVar35 + (8 - uVar7) < 0x40) goto LAB_100597b18;
          uVar27 = uVar11 & 0x1fffffff8;
          puVar16 = puVar35 + 5;
          puVar29 = (ulong *)(uVar7 + 0x20);
          uVar32 = uVar27;
          do {
            uVar33 = puVar29[-4];
            uVar25 = puVar29[-1];
            uVar24 = puVar29[-2];
            uVar22 = puVar29[1];
            uVar31 = *puVar29;
            uVar36 = puVar29[3];
            uVar23 = puVar29[2];
            puVar16[-3] = puVar29[-3];
            puVar16[-4] = uVar33;
            puVar16[-1] = uVar25;
            puVar16[-2] = uVar24;
            puVar16[1] = uVar22;
            *puVar16 = uVar31;
            puVar16[3] = uVar36;
            puVar16[2] = uVar23;
            uVar32 = uVar32 - 8;
            puVar16 = puVar16 + 8;
            puVar29 = puVar29 + 8;
          } while (uVar32 != 0);
          if (uVar11 == uVar27) goto LAB_100597b40;
        }
      }
      uVar26 = (uint)uVar27;
      do {
        uVar26 = uVar26 + 1;
        puVar35[uVar27 + 1] = *(ulong *)(uVar7 + uVar27 * 8);
        uVar27 = (ulong)uVar26;
      } while (uVar27 < uVar11);
    }
LAB_100597b40:
    *(ulong **)(puVar20 + uVar34 * 2 + 2) = puVar35;
    uVar27 = uVar21 & 0xffffffff;
    uVar26 = (uint)uVar28 & 3;
    DAT_1007d167c = uVar1;
    if (uVar26 == 1 || (uVar28 & 3) == 0) {
      if ((uVar28 & 3) == 0) {
        DAT_1007d1688 = (ulong)uVar1 << ((uVar21 & 0xf) << 2) | uVar28;
      }
      else {
        uVar7 = 0;
        if ((uVar28 & 3) != 0) {
          uVar7 = uVar28 & 0xfffffffffffffffc;
        }
        *(char *)(uVar7 + uVar27) = (char)uVar1;
      }
    }
    else if (uVar26 == 2) {
      uVar7 = 0;
      if ((uVar28 & 3) != 0) {
        uVar7 = uVar28 & 0xfffffffffffffffc;
      }
      *(short *)(uVar7 + uVar27 * 2) = (short)uVar1;
    }
    else {
      uVar7 = 0;
      if ((uVar28 & 3) != 0) {
        uVar7 = uVar28 & 0xfffffffffffffffc;
      }
      *(uint *)(uVar7 + uVar27 * 4) = uVar1;
    }
    DataMemoryBarrier(2,3);
    puVar18 = DAT_1007d1698;
    if (DAT_1007d1678 == 0) {
      while (puVar18 != (undefined8 *)0x0) {
        puVar8 = (undefined8 *)*puVar18;
        _free((void *)puVar18[1]);
        _free(puVar18);
        puVar18 = puVar8;
      }
      goto LAB_100597c60;
    }
  }
  else {
    puVar35 = (ulong *)*puVar35;
    DataMemoryBarrier(2,3);
    puVar18 = DAT_1007d1698;
    if (DAT_1007d1678 == 0) {
      while (puVar18 != (undefined8 *)0x0) {
        puVar8 = (undefined8 *)*puVar18;
        _free((void *)puVar18[1]);
        _free(puVar18);
        puVar18 = puVar8;
      }
LAB_100597c60:
      DAT_1007d1698 = (undefined8 *)0x0;
    }
  }
  _os_unfair_lock_unlock(&DAT_1007d1690);
  DAT_1007d16a0 = puVar35;
LAB_100597c7c:
  return (ulong)(puVar35 + 1) | 1;
LAB_1005979f8:
  if (uVar4 == 3) {
    *(uint *)(uVar21 + uVar31 * 4) = uVar30;
  }
  else if (uVar4 == 2) {
    *(short *)(uVar21 + uVar31 * 2) = (short)uVar30;
  }
  else {
    *(char *)(uVar21 + uVar31) = (char)uVar30;
  }
LAB_1005978f8:
  uVar24 = uVar24 + 1;
  if (uVar24 >> (uVar32 & 0x3f) != 0) goto LAB_100597a18;
  goto LAB_100597904;
}

