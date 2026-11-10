// rea decompile_all
// name: FUN_100215bc0
// address: 0x100215bc0
// body: available
// range: 0x100215bc0-0x100215e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100215bc0(long param_1,undefined *param_2,long param_3,undefined8 param_4,long param_5,
                  undefined8 param_6)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  __int64 _Var4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  tuple2_conflict3 tVar9;
  long local_d0;
  long local_c8;
  undefined8 local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long lStack_88;
  long local_70;
  undefined8 local_68;
  
  local_b8 = *(long *)(param_3 + -8);
  lVar6 = (long)&local_d0 - (*(long *)(local_b8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar5 = *(undefined8 *)(param_5 + 8);
  lVar2 = 0;
  local_a0 = param_4;
  uStack_98 = param_6;
  _swift_getAssociatedTypeWitness
            (0,uVar5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_b0 = *(long *)(lVar2 + -8);
  lVar8 = lVar6 - (*(long *)(local_b0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_d0 = *(long *)(lVar3 + -8);
  lVar7 = lVar8 - (*(long *)(local_d0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  if (param_1 < 1) {
    Swift::Array<undefined>::_allocateUninitialized(0,lVar2);
  }
  else {
    local_c8 = lVar3;
    local_c0 = uVar5;
    local_a8 = lVar2;
    _Var4 = Swift::Collection::get_count();
    if (param_1 < _Var4) {
      tVar9 = Swift::Array<undefined>::_allocateUninitialized(0,local_a8);
      local_68 = tVar9._0_8_;
      uVar5 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      local_b8 = uVar5;
      Swift::Array<undefined>::reserveCapacity(param_1);
      Swift::Collection::_get_startIndex();
      do {
        if (_Var4 < 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100215e3c);
          (*pcVar1)();
        }
        local_90 = 0;
        lStack_88 = _Var4;
        FUN_100216b7c();
        (extension_Swift)::Swift::FixedWidthInteger::_random((Range<undefined>)&local_90,param_2);
        if (local_70 < param_1) {
          pcVar1 = (code *)&local_90;
          __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                    (pcVar1,lVar7,param_3,param_5);
          (**(code **)(local_b0 + 0x10))(lVar8);
          (*pcVar1)(&local_90,0);
          Swift::Array<undefined>::append(lVar8,local_b8);
          param_1 = param_1 + -1;
        }
        Swift::Collection::_formIndex();
        _Var4 = _Var4 + -1;
      } while (0 < param_1);
      (**(code **)(local_d0 + 8))(lVar7,local_c8);
    }
    else {
      (**(code **)(local_b8 + 0x10))(lVar6);
      Swift::Array<undefined>::_init(lVar6,local_a8,param_3,local_c0);
    }
  }
  return;
}

