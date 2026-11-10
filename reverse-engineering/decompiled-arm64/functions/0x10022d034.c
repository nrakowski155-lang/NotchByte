// rea decompile_all
// name: FUN_10022d034
// address: 0x10022d034
// body: available
// range: 0x10022d034-0x10022d143 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10022d034(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  size_t sVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  lVar6 = *(long *)(param_3 + 0x10);
  lVar7 = *(long *)(lVar6 + -8);
  (**(code **)(lVar7 + 0x10))(param_1,param_2,lVar6);
  lVar7 = *(long *)(lVar7 + 0x40) + 7;
  puVar8 = (undefined8 *)(lVar7 + param_1 & 0xfffffffffffffff8);
  puVar9 = (undefined8 *)(lVar7 + param_2 & 0xfffffffffffffff8);
  *puVar8 = *puVar9;
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),lVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = *(long *)(lVar7 + -8);
  uVar5 = (ulong)*(byte *)(lVar6 + 0x50);
  uVar1 = uVar5 + 8 + (long)puVar8;
  uVar2 = uVar5 + 8 + (long)puVar9;
  uVar3 = uVar2 & (uVar5 ^ 0xffffffffffffffff);
  (**(code **)(lVar6 + 0x30))(uVar3,1,lVar7);
  if ((int)uVar3 == 0) {
    (**(code **)(lVar6 + 0x10))
              (uVar1 & (uVar5 ^ 0xffffffffffffffff),uVar2 & (uVar5 ^ 0xffffffffffffffff),lVar7);
    (**(code **)(lVar6 + 0x38))(uVar1 & (uVar5 ^ 0xffffffffffffffff),0,1,lVar7);
  }
  else {
    sVar4 = *(size_t *)(lVar6 + 0x40);
    if (*(int *)(lVar6 + 0x54) == 0) {
      sVar4 = sVar4 + 1;
    }
    _memcpy((void *)(uVar1 & (uVar5 ^ 0xffffffffffffffff)),
            (void *)(uVar2 & (uVar5 ^ 0xffffffffffffffff)),sVar4);
  }
  return param_1;
}

