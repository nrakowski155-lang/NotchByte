// rea decompile_all
// name: FUN_10058a1d0
// address: 0x10058a1d0
// body: available
// range: 0x10058a1d0-0x10058a4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058a1d0(ulong *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  size_t sVar2;
  uint uVar3;
  undefined2 uVar4;
  DismissAction DVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  
  lVar17 = *(long *)(param_4 + 0x10);
  lVar19 = *(long *)(lVar17 + -8);
  uVar9 = *(uint *)(lVar19 + 0x54);
  uVar3 = uVar9;
  if (uVar9 < 0x80000000) {
    uVar3 = 0x7fffffff;
  }
  uVar6 = uVar3;
  if (-1 < (int)uVar9) {
    uVar6 = 0x7fffffff;
  }
  DVar5 = SwiftUI::DismissAction::typeMetadataAccessor();
  uVar7 = *(ulong *)(*(long *)(DVar5.unknown + -8) + 0x40);
  if (uVar7 < 9) {
    uVar7 = 8;
  }
  uVar8 = (ulong)*(byte *)(lVar19 + 0x50);
  uVar10 = uVar8 | 7;
  sVar2 = (uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff)) + *(long *)(lVar19 + 0x40);
  uVar11 = (ulong)*(uint *)(*(long *)(DVar5.unknown + -8) + 0x50) & 0xf8 | 7;
  sVar1 = uVar7 + (uVar11 + ((uVar8 + 8 & (uVar10 ^ 0xffffffffffffffff)) + sVar2 + 9 &
                            0xfffffffffffffff8) + 0x10 & (uVar11 ^ 0xffffffffffffffff)) + 1;
  uVar16 = (uint)sVar1;
  if (param_3 < uVar6 || param_3 - uVar6 == 0) {
    uVar18 = 0;
  }
  else if (uVar16 < 4) {
    uVar14 = ((param_3 - uVar6) + ~(-1 << (ulong)(uVar16 << 3 & 0x1f)) >>
             (ulong)(uVar16 << 3 & 0x1f)) + 1;
    if (uVar14 >> 0x10 == 0) {
      uVar12 = 1;
      if (0xff < uVar14) {
        uVar12 = 2;
      }
      uVar18 = 0;
      if (1 < uVar14) {
        uVar18 = uVar12;
      }
    }
    else {
      uVar18 = 4;
    }
  }
  else {
    uVar18 = 1;
  }
  uVar14 = (uint)param_2;
  if (uVar6 < uVar14) {
    uVar14 = ~uVar6 + uVar14;
    if (uVar16 < 4) {
      iVar15 = (uVar14 >> (ulong)(uVar16 << 3 & 0x1f)) + 1;
      if (uVar16 != 0) {
        uVar3 = uVar14 & (-1 << (ulong)(uVar16 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar1);
        uVar4 = (undefined2)uVar3;
        if (uVar16 == 3) {
          *(undefined2 *)param_1 = uVar4;
          *(char *)((long)param_1 + 2) = (char)(uVar3 >> 0x10);
        }
        else if (uVar16 == 2) {
          *(undefined2 *)param_1 = uVar4;
        }
        else {
          *(char *)param_1 = (char)uVar14;
        }
      }
    }
    else {
      _bzero(param_1,sVar1);
      *(uint *)param_1 = uVar14;
      iVar15 = 1;
    }
    if (uVar18 < 2) {
      if (uVar18 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar15;
      }
    }
    else if (uVar18 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar15;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar15;
    }
  }
  else {
    if (uVar18 < 2) {
      if (uVar18 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar18 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (uVar14 != 0) {
      if (uVar6 == 0x7fffffff) {
        if ((int)uVar14 < 0) {
          *param_1 = (ulong)(uVar14 & 0x7fffffff);
        }
        else {
          *param_1 = (ulong)(uVar14 - 1);
        }
      }
      else {
        puVar13 = (uint *)((long)param_1 + uVar10 + 8 & ~uVar10);
        if (uVar14 <= uVar3) {
                    /* WARNING: Could not recover jumptable at 0x00010058a454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar19 + 0x38))
                    (uVar8 + 8 + ((long)puVar13 + 0xfU & 0xfffffffffffffff8) & ~uVar8,param_2,uVar9,
                     lVar17);
          return;
        }
        uVar6 = (uint)sVar2;
        uVar9 = 0xffffffff;
        if (uVar6 < 4) {
          uVar9 = ~(-1 << (ulong)((uVar6 & 3) << 3));
        }
        if (uVar6 != 0) {
          uVar9 = uVar9 & ~uVar3 + uVar14;
          uVar3 = 4;
          if (uVar6 < 4) {
            uVar3 = uVar6;
          }
          _bzero(puVar13,sVar2);
          if ((int)uVar3 < 3) {
            if (uVar3 == 1) {
              *(char *)puVar13 = (char)uVar9;
            }
            else {
              *(short *)puVar13 = (short)uVar9;
            }
          }
          else if (uVar3 == 3) {
            *(short *)puVar13 = (short)uVar9;
            *(char *)((long)puVar13 + 2) = (char)(uVar9 >> 0x10);
          }
          else {
            *puVar13 = uVar9;
          }
        }
      }
    }
  }
  return;
}

