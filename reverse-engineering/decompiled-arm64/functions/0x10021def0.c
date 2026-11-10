// rea decompile_all
// name: FUN_10021def0
// address: 0x10021def0
// body: available
// range: 0x10021def0-0x10021e10f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021def0(int *param_1,ulong param_2,uint param_3,long param_4)

{
  size_t sVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  code *UNRECOVERED_JUMPTABLE;
  long lVar14;
  ulong *puVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  
  puVar11 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar6 = *(undefined8 *)(param_4 + 0x10);
  uVar7 = *(undefined8 *)(param_4 + 0x18);
  lVar12 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar7,uVar6,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar20 = *(long *)(lVar12 + -8);
  uVar8 = *(uint *)(lVar20 + 0x54);
  lVar13 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar7,uVar6,puVar11,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar14 = *(long *)(lVar13 + -8);
  uVar9 = *(uint *)(lVar14 + 0x54);
  uVar3 = 0;
  if (uVar9 != 0) {
    uVar3 = uVar9 - 1;
  }
  uVar4 = uVar3;
  if (uVar3 <= uVar8) {
    uVar4 = uVar8;
  }
  if (uVar4 < 0x80000000) {
    uVar4 = 0x7fffffff;
  }
  uVar17 = (ulong)*(byte *)(lVar14 + 0x50);
  uVar2 = *(long *)(lVar20 + 0x40) + uVar17;
  lVar16 = *(long *)(lVar14 + 0x40);
  if (uVar9 == 0) {
    lVar16 = lVar16 + 1;
  }
  sVar1 = (lVar16 + 7 + (uVar2 & (uVar17 ^ 0xffffffffffffffff)) & 0xfffffffffffffff8) + 0x10;
  uVar18 = 2;
  uVar19 = uVar18;
  if ((int)sVar1 == 0) {
    uVar19 = (param_3 - uVar4) + 1;
  }
  if (0xffff < uVar19) {
    uVar18 = 4;
  }
  if (uVar19 < 0x100) {
    uVar18 = 1;
  }
  uVar5 = 0;
  if (1 < uVar19) {
    uVar5 = uVar18;
  }
  uVar18 = 0;
  if (uVar4 < param_3) {
    uVar18 = uVar5;
  }
  uVar19 = (uint)param_2;
  iVar10 = uVar19 - uVar4;
  if (uVar19 < uVar4 || iVar10 == 0) {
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
    if (uVar19 != 0) {
      if (uVar8 == uVar4) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar20 + 0x38);
        lVar13 = lVar12;
        uVar9 = uVar8;
      }
      else {
        param_1 = (int *)(uVar2 + (long)param_1 & ~uVar17);
        if (uVar3 != uVar4) {
          puVar15 = (ulong *)(lVar16 + 7 + (long)param_1 & 0xfffffffffffffff8);
          if (-1 < (int)uVar19) {
            *puVar15 = (ulong)(uVar19 - 1);
            return;
          }
          *puVar15 = (ulong)(uVar19 & 0x7fffffff);
          puVar15[1] = 0;
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(lVar14 + 0x38);
        param_2 = (ulong)(uVar19 + 1);
      }
                    /* WARNING: Could not recover jumptable at 0x00010021e0bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar9,lVar13);
      return;
    }
  }
  else {
    if ((int)sVar1 != 0) {
      iVar10 = 1;
      _bzero(param_1,sVar1);
      *param_1 = ~uVar4 + uVar19;
    }
    if (uVar18 < 2) {
      if (uVar18 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar10;
      }
    }
    else if (uVar18 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar10;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar10;
    }
  }
  return;
}

