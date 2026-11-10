// rea decompile_all
// name: FUN_10020789c
// address: 0x10020789c
// body: available
// range: 0x10020789c-0x100207a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020789c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,code *param_6,undefined8 param_7,code *param_8)

{
  code *pcVar1;
  long lVar2;
  __int64 _Var3;
  undefined8 uVar4;
  ArraySlice AVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long unaff_x21;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if (-1 < param_1) {
    lVar2 = Swift::Collection::get_count();
    if (param_1 <= lVar2) {
      lVar2 = param_1;
    }
    if (lVar2 < 1) {
      uVar7 = 0;
      _swift_getAssociatedTypeWitness
                (0,*(undefined8 *)(param_5 + 8),param_4,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
      Swift::Array<undefined>::_allocateUninitialized(0,uVar7);
    }
    else {
      _Var3 = Swift::Collection::get_count();
      if (lVar2 < _Var3 / 10) {
        (*param_6)(param_1,param_2,param_3,param_4,*(undefined8 *)(param_5 + 8));
      }
      else {
        uVar7 = *(undefined8 *)(param_5 + 8);
        (extension_Swift)::Swift::Sequence::_sorted();
        if (unaff_x21 == 0) {
          uVar4 = 0xff;
          local_a0 = param_2;
          _swift_getAssociatedTypeWitness
                    (0xff,uVar7,param_4,
                     PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                     PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
          uVar7 = 0;
          Swift::Array<undefined>::typeMetadataAccessor();
          _swift_getWitnessTable(param_7,uVar7);
          (*param_8)(&local_80,lVar2,uVar7,param_7);
          uStack_98 = uStack_78;
          local_a0 = local_80;
          uStack_88 = uStack_68;
          uStack_90 = uStack_70;
          AVar5 = Swift::ArraySlice::typeMetadataAccessor();
          puVar6 = PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Sequence_100701ce8;
          _swift_getWitnessTable
                    (PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Sequence_100701ce8,
                     AVar5.unknown);
          Swift::Array<undefined>::_init(&local_a0,uVar4,AVar5.unknown,puVar6);
        }
      }
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100207a6c);
  (*pcVar1)();
}

