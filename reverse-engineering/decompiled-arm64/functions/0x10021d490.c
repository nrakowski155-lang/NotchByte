// rea decompile_all
// name: FUN_10021d490
// address: 0x10021d490
// body: available
// range: 0x10021d490-0x10021d63b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10021d490(long *param_1,long *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  size_t sVar12;
  void *pvVar13;
  void *pvVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar1,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar16 = *(long *)(lVar5 + -8);
  lVar17 = *(long *)(lVar16 + 0x40);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar1,puVar4,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar15 = *(long *)(lVar6 + -8);
  uVar8 = (ulong)*(uint *)(lVar15 + 0x50) & 0xff;
  uVar9 = lVar17 + uVar8;
  sVar12 = *(size_t *)(lVar15 + 0x40);
  if (*(int *)(lVar15 + 0x54) == 0) {
    sVar12 = sVar12 + 1;
  }
  uVar3 = (uint)uVar8 | *(uint *)(lVar16 + 0x50) & 0xf8;
  if ((uVar3 < 8 && ((*(uint *)(lVar16 + 0x50) | *(uint *)(lVar15 + 0x50)) & 0x100000) == 0) &&
      (sVar12 + (uVar9 & (uVar8 ^ 0xffffffffffffffff)) + 7 & 0xfffffffffffffff8) + 0x10 < 0x19) {
    (**(code **)(lVar16 + 0x10))(param_1,param_2,lVar5);
    pvVar14 = (void *)(uVar9 + (long)param_1 & ~uVar8);
    pvVar13 = (void *)(uVar9 + (long)param_2 & ~uVar8);
    pvVar7 = pvVar13;
    (**(code **)(lVar15 + 0x30))(pvVar13,1,lVar6);
    if ((int)pvVar7 == 0) {
      (**(code **)(lVar15 + 0x10))(pvVar14,pvVar13,lVar6);
      (**(code **)(lVar15 + 0x38))(pvVar14,0,1,lVar6);
    }
    else {
      _memcpy(pvVar14,pvVar13,sVar12);
    }
    puVar11 = (undefined8 *)((long)pvVar13 + sVar12 + 7 & 0xfffffffffffffff8);
    uVar1 = puVar11[1];
    puVar10 = (undefined8 *)((long)pvVar14 + sVar12 + 7 & 0xfffffffffffffff8);
    *puVar10 = *puVar11;
    puVar10[1] = uVar1;
  }
  else {
    uVar9 = (ulong)(uVar3 | 7);
    lVar5 = *param_2;
    *param_1 = lVar5;
    param_1 = (long *)(lVar5 + (uVar9 + 0x10 & (uVar9 ^ 0xffffffffffffffff)));
  }
  _swift_retain();
  return param_1;
}

