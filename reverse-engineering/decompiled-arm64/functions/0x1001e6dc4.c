// rea decompile_all
// name: FUN_1001e6dc4
// address: 0x1001e6dc4
// body: available
// range: 0x1001e6dc4-0x1001e6f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001e6dc4(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  size_t sVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar6 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar4 = *(undefined8 *)(param_3 + 0x10);
  lVar10 = *(long *)(param_3 + 0x18);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar10,uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar16 = *(long *)(lVar8 + -8);
  lVar17 = *(long *)(lVar16 + 0x40);
  uVar14 = *(undefined8 *)(param_3 + 0x20);
  uVar9 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar10 + 8),uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar10 = 0;
  _swift_getAssociatedTypeWitness(0,uVar14,uVar9,puVar7,puVar6);
  lVar15 = *(long *)(lVar10 + -8);
  uVar12 = (ulong)*(uint *)(lVar15 + 0x50) & 0xff;
  uVar1 = lVar17 + uVar12;
  sVar13 = *(size_t *)(lVar15 + 0x40);
  if (*(int *)(lVar15 + 0x54) == 0) {
    sVar13 = sVar13 + 1;
  }
  uVar5 = *(uint *)(lVar16 + 0x50) | *(uint *)(lVar15 + 0x50);
  uVar3 = uVar5 & 0xff;
  if ((uVar3 < 8 && (uVar5 & 0x100000) == 0) &&
      (uVar1 & (uVar12 ^ 0xffffffffffffffff)) + sVar13 < 0x19) {
    uVar12 = ~uVar12;
    (**(code **)(lVar16 + 0x10))(param_1,param_2,lVar8);
    uVar2 = uVar1 + (long)param_1;
    uVar1 = uVar1 + (long)param_2;
    uVar11 = uVar1 & uVar12;
    (**(code **)(lVar15 + 0x30))(uVar11,1,lVar10);
    if ((int)uVar11 == 0) {
      (**(code **)(lVar15 + 0x10))(uVar2 & uVar12,uVar1 & uVar12,lVar10);
      (**(code **)(lVar15 + 0x38))(uVar2 & uVar12,0,1,lVar10);
    }
    else {
      _memcpy((void *)(uVar2 & uVar12),(void *)(uVar1 & uVar12),sVar13);
    }
  }
  else {
    lVar10 = *param_2;
    *param_1 = lVar10;
    param_1 = (long *)(lVar10 + ((ulong)uVar3 + 0x10 & ((ulong)uVar3 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

