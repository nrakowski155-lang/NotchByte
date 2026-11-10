// rea decompile_all
// name: FUN_10021b42c
// address: 0x10021b42c
// body: available
// range: 0x10021b42c-0x10021b5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_10021b42c(int *param_1,uint param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar13 = *(long *)(lVar9 + -8);
  uVar6 = *(uint *)(lVar13 + 0x54);
  lVar12 = *(long *)(*(long *)(param_3 + 0x18) + -8);
  uVar7 = *(uint *)(lVar12 + 0x54);
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar4 = uVar7 - 1;
  }
  uVar2 = uVar4;
  if (uVar4 <= uVar6) {
    uVar2 = uVar6;
  }
  if (uVar2 < 0x80000000) {
    uVar2 = 0x7fffffff;
  }
  lVar14 = *(long *)(lVar12 + 0x40);
  if (uVar7 == 0) {
    lVar14 = lVar14 + 1;
  }
  if (param_2 != 0) {
    uVar15 = (ulong)*(byte *)(lVar12 + 0x50);
    uVar10 = *(long *)(lVar13 + 0x40) + uVar15;
    if (uVar2 < param_2) {
      uVar1 = (lVar14 + 7 + (uVar10 & (uVar15 ^ 0xffffffffffffffff)) & 0xfffffffffffffff8) + 0x10;
      uVar11 = 2;
      uVar5 = uVar11;
      if ((uVar1 & 0xfffffff8) == 0) {
        uVar5 = (param_2 - uVar2) + 1;
      }
      if (0xffff < uVar5) {
        uVar11 = 4;
      }
      if (uVar5 < 0x100) {
        uVar11 = 1;
      }
      uVar3 = 0;
      if (1 < uVar5) {
        uVar3 = uVar11;
      }
      if (uVar3 < 2) {
        if ((uVar3 != 0) &&
           (uVar11 = (uint)*(byte *)((long)param_1 + uVar1), *(byte *)((long)param_1 + uVar1) != 0))
        {
LAB_10021b510:
          iVar8 = uVar11 - 1;
          if ((uVar1 & 0xfffffff8) != 0) {
            iVar8 = *param_1;
          }
          return (int *)(ulong)(uVar2 + iVar8 + 1);
        }
      }
      else {
        if (uVar3 == 2) {
          uVar11 = (uint)*(ushort *)((long)param_1 + uVar1);
        }
        else {
          uVar11 = *(uint *)((long)param_1 + uVar1);
        }
        if (uVar11 != 0) goto LAB_10021b510;
      }
    }
    if (uVar6 == uVar2) {
                    /* WARNING: Could not recover jumptable at 0x00010021b568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar13 + 0x30))(param_1,uVar6,lVar9);
      return param_1;
    }
    uVar10 = uVar10 + (long)param_1 & ~uVar15;
    if (uVar4 != uVar2) {
      uVar10 = *(ulong *)(lVar14 + 7 + uVar10 & 0xfffffffffffffff8);
      if (0xfffffffe < uVar10) {
        uVar10 = 0xffffffff;
      }
      return (int *)(ulong)((int)uVar10 + 1);
    }
    if (1 < uVar7) {
      (**(code **)(lVar12 + 0x30))();
      uVar4 = 0;
      if (1 < (uint)uVar10) {
        uVar4 = (uint)uVar10 - 1;
      }
      return (int *)(ulong)uVar4;
    }
  }
  return (int *)0x0;
}

