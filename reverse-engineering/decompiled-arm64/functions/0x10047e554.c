// rea decompile_all
// name: FUN_10047e554
// address: 0x10047e554
// body: available
// range: 0x10047e554-0x10047e6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047e554(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  Optional OVar1;
  long lVar2;
  undefined7 extraout_var;
  undefined1 *puVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  long lVar3;
  
  lVar2 = 0xff;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_RawRepresentable_100701608,
             PTR___associated_type_descriptor_for_Swift_RawRepresentable_RawValue_100701038);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,OVar1.value);
  lVar5 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar6 = auStack_70 + -extraout_x8;
  lVar9 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar8 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar8 - extraout_x12;
  (**(code **)(lVar5 + 0x10))(puVar6,param_2,lVar3);
  puVar4 = puVar6;
  (**(code **)(lVar9 + 0x30))(puVar6,1,lVar2);
  if ((int)puVar4 == 1) {
    (**(code **)(lVar5 + 8))(puVar6,lVar3);
    (**(code **)(*(long *)(param_3 + -8) + 0x38))(local_68,1,1,param_3);
  }
  else {
    (**(code **)(lVar9 + 0x20))(lVar7,puVar6,lVar2);
    (**(code **)(lVar9 + 0x10))(lVar8,lVar7,lVar2);
    Swift::RawRepresentable::_init();
    (**(code **)(lVar9 + 8))(lVar7,lVar2);
  }
  return;
}

