// rea decompile_all
// name: FUN_1002140a4
// address: 0x1002140a4
// body: available
// range: 0x1002140a4-0x100214303 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002140a4(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  ulong uVar9;
  size_t sVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  void *pvVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  void *pvVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar3 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  uVar16 = *(undefined8 *)(param_3 + 0x20);
  uVar17 = *(undefined8 *)(param_3 + 0x10);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar16,uVar17,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar14 = *(long *)(lVar5 + -8);
  lVar11 = *(long *)(lVar14 + 0x40);
  lVar22 = *(long *)(param_3 + 0x18);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(*(long *)(param_3 + 0x28) + 8),lVar22,puVar4,puVar3);
  lVar13 = *(long *)(lVar6 + -8);
  uVar2 = *(uint *)(lVar13 + 0x50);
  uVar19 = (ulong)uVar2 & 0xff;
  uVar23 = lVar11 + uVar19;
  lVar11 = *(long *)(lVar13 + 0x40);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar16,uVar17,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar12 = *(long *)(lVar7 + -8);
  uVar9 = (ulong)*(uint *)(lVar12 + 0x50) & 0xff;
  lVar11 = lVar11 + uVar9;
  sVar10 = *(size_t *)(lVar12 + 0x40);
  if (*(int *)(lVar12 + 0x54) == 0) {
    sVar10 = sVar10 + 1;
  }
  lVar18 = *(long *)(lVar22 + -8);
  uVar24 = (ulong)*(uint *)(lVar18 + 0x50) & 0xff;
  uVar2 = uVar2 | *(uint *)(lVar14 + 0x50) | *(uint *)(lVar12 + 0x50) | *(uint *)(lVar18 + 0x50);
  uVar1 = uVar2 & 0xff;
  if ((uVar1 < 8 &&
      (sVar10 + uVar24 +
       (lVar11 + (uVar23 & (uVar19 ^ 0xffffffffffffffff)) & (uVar9 ^ 0xffffffffffffffff)) &
      (uVar24 ^ 0xffffffffffffffff)) + *(long *)(lVar18 + 0x40) < 0x19) && (uVar2 & 0x100000) == 0)
  {
    (**(code **)(lVar14 + 0x10))(param_1,param_2,lVar5);
    uVar20 = uVar23 + (long)param_1 & ~uVar19;
    uVar23 = uVar23 + (long)param_2 & ~uVar19;
    (**(code **)(lVar13 + 0x10))(uVar20,uVar23,lVar6);
    pvVar15 = (void *)(uVar20 + lVar11 & ~uVar9);
    pvVar21 = (void *)(uVar23 + lVar11 & ~uVar9);
    pvVar8 = pvVar21;
    (**(code **)(lVar12 + 0x30))(pvVar21,1,lVar7);
    if ((int)pvVar8 == 0) {
      (**(code **)(lVar12 + 0x10))(pvVar15,pvVar21,lVar7);
      (**(code **)(lVar12 + 0x38))(pvVar15,0,1,lVar7);
    }
    else {
      _memcpy(pvVar15,pvVar21,sVar10);
    }
    (**(code **)(lVar18 + 0x10))
              ((long)pvVar15 + uVar24 + sVar10 & ~uVar24,(long)pvVar21 + uVar24 + sVar10 & ~uVar24,
               lVar22);
  }
  else {
    lVar11 = *param_2;
    *param_1 = lVar11;
    param_1 = (long *)(lVar11 + ((ulong)uVar1 + 0x10 & ((ulong)uVar1 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

