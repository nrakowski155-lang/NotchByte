// rea decompile_all
// name: FUN_1001d6468
// address: 0x1001d6468
// body: available
// range: 0x1001d6468-0x1001d6747 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d6468(code *param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5,
                  long param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  ContiguousArray<undefined> CVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  long unaff_x21;
  long lVar10;
  long lVar11;
  undefined1 auStack_110 [8];
  long local_108;
  long local_100;
  long local_f8;
  undefined8 local_f0;
  long local_e8;
  long lStack_e0;
  undefined *local_d8;
  long local_d0;
  long local_c8;
  code *local_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  __int64 local_a8;
  long local_a0;
  undefined *local_88 [5];
  
  local_100 = *(long *)(param_5 + -8);
  lVar8 = *(long *)(local_100 + 0x40);
  lVar4 = 0;
  local_f8 = param_5;
  local_f0 = param_8;
  local_c0 = param_1;
  local_b8 = param_2;
  local_b0 = auStack_110 + -(lVar8 + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_6 + 8),param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar11 = *(long *)(lVar4 + -8);
  lVar10 = (long)(auStack_110 + -(lVar8 + 0xfU & 0xfffffffffffffff0)) -
           (*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = lVar10 - (*(long *)(*(long *)(param_4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0;
  local_c8 = lVar4;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_e8 = *(long *)(lVar8 + -8);
  lVar4 = *(long *)(local_e8 + 0x40);
  lStack_e0 = lVar8;
  local_a8 = Swift::Collection::get_count();
  if (local_a8 == 0) {
    Swift::Array<undefined>::_allocateUninitialized(0,param_4);
  }
  else {
    CVar5 = Swift::ContiguousArray::init();
    local_d8 = (undefined *)Swift::ContiguousArray::typeMetadataAccessor();
    Swift::ContiguousArray::reserveCapacity(local_a8,(ContiguousArray)local_d8);
    local_a0 = lVar9 - (lVar4 + 0xfU & 0xfffffffffffffff0);
    Swift::Collection::_get_startIndex();
    lVar4 = local_a0;
    if (local_a8 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001d6748);
      (*pcVar3)();
    }
    lVar8 = 0;
    local_108 = param_4;
    local_d0 = lVar9;
    do {
      if (SCARRY8(lVar8,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1001d6744);
        (*pcVar3)();
      }
      ppuVar6 = local_88;
      local_a0 = lVar8 + 1;
      __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                (ppuVar6,lVar4,param_3,param_6);
      lVar2 = local_c8;
      (**(code **)(lVar11 + 0x10))(lVar10);
      (*(code *)ppuVar6)(local_88,0);
      (*local_c0)(lVar9,lVar10,local_b0);
      if (unaff_x21 != 0) {
        (**(code **)(lVar11 + 8))(lVar10,lVar2);
        (**(code **)(local_e8 + 8))(lVar4,lStack_e0);
        _swift_release(CVar5.unknown);
        (**(code **)(local_100 + 0x20))(local_f0,local_b0,local_f8);
        return;
      }
      (**(code **)(lVar11 + 8))(lVar10,lVar2);
      Swift::ContiguousArray::append(lVar9,local_d8);
      Swift::Collection::_formIndex();
      lVar8 = lVar8 + 1;
    } while (local_a0 != local_a8);
    (**(code **)(local_e8 + 8))(lVar4,lStack_e0);
    puVar1 = local_d8;
    puVar7 = PTR_Swift__Swift__ContiguousArray<undefined>_>Swift__Sequence_100702048;
    local_88[0] = CVar5.unknown;
    _swift_getWitnessTable
              (PTR_Swift__Swift__ContiguousArray<undefined>_>Swift__Sequence_100702048,local_d8);
    Swift::Array<undefined>::_init(local_88,local_108,puVar1,puVar7);
  }
  return;
}

