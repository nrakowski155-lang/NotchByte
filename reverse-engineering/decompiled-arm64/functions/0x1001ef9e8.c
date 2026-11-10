// rea decompile_all
// name: FUN_1001ef9e8
// address: 0x1001ef9e8
// body: available
// range: 0x1001ef9e8-0x1001efbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001ef9e8(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  size_t sVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  code *pcVar14;
  code *pcVar15;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar1,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar11 = *(long *)(lVar5 + -8);
  (**(code **)(lVar11 + 0x18))(param_1,param_2,lVar5);
  lVar5 = *(long *)(lVar11 + 0x40);
  lVar11 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar1,puVar4,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar13 = *(long *)(lVar11 + -8);
  uVar12 = (ulong)*(byte *)(lVar13 + 0x50);
  lVar5 = lVar5 + uVar12;
  uVar9 = lVar5 + param_1 & (uVar12 ^ 0xffffffffffffffff);
  uVar10 = lVar5 + param_2 & (uVar12 ^ 0xffffffffffffffff);
  pcVar14 = *(code **)(lVar13 + 0x18);
  (*pcVar14)(uVar9,uVar10,lVar11);
  sVar8 = *(size_t *)(lVar13 + 0x40);
  uVar9 = sVar8 + uVar12 + uVar9;
  uVar10 = sVar8 + uVar12 + uVar10;
  pcVar15 = *(code **)(lVar13 + 0x30);
  uVar6 = uVar9 & (uVar12 ^ 0xffffffffffffffff);
  (*pcVar15)(uVar6,2,lVar11);
  uVar7 = uVar10 & (uVar12 ^ 0xffffffffffffffff);
  (*pcVar15)(uVar7,2,lVar11);
  if ((int)uVar6 == 0) {
    if ((int)uVar7 == 0) {
      (*pcVar14)(uVar9 & (uVar12 ^ 0xffffffffffffffff),uVar10 & (uVar12 ^ 0xffffffffffffffff),lVar11
                );
      return param_1;
    }
    (**(code **)(lVar13 + 8))(uVar9 & (uVar12 ^ 0xffffffffffffffff),lVar11);
  }
  else if ((int)uVar7 == 0) {
    (**(code **)(lVar13 + 0x10))
              (uVar9 & (uVar12 ^ 0xffffffffffffffff),uVar10 & (uVar12 ^ 0xffffffffffffffff),lVar11);
    (**(code **)(lVar13 + 0x38))(uVar9 & (uVar12 ^ 0xffffffffffffffff),0,2,lVar11);
    return param_1;
  }
  if (*(uint *)(lVar13 + 0x54) < 2) {
    lVar5 = 1;
    if ((uint)sVar8 < 4) {
      uVar3 = (uint)sVar8 << 3;
      uVar3 = ((1 << (ulong)(uVar3 & 0x1f)) - *(uint *)(lVar13 + 0x54)) + 1 >> (ulong)(uVar3 & 0x1f)
      ;
      lVar5 = 1;
      if (0xfe < uVar3) {
        lVar5 = 2;
      }
      lVar11 = 0;
      if (uVar3 != 0) {
        lVar11 = lVar5;
      }
      lVar5 = 4;
      if (uVar3 < 0xffff) {
        lVar5 = lVar11;
      }
    }
    sVar8 = lVar5 + sVar8;
  }
  _memcpy((void *)(uVar9 & (uVar12 ^ 0xffffffffffffffff)),
          (void *)(uVar10 & (uVar12 ^ 0xffffffffffffffff)),sVar8);
  return param_1;
}

