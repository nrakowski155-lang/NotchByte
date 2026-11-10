// rea decompile_all
// name: FUN_100224e7c
// address: 0x100224e7c
// body: available
// range: 0x100224e7c-0x100224f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100224e7c(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = *(long *)(lVar2 + -8);
  pcVar7 = *(code **)(lVar5 + 0x20);
  (*pcVar7)(param_1,param_2,lVar2);
  lVar8 = *(long *)(lVar5 + 0x40);
  uVar6 = (ulong)*(byte *)(lVar5 + 0x50);
  uVar1 = lVar8 + uVar6;
  (*pcVar7)(uVar1 + param_1 & (uVar6 ^ 0xffffffffffffffff),
            uVar1 + param_2 & (uVar6 ^ 0xffffffffffffffff),lVar2);
  lVar2 = (uVar1 & (uVar6 ^ 0xffffffffffffffff)) + lVar8 + 7;
  puVar4 = (undefined8 *)(lVar2 + param_1 & 0xfffffffffffffff8);
  puVar3 = (undefined8 *)(lVar2 + param_2 & 0xfffffffffffffff8);
  *puVar4 = *puVar3;
  puVar4[1] = puVar3[1];
  return param_1;
}

