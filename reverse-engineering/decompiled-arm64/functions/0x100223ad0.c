// rea decompile_all
// name: FUN_100223ad0
// address: 0x100223ad0
// body: available
// range: 0x100223ad0-0x100223b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100223ad0(long param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  lVar1 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar4 = *(long *)(lVar1 + -8);
  (**(code **)(lVar4 + 0x28))(param_1,param_2,lVar1);
  lVar1 = *(long *)(lVar4 + 0x40) + 7;
  puVar5 = (undefined8 *)(lVar1 + param_1 & 0xfffffffffffffff8);
  puVar3 = (undefined8 *)(lVar1 + param_2 & 0xfffffffffffffff8);
  uVar2 = puVar5[1];
  uVar6 = *puVar3;
  puVar5[1] = puVar3[1];
  *puVar5 = uVar6;
  _swift_release(uVar2);
  puVar5[2] = puVar3[2];
  *(undefined1 *)(puVar5 + 3) = *(undefined1 *)(puVar3 + 3);
  puVar5[4] = puVar3[4];
  puVar5[5] = puVar3[5];
  return param_1;
}

