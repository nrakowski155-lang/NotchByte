// rea decompile_all
// name: FUN_1001ef860
// address: 0x1001ef860
// body: available
// range: 0x1001ef860-0x1001ef9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001ef860(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  size_t sVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  code *pcVar13;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar1,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar10 = *(long *)(lVar5 + -8);
  (**(code **)(lVar10 + 0x10))(param_1,param_2,lVar5);
  lVar5 = *(long *)(lVar10 + 0x40);
  lVar10 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar1,puVar4,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar12 = *(long *)(lVar10 + -8);
  uVar11 = (ulong)*(byte *)(lVar12 + 0x50);
  lVar5 = lVar5 + uVar11;
  uVar8 = lVar5 + param_1 & (uVar11 ^ 0xffffffffffffffff);
  uVar9 = lVar5 + param_2 & (uVar11 ^ 0xffffffffffffffff);
  pcVar13 = *(code **)(lVar12 + 0x10);
  (*pcVar13)(uVar8,uVar9,lVar10);
  sVar7 = *(size_t *)(lVar12 + 0x40);
  uVar8 = sVar7 + uVar11 + uVar8;
  uVar9 = sVar7 + uVar11 + uVar9;
  uVar6 = uVar9 & (uVar11 ^ 0xffffffffffffffff);
  (**(code **)(lVar12 + 0x30))(uVar6,2,lVar10);
  if ((int)uVar6 == 0) {
    (*pcVar13)(uVar8 & (uVar11 ^ 0xffffffffffffffff),uVar9 & (uVar11 ^ 0xffffffffffffffff),lVar10);
    (**(code **)(lVar12 + 0x38))(uVar8 & (uVar11 ^ 0xffffffffffffffff),0,2,lVar10);
  }
  else {
    if (*(uint *)(lVar12 + 0x54) < 2) {
      lVar5 = 1;
      if ((uint)sVar7 < 4) {
        uVar3 = (uint)sVar7 << 3;
        uVar3 = ((1 << (ulong)(uVar3 & 0x1f)) - *(uint *)(lVar12 + 0x54)) + 1 >>
                (ulong)(uVar3 & 0x1f);
        lVar5 = 1;
        if (0xfe < uVar3) {
          lVar5 = 2;
        }
        lVar10 = 0;
        if (uVar3 != 0) {
          lVar10 = lVar5;
        }
        lVar5 = 4;
        if (uVar3 < 0xffff) {
          lVar5 = lVar10;
        }
      }
      sVar7 = lVar5 + sVar7;
    }
    _memcpy((void *)(uVar8 & (uVar11 ^ 0xffffffffffffffff)),
            (void *)(uVar9 & (uVar11 ^ 0xffffffffffffffff)),sVar7);
  }
  return param_1;
}

