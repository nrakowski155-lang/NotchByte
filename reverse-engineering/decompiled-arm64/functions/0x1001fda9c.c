// rea decompile_all
// name: FUN_1001fda9c
// address: 0x1001fda9c
// body: available
// range: 0x1001fda9c-0x1001fde13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1001fda9c(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  undefined *puVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  
  puVar10 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar9 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  uVar26 = *(undefined8 *)(param_3 + 0x20);
  uVar27 = *(undefined8 *)(param_3 + 0x10);
  lVar12 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar26,uVar27,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar25 = *(long *)(lVar12 + -8);
  uVar20 = *(uint *)(lVar25 + 0x54);
  uVar11 = uVar20;
  if (uVar20 < 0x80000000) {
    uVar11 = 0x7fffffff;
  }
  lVar13 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar26,uVar27,puVar10,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar28 = *(long *)(lVar13 + -8);
  uVar18 = *(ulong *)(lVar28 + 0x40);
  lVar30 = *(long *)(param_3 + 0x18);
  lVar29 = *(long *)(lVar30 + -8);
  uVar19 = *(ulong *)(lVar29 + 0x40);
  if (uVar19 <= uVar18) {
    uVar19 = uVar18;
  }
  lVar14 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_3 + 0x30),lVar13,puVar10,puVar9);
  lVar13 = *(long *)(lVar14 + -8);
  iVar6 = *(int *)(lVar13 + 0x54);
  uVar1 = 0;
  if (iVar6 != 0) {
    uVar1 = iVar6 - 1;
  }
  lVar15 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_3 + 0x28),lVar30,puVar10,puVar9);
  lVar30 = *(long *)(lVar15 + -8);
  iVar7 = *(int *)(lVar30 + 0x54);
  uVar2 = 0;
  if (iVar7 != 0) {
    uVar2 = iVar7 - 1;
  }
  uVar3 = uVar2;
  if (uVar2 <= uVar1) {
    uVar3 = uVar1;
  }
  uVar18 = (ulong)(uVar3 == 0);
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = uVar3 - 1;
  }
  uVar5 = uVar4;
  if (uVar4 <= uVar11) {
    uVar5 = uVar11;
  }
  lVar21 = *(long *)(lVar13 + 0x40);
  if (iVar6 == 0) {
    lVar21 = lVar21 + 1;
  }
  if (iVar7 == 0) {
    uVar18 = uVar18 + 1;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  uVar23 = (ulong)(*(byte *)(lVar29 + 0x50) | *(byte *)(lVar28 + 0x50));
  uVar22 = (ulong)*(uint *)(lVar30 + 0x50) & 0xff;
  uVar24 = (ulong)(*(uint *)(lVar30 + 0x50) & 0xff | (uint)*(byte *)(lVar13 + 0x50));
  uVar19 = (uVar19 + 1 + uVar23 +
            ((*(long *)(lVar25 + 0x40) + 7U & 0xfffffffffffffff8) + uVar23 + 0x10 &
            (uVar23 ^ 0xffffffffffffffff)) & (uVar23 ^ 0xffffffffffffffff)) + uVar19 + 1 + uVar24;
  if (param_2 < uVar5 || param_2 - uVar5 == 0) goto LAB_1001fdd18;
  lVar28 = uVar18 + *(long *)(lVar30 + 0x40) + (lVar21 + uVar22 & (uVar22 ^ 0xffffffffffffffff)) +
           (uVar19 & (uVar24 ^ 0xffffffffffffffff));
  uVar17 = (uint)lVar28;
  uVar8 = uVar17 << 3;
  if (uVar17 < 4) {
    uVar16 = ((param_2 - uVar5) + ~(-1 << (ulong)(uVar8 & 0x1f)) >> (ulong)(uVar8 & 0x1f)) + 1;
    if ((uVar16 & 0xffff0000) != 0) {
      uVar16 = *(uint *)((long)param_1 + lVar28);
      if (uVar16 == 0) goto LAB_1001fdd18;
      goto LAB_1001fdcb8;
    }
    if (0xff < uVar16) {
      uVar16 = (uint)*(ushort *)((long)param_1 + lVar28);
      if (*(ushort *)((long)param_1 + lVar28) != 0) goto LAB_1001fdcb8;
      goto LAB_1001fdd18;
    }
    if (uVar16 < 2) goto LAB_1001fdd18;
  }
  uVar16 = (uint)*(byte *)((long)param_1 + lVar28);
  if (*(byte *)((long)param_1 + lVar28) == 0) {
LAB_1001fdd18:
    if (uVar4 <= uVar11) {
      if (0x7ffffffe < uVar20) {
                    /* WARNING: Could not recover jumptable at 0x0001001fdd8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar25 + 0x30))(param_1,uVar20,lVar12);
        return param_1;
      }
      uVar19 = *(ulong *)((ulong)((long)param_1 + *(long *)(lVar25 + 0x40) + 7) & 0xfffffffffffffff8
                         );
      if (0xfffffffe < uVar19) {
        uVar19 = 0xffffffff;
      }
      return (uint *)(ulong)((int)uVar19 + 1);
    }
    if (uVar3 != 0) {
      uVar19 = (ulong)(uVar19 + (long)param_1) & ~uVar24;
      if (uVar1 < uVar2) {
        uVar19 = lVar21 + uVar22 + uVar19 & ~uVar22;
        (**(code **)(lVar30 + 0x30))(uVar19,iVar7,lVar15);
        uVar11 = (uint)uVar19;
      }
      else {
        (**(code **)(lVar13 + 0x30))(uVar19,iVar6,lVar14);
        uVar11 = (uint)uVar19;
      }
      if ((1 < uVar11) && (1 < uVar11 && uVar11 - 2 != 0)) {
        return (uint *)(ulong)(uVar11 - 2);
      }
    }
    return (uint *)0x0;
  }
LAB_1001fdcb8:
  uVar11 = 0;
  if (uVar17 < 4) {
    uVar11 = uVar16 - 1 << (ulong)(uVar8 & 0x1f);
  }
  if (uVar17 == 0) {
    uVar20 = 0;
  }
  else {
    uVar20 = 4;
    if (uVar17 < 4) {
      uVar20 = uVar17;
    }
    if ((int)uVar20 < 3) {
      if (uVar20 == 1) {
        uVar20 = (uint)(byte)*param_1;
      }
      else {
        uVar20 = (uint)(ushort)*param_1;
      }
    }
    else if (uVar20 == 3) {
      uVar20 = (uint)(uint3)*param_1;
    }
    else {
      uVar20 = *param_1;
    }
  }
  return (uint *)(ulong)(uVar5 + (uVar20 | uVar11) + 1);
}

