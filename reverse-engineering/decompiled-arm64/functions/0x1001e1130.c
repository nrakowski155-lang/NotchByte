// rea decompile_all
// name: FUN_1001e1130
// address: 0x1001e1130
// body: available
// range: 0x1001e1130-0x1001e1333 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1001e1130(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar4 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar17 = *(long *)(lVar8 + -8);
  iVar7 = *(int *)(lVar17 + 0x54);
  uVar6 = 0;
  if (iVar7 != 0) {
    uVar6 = iVar7 - 1;
  }
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar5,puVar4);
  lVar10 = *(long *)(lVar9 + -8);
  iVar2 = *(int *)(lVar10 + 0x54);
  uVar11 = 0;
  if (iVar2 != 0) {
    uVar11 = iVar2 - 1;
  }
  uVar1 = uVar11;
  if (uVar11 <= uVar6) {
    uVar1 = uVar6;
  }
  lVar12 = *(long *)(lVar17 + 0x40);
  if (iVar7 == 0) {
    lVar12 = lVar12 + 1;
  }
  lVar13 = *(long *)(lVar10 + 0x40);
  if (iVar2 == 0) {
    lVar13 = lVar13 + 1;
  }
  if (param_2 == 0) {
LAB_1001e12d4:
    iVar7 = 0;
  }
  else {
    uVar14 = (ulong)*(byte *)(lVar10 + 0x50);
    if (uVar1 <= param_2 && param_2 - uVar1 != 0) {
      lVar13 = lVar13 + (lVar12 + uVar14 & (uVar14 ^ 0xffffffffffffffff));
      uVar15 = (uint)lVar13;
      uVar3 = uVar15 << 3;
      if (uVar15 < 4) {
        uVar16 = ((param_2 - uVar1) + ~(-1 << (ulong)(uVar3 & 0x1f)) >> (ulong)(uVar3 & 0x1f)) + 1;
        if (uVar16 >> 0x10 == 0) {
          if (uVar16 < 0x100) {
            if (1 < uVar16) goto LAB_1001e1208;
            goto LAB_1001e12b0;
          }
          uVar16 = (uint)*(ushort *)((long)param_1 + lVar13);
        }
        else {
          uVar16 = *(uint *)((long)param_1 + lVar13);
        }
        if (uVar16 != 0) {
LAB_1001e1250:
          uVar6 = 0;
          if (uVar15 < 4) {
            uVar6 = uVar16 - 1 << (ulong)(uVar3 & 0x1f);
          }
          if (uVar15 == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = 4;
            if (uVar15 < 4) {
              uVar11 = uVar15;
            }
            if ((int)uVar11 < 3) {
              if (uVar11 == 1) {
                uVar11 = (uint)(byte)*param_1;
              }
              else {
                uVar11 = (uint)(ushort)*param_1;
              }
            }
            else if (uVar11 == 3) {
              uVar11 = (uint)(uint3)*param_1;
            }
            else {
              uVar11 = *param_1;
            }
          }
          return uVar1 + (uVar11 | uVar6) + 1;
        }
      }
      else {
LAB_1001e1208:
        uVar16 = (uint)*(byte *)((long)param_1 + lVar13);
        if (*(byte *)((long)param_1 + lVar13) != 0) goto LAB_1001e1250;
      }
LAB_1001e12b0:
      if (uVar1 == 0) goto LAB_1001e12d4;
    }
    if (uVar6 < uVar11) {
      uVar14 = (ulong)(lVar12 + uVar14 + (long)param_1) & ~uVar14;
      (**(code **)(lVar10 + 0x30))(uVar14,iVar2,lVar9);
      uVar6 = (uint)uVar14;
    }
    else {
      (**(code **)(lVar17 + 0x30))(param_1,iVar7,lVar8);
      uVar6 = (uint)param_1;
    }
    iVar7 = 0;
    if (1 < uVar6) {
      iVar7 = uVar6 - 1;
    }
  }
  return iVar7;
}

