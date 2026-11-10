// rea decompile_all
// name: FUN_100229214
// address: 0x100229214
// body: available
// range: 0x100229214-0x10022934f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100229214(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 uVar3;
  Set<undefined> SVar4;
  long lVar5;
  long lVar6;
  tuple2_conflict3 tVar7;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  tVar7 = Swift::Array<undefined>::_allocateUninitialized(0,param_6);
  SVar4.unknown = tVar7._0_8_;
  uVar3 = 0;
  local_80 = SVar4.unknown;
  Swift::Array<undefined>::typeMetadataAccessor();
  _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar3);
  bVar2 = (extension_Swift)::Swift::Collection::get_isEmpty();
  if (bVar2) {
    _swift_bridgeObjectRelease(SVar4.unknown);
    SVar4 = Swift::Set::init();
  }
  else {
    FUN_1001c2c60(SVar4.unknown,param_6,param_8);
  }
  lVar5 = 0;
  local_80 = param_5;
  uStack_78 = param_6;
  local_70 = param_7;
  uStack_68 = param_8;
  FUN_100229c94(0,&local_80);
  *(undefined **)(param_1 + *(int *)(lVar5 + 0x38)) = SVar4.unknown;
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_7,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  (**(code **)(*(long *)(lVar6 + -8) + 0x20))(param_1,param_2,lVar6);
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar5 + 0x34));
  *puVar1 = param_3;
  puVar1[1] = param_4;
  return;
}

