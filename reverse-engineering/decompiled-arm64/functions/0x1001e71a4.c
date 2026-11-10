// rea decompile_all
// name: FUN_1001e71a4
// address: 0x1001e71a4
// body: available
// range: 0x1001e71a4-0x1001e7327 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001e71a4(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  size_t sVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  code *pcVar15;
  
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar4 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar3 = *(undefined8 *)(param_3 + 0x10);
  lVar8 = *(long *)(param_3 + 0x18);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar8,uVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar14 = *(long *)(lVar6 + -8);
  (**(code **)(lVar14 + 0x18))(param_1,param_2,lVar6);
  lVar6 = *(long *)(lVar14 + 0x40);
  uVar12 = *(undefined8 *)(param_3 + 0x20);
  uVar7 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar8 + 8),uVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness(0,uVar12,uVar7,puVar5,puVar4);
  lVar14 = *(long *)(lVar8 + -8);
  uVar13 = (ulong)*(byte *)(lVar14 + 0x50);
  lVar6 = lVar6 + uVar13;
  uVar1 = lVar6 + param_1;
  uVar2 = lVar6 + param_2;
  pcVar15 = *(code **)(lVar14 + 0x30);
  uVar9 = uVar1 & (uVar13 ^ 0xffffffffffffffff);
  (*pcVar15)(uVar9,1,lVar8);
  uVar10 = uVar2 & (uVar13 ^ 0xffffffffffffffff);
  (*pcVar15)(uVar10,1,lVar8);
  if ((int)uVar9 == 0) {
    if ((int)uVar10 == 0) {
      (**(code **)(lVar14 + 0x18))
                (uVar1 & (uVar13 ^ 0xffffffffffffffff),uVar2 & (uVar13 ^ 0xffffffffffffffff),lVar8);
      return param_1;
    }
    (**(code **)(lVar14 + 8))(uVar1 & (uVar13 ^ 0xffffffffffffffff),lVar8);
  }
  else if ((int)uVar10 == 0) {
    (**(code **)(lVar14 + 0x10))
              (uVar1 & (uVar13 ^ 0xffffffffffffffff),uVar2 & (uVar13 ^ 0xffffffffffffffff),lVar8);
    (**(code **)(lVar14 + 0x38))(uVar1 & (uVar13 ^ 0xffffffffffffffff),0,1,lVar8);
    return param_1;
  }
  sVar11 = *(size_t *)(lVar14 + 0x40);
  if (*(int *)(lVar14 + 0x54) == 0) {
    sVar11 = sVar11 + 1;
  }
  _memcpy((void *)(uVar1 & (uVar13 ^ 0xffffffffffffffff)),
          (void *)(uVar2 & (uVar13 ^ 0xffffffffffffffff)),sVar11);
  return param_1;
}

