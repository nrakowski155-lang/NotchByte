// rea decompile_all
// name: FUN_1001c3c80
// address: 0x1001c3c80
// body: available
// range: 0x1001c3c80-0x1001c3e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1001c3c80(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar3 = *(undefined8 *)(param_3 + 0x10);
  uVar4 = *(undefined8 *)(param_3 + 0x18);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar4,uVar3,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar18 = *(long *)(lVar8 + -8);
  uVar13 = *(uint *)(lVar18 + 0x54);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar4,uVar3,puVar7,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar12 = *(long *)(lVar9 + -8);
  iVar5 = *(int *)(lVar12 + 0x54);
  uVar2 = 0;
  if (iVar5 != 0) {
    uVar2 = iVar5 - 1;
  }
  uVar1 = uVar2;
  if (uVar2 <= uVar13) {
    uVar1 = uVar13;
  }
  lVar14 = *(long *)(lVar12 + 0x40);
  if (iVar5 == 0) {
    lVar14 = lVar14 + 1;
  }
  if (param_2 == 0) {
LAB_1001c3e1c:
    puVar11 = (uint *)0x0;
  }
  else {
    uVar15 = (ulong)*(byte *)(lVar12 + 0x50);
    uVar10 = *(long *)(lVar18 + 0x40) + uVar15;
    if (uVar1 <= param_2 && param_2 - uVar1 != 0) {
      lVar14 = lVar14 + (uVar10 & (uVar15 ^ 0xffffffffffffffff));
      uVar16 = (uint)lVar14;
      uVar6 = uVar16 << 3;
      if (uVar16 < 4) {
        uVar17 = ((param_2 - uVar1) + ~(-1 << (ulong)(uVar6 & 0x1f)) >> (ulong)(uVar6 & 0x1f)) + 1;
        if (uVar17 >> 0x10 == 0) {
          if (uVar17 < 0x100) {
            if (1 < uVar17) goto LAB_1001c3d44;
            goto LAB_1001c3dec;
          }
          uVar17 = (uint)*(ushort *)((long)param_1 + lVar14);
        }
        else {
          uVar17 = *(uint *)((long)param_1 + lVar14);
        }
        if (uVar17 != 0) {
LAB_1001c3d8c:
          uVar2 = 0;
          if (uVar16 < 4) {
            uVar2 = uVar17 - 1 << (ulong)(uVar6 & 0x1f);
          }
          if (uVar16 == 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = 4;
            if (uVar16 < 4) {
              uVar13 = uVar16;
            }
            if ((int)uVar13 < 3) {
              if (uVar13 == 1) {
                uVar13 = (uint)(byte)*param_1;
              }
              else {
                uVar13 = (uint)(ushort)*param_1;
              }
            }
            else if (uVar13 == 3) {
              uVar13 = (uint)(uint3)*param_1;
            }
            else {
              uVar13 = *param_1;
            }
          }
          return (uint *)(ulong)(uVar1 + (uVar13 | uVar2) + 1);
        }
      }
      else {
LAB_1001c3d44:
        uVar17 = (uint)*(byte *)((long)param_1 + lVar14);
        if (*(byte *)((long)param_1 + lVar14) != 0) goto LAB_1001c3d8c;
      }
LAB_1001c3dec:
      if (uVar1 == 0) goto LAB_1001c3e1c;
    }
    if (uVar2 <= uVar13) {
                    /* WARNING: Could not recover jumptable at 0x0001001c3e48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar18 + 0x30))(param_1,uVar13,lVar8);
      return param_1;
    }
    uVar10 = (ulong)(uVar10 + (long)param_1) & ~uVar15;
    (**(code **)(lVar12 + 0x30))(uVar10,iVar5,lVar9);
    uVar2 = 0;
    if (1 < (uint)uVar10) {
      uVar2 = (uint)uVar10 - 1;
    }
    puVar11 = (uint *)(ulong)uVar2;
  }
  return puVar11;
}

