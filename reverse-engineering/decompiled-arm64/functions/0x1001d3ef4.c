// rea decompile_all
// name: FUN_1001d3ef4
// address: 0x1001d3ef4
// body: available
// range: 0x1001d3ef4-0x1001d3fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001d3ef4(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  lVar4 = *(long *)(param_3 + 0x10);
  lVar5 = *(long *)(lVar4 + -8);
  (**(code **)(lVar5 + 0x18))(param_1,param_2,lVar4);
  lVar5 = *(long *)(lVar5 + 0x40) + 7;
  puVar6 = (undefined8 *)(lVar5 + param_1 & 0xfffffffffffffff8);
  puVar7 = (undefined8 *)(lVar5 + param_2 & 0xfffffffffffffff8);
  uVar1 = puVar7[1];
  uVar3 = puVar6[1];
  *puVar6 = *puVar7;
  puVar6[1] = uVar1;
  _swift_retain();
  _swift_release(uVar3);
  uVar1 = puVar7[3];
  uVar3 = puVar6[3];
  puVar6[2] = puVar7[2];
  puVar6[3] = uVar1;
  _swift_retain();
  _swift_release(uVar3);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar2 = (ulong)*(byte *)(*(long *)(lVar5 + -8) + 0x50);
  (**(code **)(*(long *)(lVar5 + -8) + 0x18))
            (uVar2 + 0x10 + (long)(puVar6 + 2) & (uVar2 ^ 0xffffffffffffffff),
             uVar2 + 0x10 + (long)(puVar7 + 2) & (uVar2 ^ 0xffffffffffffffff),lVar5);
  return param_1;
}

