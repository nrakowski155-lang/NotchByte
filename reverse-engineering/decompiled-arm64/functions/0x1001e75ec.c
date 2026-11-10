// rea decompile_all
// name: FUN_1001e75ec
// address: 0x1001e75ec
// body: available
// range: 0x1001e75ec-0x1001e781b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1001e75ec(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  uint *puVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  long lVar20;
  
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar6 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar3 = *(undefined8 *)(param_3 + 0x10);
  lVar10 = *(long *)(param_3 + 0x18);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar10,uVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar20 = *(long *)(lVar8 + -8);
  uVar14 = *(uint *)(lVar20 + 0x54);
  uVar19 = *(undefined8 *)(param_3 + 0x20);
  uVar9 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar10 + 8),uVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar10 = 0;
  _swift_getAssociatedTypeWitness(0,uVar19,uVar9,puVar7,puVar6);
  lVar13 = *(long *)(lVar10 + -8);
  iVar4 = *(int *)(lVar13 + 0x54);
  uVar2 = 0;
  if (iVar4 != 0) {
    uVar2 = iVar4 - 1;
  }
  uVar1 = uVar2;
  if (uVar2 <= uVar14) {
    uVar1 = uVar14;
  }
  lVar15 = *(long *)(lVar13 + 0x40);
  if (iVar4 == 0) {
    lVar15 = lVar15 + 1;
  }
  if (param_2 == 0) {
LAB_1001e77b4:
    puVar12 = (uint *)0x0;
  }
  else {
    uVar16 = (ulong)*(byte *)(lVar13 + 0x50);
    uVar11 = *(long *)(lVar20 + 0x40) + uVar16;
    if (uVar1 <= param_2 && param_2 - uVar1 != 0) {
      lVar15 = lVar15 + (uVar11 & (uVar16 ^ 0xffffffffffffffff));
      uVar17 = (uint)lVar15;
      uVar5 = uVar17 << 3;
      if (uVar17 < 4) {
        uVar18 = ((param_2 - uVar1) + ~(-1 << (ulong)(uVar5 & 0x1f)) >> (ulong)(uVar5 & 0x1f)) + 1;
        if (uVar18 >> 0x10 == 0) {
          if (uVar18 < 0x100) {
            if (1 < uVar18) goto LAB_1001e76dc;
            goto LAB_1001e7784;
          }
          uVar18 = (uint)*(ushort *)((long)param_1 + lVar15);
        }
        else {
          uVar18 = *(uint *)((long)param_1 + lVar15);
        }
        if (uVar18 != 0) {
LAB_1001e7724:
          uVar2 = 0;
          if (uVar17 < 4) {
            uVar2 = uVar18 - 1 << (ulong)(uVar5 & 0x1f);
          }
          if (uVar17 == 0) {
            uVar14 = 0;
          }
          else {
            uVar14 = 4;
            if (uVar17 < 4) {
              uVar14 = uVar17;
            }
            if ((int)uVar14 < 3) {
              if (uVar14 == 1) {
                uVar14 = (uint)(byte)*param_1;
              }
              else {
                uVar14 = (uint)(ushort)*param_1;
              }
            }
            else if (uVar14 == 3) {
              uVar14 = (uint)(uint3)*param_1;
            }
            else {
              uVar14 = *param_1;
            }
          }
          return (uint *)(ulong)(uVar1 + (uVar14 | uVar2) + 1);
        }
      }
      else {
LAB_1001e76dc:
        uVar18 = (uint)*(byte *)((long)param_1 + lVar15);
        if (*(byte *)((long)param_1 + lVar15) != 0) goto LAB_1001e7724;
      }
LAB_1001e7784:
      if (uVar1 == 0) goto LAB_1001e77b4;
    }
    if (uVar2 <= uVar14) {
                    /* WARNING: Could not recover jumptable at 0x0001001e77e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar20 + 0x30))(param_1,uVar14,lVar8);
      return param_1;
    }
    uVar11 = (ulong)(uVar11 + (long)param_1) & ~uVar16;
    (**(code **)(lVar13 + 0x30))(uVar11,iVar4,lVar10);
    uVar2 = 0;
    if (1 < (uint)uVar11) {
      uVar2 = (uint)uVar11 - 1;
    }
    puVar12 = (uint *)(ulong)uVar2;
  }
  return puVar12;
}

