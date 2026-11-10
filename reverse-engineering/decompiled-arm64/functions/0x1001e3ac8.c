// rea decompile_all
// name: FUN_1001e3ac8
// address: 0x1001e3ac8
// body: available
// range: 0x1001e3ac8-0x1001e3d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001e3cb0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001e3ac8(__int64 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,long param_7)

{
  undefined1 *puVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  PartialRangeUpTo PVar8;
  undefined *puVar9;
  __int64 _Var10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_e0 [8];
  long local_d8;
  long local_d0;
  long local_c8;
  undefined1 *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  __int64 *local_a0;
  undefined1 auStack_80 [32];
  
  uVar5 = 0xff;
  local_a0 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_6 + 8),param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  puVar9 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_7,uVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  local_b8 = *(long *)(lVar6 + -8);
  lVar11 = *(long *)(local_b8 + 0x40);
  lVar7 = 0;
  local_c0 = auStack_e0 + -(lVar11 + 0xfU & 0xfffffffffffffff0);
  local_b0 = lVar6;
  _swift_getAssociatedTypeWitness
            (0,param_7,uVar5,puVar9,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_d8 = *(long *)(lVar7 + -8);
  lVar11 = (long)(auStack_e0 + -(lVar11 + 0xfU & 0xfffffffffffffff0)) -
           (*(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_d0 = lVar11;
  local_a8 = param_7;
  _swift_getAssociatedConformanceWitness
            (param_7,uVar5,lVar7,puVar9,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  PVar8 = Swift::PartialRangeUpTo::typeMetadataAccessor();
  local_c8 = *(long *)(PVar8.unknown + -8);
  lVar11 = lVar11 - (*(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  _swift_checkMetadataState(0,uVar5);
  lVar12 = *(long *)(lVar6 + -8);
  lVar13 = lVar11 - (*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  pcVar3 = (code *)auStack_80;
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (pcVar3,param_4,param_5,param_6);
  (**(code **)(lVar12 + 0x10))(lVar13);
  (*pcVar3)(auStack_80,0);
  bVar4 = Swift::Equatable::___infix(param_2,param_2,lVar7,*(undefined8 *)(param_7 + 8));
  if (bVar4) {
    (**(code **)(local_d8 + 0x10))(local_d0,param_2,lVar7);
    Swift::PartialRangeUpTo::init(lVar11,auStack_80,lVar7,param_7);
    puVar9 = PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140;
    _swift_getWitnessTable
              (PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140,
               PVar8.unknown);
    lVar2 = local_a8;
    puVar1 = local_c0;
    ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
              (local_c0,lVar11,lVar6,PVar8.unknown,local_a8,puVar9);
    (**(code **)(local_c8 + 8))(lVar11,PVar8.unknown);
    (**(code **)(lVar12 + 8))(lVar13,lVar6);
    lVar7 = local_b0;
    _swift_getAssociatedConformanceWitness
              (lVar2,lVar6,local_b0,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
              );
    _Var10 = Swift::Collection::get_count();
    (**(code **)(local_b8 + 8))(puVar1,lVar7);
    *local_a0 = _Var10;
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1001e3d88);
  (*pcVar3)();
}

