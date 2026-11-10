// rea decompile_all
// name: FUN_1001d3170
// address: 0x1001d3170
// body: available
// range: 0x1001d3170-0x1001d33f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d3170(uint *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  long lVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  
  lVar16 = *(long *)(param_4 + 0x10);
  lVar18 = *(long *)(lVar16 + -8);
  uVar4 = *(uint *)(lVar18 + 0x54);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x20),lVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar7 + -8);
  uVar5 = *(uint *)(lVar8 + 0x54);
  uVar2 = uVar4;
  if (uVar4 <= uVar5) {
    uVar2 = uVar5;
  }
  uVar3 = uVar2;
  if (uVar2 < 0x80000000) {
    uVar3 = 0x7fffffff;
  }
  lVar10 = *(long *)(lVar18 + 0x40);
  uVar9 = (ulong)*(byte *)(lVar8 + 0x50);
  sVar1 = (uVar9 + (lVar10 + 7U & 0xfffffffffffffff8) + 0x20 & (uVar9 ^ 0xffffffffffffffff)) +
          *(long *)(lVar8 + 0x40);
  uVar15 = (uint)sVar1;
  if (param_3 < uVar3 || param_3 - uVar3 == 0) {
    uVar17 = 0;
  }
  else if (uVar15 < 4) {
    uVar13 = ((param_3 - uVar3) + ~(-1 << (ulong)(uVar15 << 3 & 0x1f)) >>
             (ulong)(uVar15 << 3 & 0x1f)) + 1;
    if (uVar13 >> 0x10 == 0) {
      uVar12 = 1;
      if (0xff < uVar13) {
        uVar12 = 2;
      }
      uVar17 = 0;
      if (1 < uVar13) {
        uVar17 = uVar12;
      }
    }
    else {
      uVar17 = 4;
    }
  }
  else {
    uVar17 = 1;
  }
  uVar13 = (uint)param_2;
  if (uVar3 < uVar13) {
    uVar13 = ~uVar3 + uVar13;
    if (uVar15 < 4) {
      iVar14 = (uVar13 >> (ulong)(uVar15 << 3 & 0x1f)) + 1;
      if (uVar15 != 0) {
        uVar2 = uVar13 & (-1 << (ulong)(uVar15 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar1);
        uVar6 = (undefined2)uVar2;
        if (uVar15 == 3) {
          *(undefined2 *)param_1 = uVar6;
          *(char *)((long)param_1 + 2) = (char)(uVar2 >> 0x10);
        }
        else if (uVar15 == 2) {
          *(undefined2 *)param_1 = uVar6;
        }
        else {
          *(char *)param_1 = (char)uVar13;
        }
      }
    }
    else {
      _bzero(param_1,sVar1);
      *param_1 = uVar13;
      iVar14 = 1;
    }
    if (uVar17 < 2) {
      if (uVar17 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar14;
      }
    }
    else if (uVar17 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar14;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar14;
    }
  }
  else {
    if (uVar17 < 2) {
      if (uVar17 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar17 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (uVar13 != 0) {
      if (uVar4 == uVar3) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar18 + 0x38);
        lVar7 = lVar16;
        uVar5 = uVar4;
      }
      else {
        puVar11 = (ulong *)((long)param_1 + lVar10 + 7 & 0xfffffffffffffff8);
        if (-1 < (int)uVar2) {
          if (-1 < (int)uVar13) {
            *puVar11 = (ulong)(uVar13 - 1);
            return;
          }
          *puVar11 = (ulong)(uVar13 & 0x7fffffff);
          puVar11[1] = 0;
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
        param_1 = (uint *)((long)puVar11 + uVar9 + 0x20 & ~uVar9);
      }
                    /* WARNING: Could not recover jumptable at 0x0001001d3390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar5,lVar7);
      return;
    }
  }
  return;
}

