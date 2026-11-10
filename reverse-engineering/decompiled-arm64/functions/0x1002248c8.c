// rea decompile_all
// name: FUN_1002248c8
// address: 0x1002248c8
// body: available
// range: 0x1002248c8-0x100224ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002248c8(int *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  code *UNRECOVERED_JUMPTABLE;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  
  lVar5 = *(long *)(param_4 + 0x10);
  lVar18 = *(long *)(lVar5 + -8);
  uVar6 = *(uint *)(lVar18 + 0x54);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x18),lVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar9 = *(long *)(lVar8 + -8);
  uVar7 = *(uint *)(lVar9 + 0x54);
  uVar2 = uVar6;
  if (uVar6 <= uVar7) {
    uVar2 = uVar7;
  }
  uVar3 = uVar2;
  if (uVar2 < 0x80000000) {
    uVar3 = 0x7fffffff;
  }
  lVar12 = *(long *)(lVar18 + 0x40);
  uVar15 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar10 = uVar15 | 7;
  sVar1 = (*(long *)(lVar9 + 0x40) +
           (*(long *)(lVar9 + 0x40) + uVar15 & (uVar15 ^ 0xffffffffffffffff)) + 7 &
          0xfffffffffffffff8) +
          (uVar10 + (lVar12 + 7U & 0xfffffffffffffff8) + 0x19 & (uVar10 ^ 0xffffffffffffffff)) +
          0x10;
  uVar16 = (uint)param_2;
  if (uVar3 < param_3) {
    uVar14 = 2;
    uVar4 = uVar14;
    if ((int)sVar1 == 0) {
      uVar4 = (param_3 - uVar3) + 1;
    }
    if (0xffff < uVar4) {
      uVar14 = 4;
    }
    if (uVar4 < 0x100) {
      uVar14 = 1;
    }
    uVar17 = 0;
    if (1 < uVar4) {
      uVar17 = uVar14;
    }
    iVar13 = uVar16 - uVar3;
    if (uVar3 <= uVar16 && iVar13 != 0) {
LAB_1002249e4:
      if ((int)sVar1 != 0) {
        iVar13 = 1;
        _bzero(param_1,sVar1);
        *param_1 = ~uVar3 + uVar16;
      }
      if (uVar17 < 2) {
        if (uVar17 == 0) {
          return;
        }
        *(char *)((long)param_1 + sVar1) = (char)iVar13;
        return;
      }
      if (uVar17 == 2) {
        *(short *)((long)param_1 + sVar1) = (short)iVar13;
        return;
      }
      *(int *)((long)param_1 + sVar1) = iVar13;
      return;
    }
  }
  else {
    uVar17 = 0;
    iVar13 = uVar16 - uVar3;
    if (uVar3 <= uVar16 && iVar13 != 0) goto LAB_1002249e4;
  }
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
  if (uVar16 != 0) {
    if (uVar6 == uVar3) {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar18 + 0x38);
      lVar8 = lVar5;
      uVar7 = uVar6;
    }
    else {
      puVar11 = (ulong *)((long)param_1 + lVar12 + 7 & 0xfffffffffffffff8);
      if (-1 < (int)uVar2) {
        if (-1 < (int)uVar16) {
          *puVar11 = (ulong)(uVar16 - 1);
          return;
        }
        *puVar11 = (ulong)(uVar16 & 0x7fffffff);
        puVar11[1] = 0;
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(lVar9 + 0x38);
      param_1 = (int *)((long)puVar11 + uVar10 + 0x19 & ~uVar10);
    }
                    /* WARNING: Could not recover jumptable at 0x000100224ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar7,lVar8);
    return;
  }
  return;
}

