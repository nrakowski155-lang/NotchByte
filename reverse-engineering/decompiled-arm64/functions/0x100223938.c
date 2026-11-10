// rea decompile_all
// name: FUN_100223938
// address: 0x100223938
// body: available
// range: 0x100223938-0x100223a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100223938(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar4 = *(long *)(lVar2 + -8);
  (**(code **)(lVar4 + 0x18))(param_1,param_2,lVar2);
  lVar2 = *(long *)(lVar4 + 0x40) + 7;
  puVar5 = (undefined8 *)(lVar2 + param_1 & 0xfffffffffffffff8);
  puVar6 = (undefined8 *)(lVar2 + param_2 & 0xfffffffffffffff8);
  uVar1 = puVar6[1];
  uVar3 = puVar5[1];
  *puVar5 = *puVar6;
  puVar5[1] = uVar1;
  _swift_retain();
  _swift_release(uVar3);
  puVar5[2] = puVar6[2];
  *(undefined1 *)(puVar5 + 3) = *(undefined1 *)(puVar6 + 3);
  puVar5[4] = puVar6[4];
  puVar5[5] = puVar6[5];
  return param_1;
}

