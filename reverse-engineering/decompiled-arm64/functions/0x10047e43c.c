// rea decompile_all
// name: FUN_10047e43c
// address: 0x10047e43c
// body: available
// range: 0x10047e43c-0x10047e553 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047e43c(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  bool bVar1;
  Optional OVar2;
  undefined7 extraout_var;
  undefined1 *puVar3;
  long lVar4;
  long extraout_x8;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,OVar2.value);
  lVar6 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar5 = &stack0xffffffffffffffb0 + -extraout_x8;
  (**(code **)(lVar6 + 0x10))(puVar5,param_2,lVar4);
  lVar7 = *(long *)(param_3 + -8);
  puVar3 = puVar5;
  (**(code **)(lVar7 + 0x30))(puVar5,1,param_3);
  bVar1 = (int)puVar3 == 1;
  if (!bVar1) {
    Swift::RawRepresentable::_get_rawValue();
    lVar4 = param_3;
    lVar6 = lVar7;
  }
  (**(code **)(lVar6 + 8))(puVar5,lVar4);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_RawRepresentable_100701608,
             PTR___associated_type_descriptor_for_Swift_RawRepresentable_RawValue_100701038);
  (**(code **)(*(long *)(lVar4 + -8) + 0x38))(param_1,bVar1,1,lVar4);
  return;
}

