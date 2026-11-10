// rea decompile_all
// name: FUN_1003b27a8
// address: 0x1003b27a8
// body: available
// range: 0x1003b27a8-0x1003b2acb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b27a8(ulong *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  Date DVar7;
  uint uVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined *puVar21;
  uint uVar22;
  long lVar23;
  
  puVar21 = *(undefined **)(param_4 + 0x10);
  lVar23 = *(long *)(puVar21 + -8);
  uVar8 = *(uint *)(lVar23 + 0x54);
  DVar7 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar7.unknown + -8);
  uVar5 = *(uint *)(lVar10 + 0x54);
  uVar11 = uVar8;
  if (uVar8 <= uVar5) {
    uVar11 = uVar5;
  }
  uVar3 = uVar11;
  if (uVar11 < 0xff) {
    uVar3 = 0xfe;
  }
  uVar4 = uVar11;
  if (uVar11 < 0x80000000) {
    uVar4 = 0x7fffffff;
  }
  uVar15 = (ulong)*(byte *)(lVar23 + 0x50);
  uVar12 = (ulong)*(byte *)(lVar10 + 0x50);
  uVar13 = (ulong)(*(byte *)(lVar10 + 0x50) | *(byte *)(lVar23 + 0x50));
  uVar16 = uVar13 | 7;
  lVar14 = *(long *)(lVar23 + 0x40);
  sVar1 = *(long *)(lVar10 + 0x40) +
          (uVar12 + 0x10 +
           ((uVar15 + 1 & (uVar15 ^ 0xffffffffffffffff)) + lVar14 & 0xfffffffffffffff8) &
          (uVar12 ^ 0xffffffffffffffff)) + 1;
  sVar2 = sVar1 + (uVar13 + 8 & (uVar16 ^ 0xffffffffffffffff));
  uVar20 = (uint)sVar2;
  if (param_3 < uVar4 || param_3 - uVar4 == 0) {
    uVar22 = 0;
  }
  else if (uVar20 < 4) {
    uVar18 = ((param_3 - uVar4) + ~(-1 << (ulong)(uVar20 << 3 & 0x1f)) >>
             (ulong)(uVar20 << 3 & 0x1f)) + 1;
    if (uVar18 >> 0x10 == 0) {
      uVar9 = 1;
      if (0xff < uVar18) {
        uVar9 = 2;
      }
      uVar22 = 0;
      if (1 < uVar18) {
        uVar22 = uVar9;
      }
    }
    else {
      uVar22 = 4;
    }
  }
  else {
    uVar22 = 1;
  }
  uVar18 = (uint)param_2;
  if (uVar4 < uVar18) {
    uVar18 = ~uVar4 + uVar18;
    if (uVar20 < 4) {
      iVar19 = (uVar18 >> (ulong)(uVar20 << 3 & 0x1f)) + 1;
      if (uVar20 != 0) {
        uVar11 = uVar18 & (-1 << (ulong)(uVar20 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar2);
        uVar6 = (undefined2)uVar11;
        if (uVar20 == 3) {
          *(undefined2 *)param_1 = uVar6;
          *(char *)((long)param_1 + 2) = (char)(uVar11 >> 0x10);
        }
        else if (uVar20 == 2) {
          *(undefined2 *)param_1 = uVar6;
        }
        else {
          *(char *)param_1 = (char)uVar18;
        }
      }
    }
    else {
      _bzero(param_1,sVar2);
      *(uint *)param_1 = uVar18;
      iVar19 = 1;
    }
    if (uVar22 < 2) {
      if (uVar22 != 0) {
        *(char *)((long)param_1 + sVar2) = (char)iVar19;
      }
    }
    else if (uVar22 == 2) {
      *(short *)((long)param_1 + sVar2) = (short)iVar19;
    }
    else {
      *(int *)((long)param_1 + sVar2) = iVar19;
    }
  }
  else {
    if (uVar22 < 2) {
      if (uVar22 != 0) {
        *(undefined1 *)((long)param_1 + sVar2) = 0;
      }
    }
    else if (uVar22 == 2) {
      *(undefined2 *)((long)param_1 + sVar2) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar2) = 0;
    }
    if (uVar18 != 0) {
      if ((int)uVar11 < 0) {
        puVar17 = (uint *)((long)param_1 + uVar16 + 8 & ~uVar16);
        if (uVar18 <= uVar3) {
          uVar13 = uVar15 + 1 + (long)puVar17 & ~uVar15;
          if (uVar8 == uVar3) {
            UNRECOVERED_JUMPTABLE = *(code **)(lVar23 + 0x38);
            DVar7.unknown = puVar21;
            uVar5 = uVar8;
          }
          else {
            UNRECOVERED_JUMPTABLE = *(code **)(lVar10 + 0x38);
            uVar13 = uVar12 + 0x10 + (uVar13 + lVar14 & 0xfffffffffffffff8) & ~uVar12;
          }
                    /* WARNING: Could not recover jumptable at 0x0001003b2aa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(uVar13,param_2,uVar5,DVar7.unknown);
          return;
        }
        uVar8 = (uint)sVar1;
        uVar11 = 0xffffffff;
        if (uVar8 < 4) {
          uVar11 = ~(-1 << (ulong)((uVar8 & 3) << 3));
        }
        if (uVar8 != 0) {
          uVar11 = uVar11 & ~uVar3 + uVar18;
          uVar5 = 4;
          if (uVar8 < 4) {
            uVar5 = uVar8;
          }
          _bzero(puVar17,sVar1);
          if ((int)uVar5 < 3) {
            if (uVar5 == 1) {
              *(char *)puVar17 = (char)uVar11;
            }
            else {
              *(short *)puVar17 = (short)uVar11;
            }
          }
          else if (uVar5 == 3) {
            *(short *)puVar17 = (short)uVar11;
            *(char *)((long)puVar17 + 2) = (char)(uVar11 >> 0x10);
          }
          else {
            *puVar17 = uVar11;
          }
        }
      }
      else if ((int)uVar18 < 0) {
        *param_1 = (ulong)(uVar18 & 0x7fffffff);
      }
      else {
        *param_1 = (ulong)(uVar18 - 1);
      }
    }
  }
  return;
}

