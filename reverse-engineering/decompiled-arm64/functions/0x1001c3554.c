// rea decompile_all
// name: FUN_1001c3554
// address: 0x1001c3554
// body: available
// range: 0x1001c3554-0x1001c36c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001c3554(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  size_t sVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar4 = *(undefined8 *)(param_3 + 0x10);
  uVar5 = *(undefined8 *)(param_3 + 0x18);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar5,uVar4,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar14 = *(long *)(lVar8 + -8);
  lVar15 = *(long *)(lVar14 + 0x40);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar5,uVar4,puVar7,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar13 = *(long *)(lVar9 + -8);
  uVar11 = (ulong)*(uint *)(lVar13 + 0x50) & 0xff;
  uVar1 = lVar15 + uVar11;
  sVar12 = *(size_t *)(lVar13 + 0x40);
  if (*(int *)(lVar13 + 0x54) == 0) {
    sVar12 = sVar12 + 1;
  }
  uVar6 = *(uint *)(lVar14 + 0x50) | *(uint *)(lVar13 + 0x50);
  uVar3 = uVar6 & 0xff;
  if ((uVar3 < 8 && (uVar6 & 0x100000) == 0) &&
      (uVar1 & (uVar11 ^ 0xffffffffffffffff)) + sVar12 < 0x19) {
    uVar11 = ~uVar11;
    (**(code **)(lVar14 + 0x10))(param_1,param_2,lVar8);
    uVar2 = uVar1 + (long)param_1;
    uVar1 = uVar1 + (long)param_2;
    uVar10 = uVar1 & uVar11;
    (**(code **)(lVar13 + 0x30))(uVar10,1,lVar9);
    if ((int)uVar10 == 0) {
      (**(code **)(lVar13 + 0x10))(uVar2 & uVar11,uVar1 & uVar11,lVar9);
      (**(code **)(lVar13 + 0x38))(uVar2 & uVar11,0,1,lVar9);
    }
    else {
      _memcpy((void *)(uVar2 & uVar11),(void *)(uVar1 & uVar11),sVar12);
    }
  }
  else {
    lVar8 = *param_2;
    *param_1 = lVar8;
    param_1 = (long *)(lVar8 + ((ulong)uVar3 + 0x10 & ((ulong)uVar3 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

