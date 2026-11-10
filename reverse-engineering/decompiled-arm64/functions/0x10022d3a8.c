// rea decompile_all
// name: FUN_10022d3a8
// address: 0x10022d3a8
// body: available
// range: 0x10022d3a8-0x10022d4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10022d3a8(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  size_t sVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  code *pcVar11;
  
  lVar7 = *(long *)(param_3 + 0x10);
  lVar9 = *(long *)(lVar7 + -8);
  (**(code **)(lVar9 + 0x28))(param_1,param_2,lVar7);
  lVar9 = *(long *)(lVar9 + 0x40) + 7;
  puVar10 = (undefined8 *)(lVar9 + param_1 & 0xfffffffffffffff8);
  puVar6 = (undefined8 *)(lVar9 + param_2 & 0xfffffffffffffff8);
  *puVar10 = *puVar6;
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),lVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = *(long *)(lVar9 + -8);
  uVar8 = (ulong)*(byte *)(lVar7 + 0x50);
  uVar1 = uVar8 + 8 + (long)puVar10;
  uVar2 = uVar8 + 8 + (long)puVar6;
  pcVar11 = *(code **)(lVar7 + 0x30);
  uVar3 = uVar1 & (uVar8 ^ 0xffffffffffffffff);
  (*pcVar11)(uVar3,1,lVar9);
  uVar4 = uVar2 & (uVar8 ^ 0xffffffffffffffff);
  (*pcVar11)(uVar4,1,lVar9);
  if ((int)uVar3 == 0) {
    if ((int)uVar4 == 0) {
      (**(code **)(lVar7 + 0x28))
                (uVar1 & (uVar8 ^ 0xffffffffffffffff),uVar2 & (uVar8 ^ 0xffffffffffffffff),lVar9);
      return param_1;
    }
    (**(code **)(lVar7 + 8))(uVar1 & (uVar8 ^ 0xffffffffffffffff),lVar9);
  }
  else if ((int)uVar4 == 0) {
    (**(code **)(lVar7 + 0x20))
              (uVar1 & (uVar8 ^ 0xffffffffffffffff),uVar2 & (uVar8 ^ 0xffffffffffffffff),lVar9);
    (**(code **)(lVar7 + 0x38))(uVar1 & (uVar8 ^ 0xffffffffffffffff),0,1,lVar9);
    return param_1;
  }
  sVar5 = *(size_t *)(lVar7 + 0x40);
  if (*(int *)(lVar7 + 0x54) == 0) {
    sVar5 = sVar5 + 1;
  }
  _memcpy((void *)(uVar1 & (uVar8 ^ 0xffffffffffffffff)),
          (void *)(uVar2 & (uVar8 ^ 0xffffffffffffffff)),sVar5);
  return param_1;
}

