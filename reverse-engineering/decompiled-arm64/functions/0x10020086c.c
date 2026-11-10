// rea decompile_all
// name: FUN_10020086c
// address: 0x10020086c
// body: available
// range: 0x10020086c-0x100200bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_10020086c(uint *param_1,uint param_2,long param_3)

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
  long lVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  long lVar29;
  
  puVar10 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar9 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  uVar27 = *(undefined8 *)(param_3 + 0x20);
  uVar28 = *(undefined8 *)(param_3 + 0x10);
  lVar12 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar27,uVar28,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar26 = *(long *)(lVar12 + -8);
  uVar20 = *(uint *)(lVar26 + 0x54);
  uVar11 = uVar20;
  if (uVar20 < 0x80000000) {
    uVar11 = 0x7fffffff;
  }
  lVar13 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar27,uVar28,puVar10,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar29 = *(long *)(lVar13 + -8);
  lVar18 = *(long *)(lVar29 + 0x40);
  lVar14 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_3 + 0x30),lVar13,puVar10,puVar9);
  lVar13 = *(long *)(lVar14 + -8);
  iVar6 = *(int *)(lVar13 + 0x54);
  uVar1 = 0;
  if (iVar6 != 0) {
    uVar1 = iVar6 - 1;
  }
  lVar15 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar10,puVar9);
  lVar19 = *(long *)(lVar15 + -8);
  iVar7 = *(int *)(lVar19 + 0x54);
  uVar2 = 0;
  if (iVar7 != 0) {
    uVar2 = iVar7 - 1;
  }
  uVar3 = uVar2;
  if (uVar2 <= uVar1) {
    uVar3 = uVar1;
  }
  uVar21 = (ulong)(uVar3 == 0);
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = uVar3 - 1;
  }
  uVar5 = uVar4;
  if (uVar4 <= uVar11) {
    uVar5 = uVar11;
  }
  lVar22 = *(long *)(lVar13 + 0x40);
  if (iVar6 == 0) {
    lVar22 = lVar22 + 1;
  }
  if (iVar7 == 0) {
    uVar21 = uVar21 + 1;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  uVar24 = (ulong)*(byte *)(lVar29 + 0x50);
  uVar25 = (ulong)(*(uint *)(lVar19 + 0x50) & 0xff | (uint)*(byte *)(lVar13 + 0x50));
  uVar23 = (ulong)*(uint *)(lVar19 + 0x50) & 0xff;
  uVar24 = lVar18 + uVar25 +
           (uVar24 + (*(long *)(lVar26 + 0x40) + 7U & 0xfffffffffffffff8) + 0x20 &
           (uVar24 ^ 0xffffffffffffffff)) + 1;
  if (param_2 < uVar5 || param_2 - uVar5 == 0) goto LAB_100200abc;
  lVar18 = uVar21 + *(long *)(lVar19 + 0x40) + (lVar22 + uVar23 & (uVar23 ^ 0xffffffffffffffff)) +
           (uVar24 & (uVar25 ^ 0xffffffffffffffff));
  uVar17 = (uint)lVar18;
  uVar8 = uVar17 << 3;
  if (uVar17 < 4) {
    uVar16 = ((param_2 - uVar5) + ~(-1 << (ulong)(uVar8 & 0x1f)) >> (ulong)(uVar8 & 0x1f)) + 1;
    if (uVar16 >> 0x10 != 0) {
      uVar16 = *(uint *)((long)param_1 + lVar18);
      if (uVar16 == 0) goto LAB_100200abc;
      goto LAB_100200a5c;
    }
    if (0xff < uVar16) {
      uVar16 = (uint)*(ushort *)((long)param_1 + lVar18);
      if (*(ushort *)((long)param_1 + lVar18) != 0) goto LAB_100200a5c;
      goto LAB_100200abc;
    }
    if (uVar16 < 2) goto LAB_100200abc;
  }
  uVar16 = (uint)*(byte *)((long)param_1 + lVar18);
  if (*(byte *)((long)param_1 + lVar18) == 0) {
LAB_100200abc:
    if (uVar4 <= uVar11) {
      if (0x7ffffffe < uVar20) {
                    /* WARNING: Could not recover jumptable at 0x000100200b30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar26 + 0x30))(param_1,uVar20,lVar12);
        return param_1;
      }
      uVar21 = *(ulong *)((ulong)((long)param_1 + *(long *)(lVar26 + 0x40) + 7) & 0xfffffffffffffff8
                         );
      if (0xfffffffe < uVar21) {
        uVar21 = 0xffffffff;
      }
      return (uint *)(ulong)((int)uVar21 + 1);
    }
    if (uVar3 != 0) {
      uVar21 = (ulong)(uVar24 + (long)param_1) & ~uVar25;
      if (uVar1 < uVar2) {
        uVar21 = lVar22 + uVar23 + uVar21 & ~uVar23;
        (**(code **)(lVar19 + 0x30))(uVar21,iVar7,lVar15);
        uVar11 = (uint)uVar21;
      }
      else {
        (**(code **)(lVar13 + 0x30))(uVar21,iVar6,lVar14);
        uVar11 = (uint)uVar21;
      }
      if ((1 < uVar11) && (1 < uVar11 && uVar11 - 2 != 0)) {
        return (uint *)(ulong)(uVar11 - 2);
      }
    }
    return (uint *)0x0;
  }
LAB_100200a5c:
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

