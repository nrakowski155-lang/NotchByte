// rea decompile_all
// name: FUN_10021b5e8
// address: 0x10021b5e8
// body: available
// range: 0x10021b5e8-0x10021b7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021b5e8(int *param_1,ulong param_2,uint param_3,long param_4)

{
  size_t sVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  code *UNRECOVERED_JUMPTABLE;
  ulong *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x20),*(undefined8 *)(param_4 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar14 = *(long *)(lVar8 + -8);
  uVar6 = *(uint *)(lVar14 + 0x54);
  lVar11 = *(long *)(param_4 + 0x18);
  lVar13 = *(long *)(lVar11 + -8);
  uVar10 = *(uint *)(lVar13 + 0x54);
  uVar3 = 0;
  if (uVar10 != 0) {
    uVar3 = uVar10 - 1;
  }
  uVar4 = uVar3;
  if (uVar3 <= uVar6) {
    uVar4 = uVar6;
  }
  if (uVar4 < 0x80000000) {
    uVar4 = 0x7fffffff;
  }
  uVar16 = (ulong)*(byte *)(lVar13 + 0x50);
  uVar2 = *(long *)(lVar14 + 0x40) + uVar16;
  lVar15 = *(long *)(lVar13 + 0x40);
  if (uVar10 == 0) {
    lVar15 = lVar15 + 1;
  }
  sVar1 = (lVar15 + 7 + (uVar2 & (uVar16 ^ 0xffffffffffffffff)) & 0xfffffffffffffff8) + 0x10;
  uVar9 = 2;
  uVar17 = uVar9;
  if ((int)sVar1 == 0) {
    uVar17 = (param_3 - uVar4) + 1;
  }
  if (0xffff < uVar17) {
    uVar9 = 4;
  }
  if (uVar17 < 0x100) {
    uVar9 = 1;
  }
  uVar5 = 0;
  if (1 < uVar17) {
    uVar5 = uVar9;
  }
  uVar9 = 0;
  if (uVar4 < param_3) {
    uVar9 = uVar5;
  }
  uVar17 = (uint)param_2;
  iVar7 = uVar17 - uVar4;
  if (uVar17 < uVar4 || iVar7 == 0) {
    if (uVar9 < 2) {
      if (uVar9 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar9 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (uVar17 != 0) {
      if (uVar6 == uVar4) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar14 + 0x38);
        lVar11 = lVar8;
        uVar10 = uVar6;
      }
      else {
        param_1 = (int *)(uVar2 + (long)param_1 & ~uVar16);
        if (uVar3 != uVar4) {
          puVar12 = (ulong *)(lVar15 + 7 + (long)param_1 & 0xfffffffffffffff8);
          if (-1 < (int)uVar17) {
            *puVar12 = (ulong)(uVar17 - 1);
            return;
          }
          *puVar12 = (ulong)(uVar17 & 0x7fffffff);
          puVar12[1] = 0;
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(lVar13 + 0x38);
        param_2 = (ulong)(uVar17 + 1);
      }
                    /* WARNING: Could not recover jumptable at 0x00010021b780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar10,lVar11);
      return;
    }
  }
  else {
    if ((int)sVar1 != 0) {
      iVar7 = 1;
      _bzero(param_1,sVar1);
      *param_1 = ~uVar4 + uVar17;
    }
    if (uVar9 < 2) {
      if (uVar9 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar7;
      }
    }
    else if (uVar9 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar7;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar7;
    }
  }
  return;
}

