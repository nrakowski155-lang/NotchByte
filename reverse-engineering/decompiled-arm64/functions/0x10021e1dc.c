// rea decompile_all
// name: FUN_10021e1dc
// address: 0x10021e1dc
// body: available
// range: 0x10021e1dc-0x10021e34b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10021e1dc(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  size_t sVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  uVar4 = *(undefined8 *)(param_3 + 0x10);
  lVar11 = *(long *)(param_3 + 0x18);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar11,uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar12 = *(long *)(lVar6 + -8);
  lVar13 = *(long *)(lVar12 + 0x40);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar11 + 8),uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar11 = *(long *)(lVar7 + -8);
  uVar9 = (ulong)*(uint *)(lVar11 + 0x50) & 0xff;
  uVar1 = lVar13 + uVar9;
  sVar10 = *(size_t *)(lVar11 + 0x40);
  if (*(int *)(lVar11 + 0x54) == 0) {
    sVar10 = sVar10 + 1;
  }
  uVar5 = *(uint *)(lVar12 + 0x50) | *(uint *)(lVar11 + 0x50);
  uVar3 = uVar5 & 0xff;
  if ((uVar3 < 8 && (uVar5 & 0x100000) == 0) &&
      (uVar1 & (uVar9 ^ 0xffffffffffffffff)) + sVar10 < 0x19) {
    uVar9 = ~uVar9;
    (**(code **)(lVar12 + 0x10))(param_1,param_2,lVar6);
    uVar2 = uVar1 + (long)param_1;
    uVar1 = uVar1 + (long)param_2;
    uVar8 = uVar1 & uVar9;
    (**(code **)(lVar11 + 0x30))(uVar8,1,lVar7);
    if ((int)uVar8 == 0) {
      (**(code **)(lVar11 + 0x10))(uVar2 & uVar9,uVar1 & uVar9,lVar7);
      (**(code **)(lVar11 + 0x38))(uVar2 & uVar9,0,1,lVar7);
    }
    else {
      _memcpy((void *)(uVar2 & uVar9),(void *)(uVar1 & uVar9),sVar10);
    }
  }
  else {
    lVar11 = *param_2;
    *param_1 = lVar11;
    param_1 = (long *)(lVar11 + ((ulong)uVar3 + 0x10 & ((ulong)uVar3 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

