// rea decompile_all
// name: FUN_100224ae8
// address: 0x100224ae8
// body: available
// range: 0x100224ae8-0x100224bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100224ae8(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  ulong uVar3;
  Range RVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  long local_58;
  undefined *puStack_50;
  undefined *local_48;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar1,uVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  _swift_getAssociatedConformanceWitness
            (uVar1,uVar5,uVar3,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  RVar4 = Swift::Range::typeMetadataAccessor();
  if (uVar3 < 0x40) {
    local_58 = *(long *)(RVar4.unknown + -8) + 0x40;
    puStack_50 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
    local_48 = puStack_50;
    _swift_initStructMetadata(param_1,0,3,&local_58,param_1 + 0x20);
    RVar4.unknown = (undefined *)0x0;
    uVar5 = 0;
  }
  else {
    uVar5 = 0x3f;
  }
  auVar6._8_8_ = uVar5;
  auVar6._0_8_ = RVar4.unknown;
  return auVar6;
}

