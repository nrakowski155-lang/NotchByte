// rea decompile_all
// name: FUN_1001d3fe0
// address: 0x1001d3fe0
// body: available
// range: 0x1001d3fe0-0x1001d40a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001d3fe0(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar4 = *(long *)(param_3 + 0x10);
  lVar5 = *(long *)(lVar4 + -8);
  (**(code **)(lVar5 + 0x20))(param_1,param_2,lVar4);
  lVar5 = *(long *)(lVar5 + 0x40) + 7;
  puVar2 = (undefined8 *)(lVar5 + param_1 & 0xfffffffffffffff8);
  puVar1 = (undefined8 *)(lVar5 + param_2 & 0xfffffffffffffff8);
  uVar6 = *puVar1;
  puVar2[1] = puVar1[1];
  *puVar2 = uVar6;
  uVar6 = puVar1[2];
  puVar2[3] = puVar1[3];
  puVar2[2] = uVar6;
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar3 = (ulong)*(byte *)(*(long *)(lVar5 + -8) + 0x50);
  (**(code **)(*(long *)(lVar5 + -8) + 0x20))
            (uVar3 + 0x10 + (long)(puVar2 + 2) & (uVar3 ^ 0xffffffffffffffff),
             uVar3 + 0x10 + (long)(puVar1 + 2) & (uVar3 ^ 0xffffffffffffffff),lVar5);
  return param_1;
}

