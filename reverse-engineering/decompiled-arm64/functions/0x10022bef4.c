// rea decompile_all
// name: FUN_10022bef4
// address: 0x10022bef4
// body: available
// range: 0x10022bef4-0x10022c587 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010022c1dc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

long FUN_10022bef4(ulong param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  TargetResilientWitness *pTVar12;
  long lVar13;
  undefined *puVar14;
  __int64 _Var15;
  long lVar16;
  ulong uVar17;
  long unaff_x20;
  code *pcVar18;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined *local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined *local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  lVar13 = *(long *)(param_3 + 0x18);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar13,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_98 = *(long *)(lVar8 + -8);
  lVar16 = (long)&local_f0 - (*(long *)(local_98 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar11 = lVar13;
  local_e8 = lVar16;
  _swift_getAssociatedConformanceWitness
            (lVar13,uVar1,lVar8,puVar3,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_d8 = (undefined *)Swift::PartialRangeFrom::typeMetadataAccessor();
  local_e0 = *(long *)(local_d8 + -8);
  lVar16 = lVar16 - (*(long *)(local_e0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  local_f0 = lVar16;
  _swift_getAssociatedTypeWitness
            (0,lVar13,uVar1,puVar3,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  local_88 = *(long *)(lVar9 + -8);
  lVar16 = lVar16 - (*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = 0;
  local_90 = lVar16;
  local_80 = lVar9;
  _swift_getTupleTypeMetadata2(0,lVar8,lVar8,"lower upper ",0);
  local_c8 = *(long *)(lVar10 + -8);
  uVar17 = *(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_b8 = lVar16 - uVar17;
  lVar9 = local_b8 - uVar17;
  local_d0 = lVar9;
  local_c0 = lVar10;
  local_78 = lVar11;
  local_a0 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_a8 = *(long *)(local_a0 + -8);
  lVar9 = lVar9 - (*(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar11 = 0;
  local_b0 = lVar9;
  FUN_10022a950(0,uVar1,lVar13);
  lVar10 = *(long *)(lVar11 + -8);
  lVar9 = lVar9 - (*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  pTVar12 = &TargetResilientWitness_10062a650;
  _swift_getWitnessTable(&TargetResilientWitness_10062a650,lVar11);
  bVar7 = (extension_Swift)::Swift::Comparable::<__infix(param_1,param_2,lVar11,pTVar12);
  if (bVar7) {
    uVar17 = param_1;
    FUN_1001c11b4(param_1,param_2,uVar1,lVar13);
    if ((uVar17 & 1) == 0) {
      FUN_10022aacc(lVar9,param_3);
      uVar17 = param_2;
      FUN_1001c11b4(param_2,lVar9,uVar1,lVar13);
      (**(code **)(lVar10 + 8))(lVar9,lVar11);
      lVar9 = local_78;
      lVar11 = (long)*(int *)(lVar11 + 0x24);
      if ((uVar17 & 1) == 0) {
        bVar7 = Swift::Comparable::<__infix(param_1 + lVar11,param_2,lVar8,local_78);
        if (bVar7) {
          local_e8 = *(long *)(unaff_x20 + *(int *)(param_3 + 0x24));
          local_e0 = uVar1;
          local_d8 = (undefined *)lVar13;
          bVar7 = Swift::Comparable::<__infix(param_1 + lVar11,param_2,lVar8,lVar9);
          lVar9 = local_98;
          lVar13 = local_d0;
          if (!bVar7) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10022c584);
            (*pcVar6)();
          }
          pcVar6 = *(code **)(local_98 + 0x10);
          (*pcVar6)(local_d0,param_1 + lVar11,lVar8);
          lVar10 = local_c0;
          (*pcVar6)(lVar13 + *(int *)(local_c0 + 0x30),param_2,lVar8);
          lVar16 = local_b8;
          lVar11 = local_c8;
          (**(code **)(local_c8 + 0x10))(local_b8,lVar13,lVar10);
          lVar4 = local_b0;
          iVar2 = *(int *)(lVar10 + 0x30);
          pcVar6 = *(code **)(lVar9 + 0x20);
          (*pcVar6)(local_b0,lVar16,lVar8);
          pcVar18 = *(code **)(lVar9 + 8);
          (*pcVar18)(lVar16 + iVar2,lVar8);
          (**(code **)(lVar11 + 0x20))(lVar16,lVar13,lVar10);
          puVar14 = local_a0;
          (*pcVar6)(lVar4 + *(int *)(local_a0 + 0x24),lVar16 + *(int *)(lVar10 + 0x30),lVar8);
          (*pcVar18)(lVar16,lVar8);
          lVar11 = local_90;
          puVar3 = local_d8;
          lVar13 = local_e0;
          __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
                    (local_90,lVar4,local_e0,local_d8);
          (**(code **)(local_a8 + 8))(lVar4,puVar14);
          lVar8 = local_80;
          _swift_getAssociatedConformanceWitness
                    (puVar3,lVar13,local_80,
                     PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                     PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                    );
          _Var15 = Swift::Collection::get_count();
          (**(code **)(local_88 + 8))(lVar11,lVar8);
          lVar13 = local_e8 + _Var15;
          if (SCARRY8(local_e8,_Var15)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10022c418);
            (*pcVar6)();
          }
        }
        else {
          bVar7 = Swift::Comparable::<__infix(param_1,param_2,lVar8,lVar9);
          lVar9 = local_98;
          lVar11 = local_d0;
          if (!bVar7) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10022c588);
            (*pcVar6)();
          }
          pcVar6 = *(code **)(local_98 + 0x10);
          (*pcVar6)(local_d0,param_1,lVar8);
          lVar16 = local_c0;
          (*pcVar6)(lVar11 + *(int *)(local_c0 + 0x30),param_2,lVar8);
          lVar4 = local_b8;
          lVar10 = local_c8;
          (**(code **)(local_c8 + 0x10))(local_b8,lVar11,lVar16);
          lVar5 = local_b0;
          iVar2 = *(int *)(lVar16 + 0x30);
          pcVar6 = *(code **)(lVar9 + 0x20);
          (*pcVar6)(local_b0,lVar4,lVar8);
          pcVar18 = *(code **)(lVar9 + 8);
          (*pcVar18)(lVar4 + iVar2,lVar8);
          (**(code **)(lVar10 + 0x20))(lVar4,lVar11,lVar16);
          puVar3 = local_a0;
          (*pcVar6)(lVar5 + *(int *)(local_a0 + 0x24),lVar4 + *(int *)(lVar16 + 0x30),lVar8);
          (*pcVar18)(lVar4,lVar8);
          lVar11 = local_90;
          __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
                    (local_90,lVar5,uVar1,lVar13);
          (**(code **)(local_a8 + 8))(lVar5,puVar3);
          lVar8 = local_80;
          _swift_getAssociatedConformanceWitness
                    (lVar13,uVar1,local_80,
                     PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                     PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                    );
          lVar13 = Swift::Collection::get_count();
          (**(code **)(local_88 + 8))(lVar11,lVar8);
        }
      }
      else {
        bVar7 = Swift::Equatable::___infix
                          (param_1 + lVar11,param_1 + lVar11,lVar8,*(undefined8 *)(local_78 + 8));
        if (!bVar7) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10022c580);
          (*pcVar6)();
        }
        (**(code **)(local_98 + 0x10))(local_e8,param_1 + lVar11,lVar8);
        lVar11 = local_f0;
        Swift::PartialRangeFrom::init(local_f0,uVar17,lVar8,lVar9);
        puVar3 = local_d8;
        puVar14 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
        _swift_getWitnessTable
                  (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
                   local_d8);
        lVar8 = local_90;
        ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                  (local_90,lVar11,uVar1,puVar3,lVar13,puVar14);
        (**(code **)(local_e0 + 8))(lVar11,puVar3);
        lVar11 = local_80;
        _swift_getAssociatedConformanceWitness
                  (lVar13,uVar1,local_80,
                   PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                   PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                  );
        _Var15 = Swift::Collection::get_count();
        (**(code **)(local_88 + 8))(lVar8,lVar11);
        lVar13 = _Var15 + 1;
        if (SCARRY8(_Var15,1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10022c284);
          (*pcVar6)();
        }
      }
    }
    else {
      lVar13 = 0;
    }
  }
  else {
    FUN_10022bef4(param_2,param_1,param_3);
    lVar13 = -param_2;
    if (SBORROW8(0,param_2)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x10022c57c);
      (*pcVar6)();
    }
  }
  return lVar13;
}

