// rea decompile_all
// name: FUN_10021ac98
// address: 0x10021ac98
// body: available
// range: 0x10021ac98-0x10021ae17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10021ac98(long *param_1,long *param_2,long param_3)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  size_t sVar10;
  long lVar11;
  void *pvVar12;
  void *pvVar13;
  long lVar14;
  
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar5 = *(long *)(lVar3 + -8);
  lVar11 = *(long *)(param_3 + 0x18);
  lVar14 = *(long *)(lVar11 + -8);
  uVar8 = (ulong)*(uint *)(lVar14 + 0x50) & 0xff;
  uVar6 = *(long *)(lVar5 + 0x40) + uVar8;
  sVar10 = *(size_t *)(lVar14 + 0x40);
  if (*(int *)(lVar14 + 0x54) == 0) {
    sVar10 = sVar10 + 1;
  }
  uVar2 = (uint)uVar8 | *(uint *)(lVar5 + 0x50) & 0xf8;
  if ((uVar2 < 8 && ((*(uint *)(lVar5 + 0x50) | *(uint *)(lVar14 + 0x50)) & 0x100000) == 0) &&
      (sVar10 + (uVar6 & (uVar8 ^ 0xffffffffffffffff)) + 7 & 0xfffffffffffffff8) + 0x10 < 0x19) {
    (**(code **)(lVar5 + 0x10))(param_1,param_2,lVar3);
    pvVar13 = (void *)(uVar6 + (long)param_1 & ~uVar8);
    pvVar12 = (void *)(uVar6 + (long)param_2 & ~uVar8);
    pvVar4 = pvVar12;
    (**(code **)(lVar14 + 0x30))(pvVar12,1,lVar11);
    if ((int)pvVar4 == 0) {
      (**(code **)(lVar14 + 0x10))(pvVar13,pvVar12,lVar11);
      (**(code **)(lVar14 + 0x38))(pvVar13,0,1,lVar11);
    }
    else {
      _memcpy(pvVar13,pvVar12,sVar10);
    }
    puVar9 = (undefined8 *)((long)pvVar12 + sVar10 + 7 & 0xfffffffffffffff8);
    uVar1 = puVar9[1];
    puVar7 = (undefined8 *)((long)pvVar13 + sVar10 + 7 & 0xfffffffffffffff8);
    *puVar7 = *puVar9;
    puVar7[1] = uVar1;
  }
  else {
    uVar6 = (ulong)(uVar2 | 7);
    lVar3 = *param_2;
    *param_1 = lVar3;
    param_1 = (long *)(lVar3 + (uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff)));
  }
  _swift_retain();
  return param_1;
}

