// rea decompile_all
// name: FUN_10021dcf8
// address: 0x10021dcf8
// body: available
// range: 0x10021dcf8-0x10021deef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_10021dcf8(int *param_1,uint param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined *puVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  
  puVar11 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar6 = *(undefined8 *)(param_3 + 0x10);
  uVar7 = *(undefined8 *)(param_3 + 0x18);
  lVar13 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar7,uVar6,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar19 = *(long *)(lVar13 + -8);
  uVar8 = *(uint *)(lVar19 + 0x54);
  lVar14 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar7,uVar6,puVar11,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar16 = *(long *)(lVar14 + -8);
  uVar9 = *(uint *)(lVar16 + 0x54);
  uVar4 = 0;
  if (uVar9 != 0) {
    uVar4 = uVar9 - 1;
  }
  uVar2 = uVar4;
  if (uVar4 <= uVar8) {
    uVar2 = uVar8;
  }
  if (uVar2 < 0x80000000) {
    uVar2 = 0x7fffffff;
  }
  lVar17 = *(long *)(lVar16 + 0x40);
  if (uVar9 == 0) {
    lVar17 = lVar17 + 1;
  }
  if (param_2 != 0) {
    uVar18 = (ulong)*(byte *)(lVar16 + 0x50);
    uVar15 = *(long *)(lVar19 + 0x40) + uVar18;
    if (uVar2 < param_2) {
      uVar1 = (lVar17 + 7 + (uVar15 & (uVar18 ^ 0xffffffffffffffff)) & 0xfffffffffffffff8) + 0x10;
      uVar12 = 2;
      uVar5 = uVar12;
      if ((uVar1 & 0xfffffff8) == 0) {
        uVar5 = (param_2 - uVar2) + 1;
      }
      if (0xffff < uVar5) {
        uVar12 = 4;
      }
      if (uVar5 < 0x100) {
        uVar12 = 1;
      }
      uVar3 = 0;
      if (1 < uVar5) {
        uVar3 = uVar12;
      }
      if (uVar3 < 2) {
        if ((uVar3 != 0) &&
           (uVar12 = (uint)*(byte *)((long)param_1 + uVar1), *(byte *)((long)param_1 + uVar1) != 0))
        {
LAB_10021de08:
          iVar10 = uVar12 - 1;
          if ((uVar1 & 0xfffffff8) != 0) {
            iVar10 = *param_1;
          }
          return (int *)(ulong)(uVar2 + iVar10 + 1);
        }
      }
      else {
        if (uVar3 == 2) {
          uVar12 = (uint)*(ushort *)((long)param_1 + uVar1);
        }
        else {
          uVar12 = *(uint *)((long)param_1 + uVar1);
        }
        if (uVar12 != 0) goto LAB_10021de08;
      }
    }
    if (uVar8 == uVar2) {
                    /* WARNING: Could not recover jumptable at 0x00010021de68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar19 + 0x30))(param_1,uVar8,lVar13);
      return param_1;
    }
    uVar15 = uVar15 + (long)param_1 & ~uVar18;
    if (uVar4 != uVar2) {
      uVar15 = *(ulong *)(lVar17 + 7 + uVar15 & 0xfffffffffffffff8);
      if (0xfffffffe < uVar15) {
        uVar15 = 0xffffffff;
      }
      return (int *)(ulong)((int)uVar15 + 1);
    }
    if (1 < uVar9) {
      (**(code **)(lVar16 + 0x30))(uVar15,uVar9,lVar14);
      uVar4 = 0;
      if (1 < (uint)uVar15) {
        uVar4 = (uint)uVar15 - 1;
      }
      return (int *)(ulong)uVar4;
    }
  }
  return (int *)0x0;
}

