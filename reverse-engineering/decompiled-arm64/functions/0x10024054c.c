// rea decompile_all
// name: FUN_10024054c
// address: 0x10024054c
// body: available
// range: 0x10024054c-0x100240933 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10024054c(uint *param_1,uint param_2,uint param_3,long param_4)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar17;
  uint uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  uint *puVar22;
  long lVar23;
  
  uVar7 = *(undefined8 *)(param_4 + 0x10);
  uVar13 = *(undefined8 *)(param_4 + 0x18);
  uVar12 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar13,uVar7,0x10068af34,&TargetProtocolRequirement_10068af44);
  _swift_getAssociatedConformanceWitness
            (uVar13,uVar7,uVar12,0x10068af34,&TargetProtocolRequirement_10068af3c);
  lVar14 = 0;
  _swift_getAssociatedTypeWitness(0,uVar13,uVar12,0x10068b040,&TargetProtocolRequirement_10068b068);
  lVar23 = *(long *)(lVar14 + -8);
  uVar16 = *(uint *)(lVar23 + 0x54);
  uVar18 = uVar16;
  if (uVar16 < 0xfe) {
    uVar18 = 0xfd;
  }
  uVar9 = uVar18 - 1;
  _swift_getAssociatedConformanceWitness
            (uVar13,uVar12,lVar14,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar15 = 0;
  _swift_getAssociatedTypeWitness(0,uVar13,lVar14,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  lVar19 = *(long *)(lVar15 + -8);
  uVar8 = *(uint *)(lVar19 + 0x54);
  uVar17 = uVar8;
  if (uVar8 < 0xfe) {
    uVar17 = 0xfd;
  }
  uVar4 = uVar17;
  if (uVar17 <= uVar9) {
    uVar4 = uVar9;
  }
  if (uVar4 < 0x80000000) {
    uVar4 = 0x7fffffff;
  }
  uVar20 = (ulong)*(byte *)(lVar23 + 0x50);
  sVar2 = (uVar20 + 1 & (uVar20 ^ 0xffffffffffffffff)) + *(long *)(lVar23 + 0x40);
  uVar21 = (ulong)*(byte *)(lVar19 + 0x50);
  sVar3 = (uVar21 + 1 & (uVar21 ^ 0xffffffffffffffff)) + *(long *)(lVar19 + 0x40);
  sVar1 = ((sVar2 + uVar21 & (uVar21 ^ 0xffffffffffffffff)) + sVar3 & 0xfffffffffffffff8) + 0x18;
  uVar11 = 2;
  uVar6 = uVar11;
  if ((int)sVar1 == 0) {
    uVar6 = (param_3 - uVar4) + 1;
  }
  if (0xffff < uVar6) {
    uVar11 = 4;
  }
  if (uVar6 < 0x100) {
    uVar11 = 1;
  }
  uVar5 = 0;
  if (1 < uVar6) {
    uVar5 = uVar11;
  }
  uVar11 = 0;
  if (uVar4 < param_3) {
    uVar11 = uVar5;
  }
  iVar10 = param_2 - uVar4;
  if (param_2 < uVar4 || iVar10 == 0) {
    if (uVar11 < 2) {
      if (uVar11 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar11 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (param_2 != 0) {
      if (uVar9 == uVar4) {
        if (param_2 < uVar18) {
          if (0xfd < uVar16) {
            UNRECOVERED_JUMPTABLE = *(code **)(lVar23 + 0x38);
            uVar20 = (long)param_1 + uVar20 + 1 & ~uVar20;
            param_2 = param_2 + 1;
            lVar15 = lVar14;
            uVar8 = uVar16;
LAB_10024089c:
                    /* WARNING: Could not recover jumptable at 0x0001002408b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(uVar20,param_2,uVar8,lVar15);
            return;
          }
          *(char *)param_1 = (char)param_2 + '\x03';
        }
        else {
          uVar17 = (uint)sVar2;
          uVar16 = 0xffffffff;
          if (uVar17 < 4) {
            uVar16 = ~(-1 << (ulong)((uVar17 & 3) << 3));
          }
          if (uVar17 != 0) {
            uVar16 = uVar16 & param_2 - uVar18;
            uVar18 = 4;
            if (uVar17 < 4) {
              uVar18 = uVar17;
            }
            _bzero(param_1,sVar2);
            if ((int)uVar18 < 3) {
              if (uVar18 == 1) {
                *(char *)param_1 = (char)uVar16;
              }
              else {
                *(short *)param_1 = (short)uVar16;
              }
            }
            else if (uVar18 == 3) {
              *(short *)param_1 = (short)uVar16;
              *(char *)((long)param_1 + 2) = (char)(uVar16 >> 0x10);
            }
            else {
              *param_1 = uVar16;
            }
          }
        }
      }
      else {
        puVar22 = (uint *)(sVar2 + uVar21 + (long)param_1 & ~uVar21);
        if (uVar8 == uVar4) {
          if (param_2 <= uVar17) {
            UNRECOVERED_JUMPTABLE = *(code **)(lVar19 + 0x38);
            uVar20 = uVar21 + 1 + (long)puVar22 & ~uVar21;
            goto LAB_10024089c;
          }
          uVar16 = (uint)sVar3;
          uVar18 = 0xffffffff;
          if (uVar16 < 4) {
            uVar18 = ~(-1 << (ulong)((uVar16 & 3) << 3));
          }
          if (uVar16 != 0) {
            uVar18 = uVar18 & ~uVar17 + param_2;
            uVar17 = 4;
            if (uVar16 < 4) {
              uVar17 = uVar16;
            }
            _bzero(puVar22,sVar3);
            if ((int)uVar17 < 3) {
              if (uVar17 == 1) {
                *(char *)puVar22 = (char)uVar18;
              }
              else {
                *(short *)puVar22 = (short)uVar18;
              }
            }
            else if (uVar17 == 3) {
              *(short *)puVar22 = (short)uVar18;
              *(char *)((long)puVar22 + 2) = (char)(uVar18 >> 0x10);
            }
            else {
              *puVar22 = uVar18;
            }
          }
        }
        else {
          uVar20 = (long)puVar22 + sVar3 & 0xfffffffffffffff8;
          if ((int)param_2 < 0) {
            *(ulong *)(uVar20 + 8) = (ulong)(param_2 & 0x7fffffff);
            *(undefined8 *)(uVar20 + 0x10) = 0;
          }
          else {
            *(ulong *)(uVar20 + 0x10) = (ulong)(param_2 - 1);
          }
        }
      }
    }
  }
  else {
    if ((int)sVar1 != 0) {
      iVar10 = 1;
      _bzero(param_1,sVar1);
      *param_1 = ~uVar4 + param_2;
    }
    if (uVar11 < 2) {
      if (uVar11 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar10;
      }
    }
    else if (uVar11 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar10;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar10;
    }
  }
  return;
}

