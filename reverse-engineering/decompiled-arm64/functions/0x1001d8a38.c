// rea decompile_all
// name: FUN_1001d8a38
// address: 0x1001d8a38
// body: available
// range: 0x1001d8a38-0x1001d8e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001d8c84 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001d8a38(undefined8 param_1,ulong param_2,long param_3)

{
  Optional OVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  PartialRangeFrom PVar5;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  code *pcVar22;
  undefined8 uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long alStack_130 [4];
  undefined1 auStack_110 [8];
  long lVar6;
  
  puVar8 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar26 = *(long *)(param_3 + 0x20);
  uVar23 = *(undefined8 *)(param_3 + 0x10);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar26,uVar23,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  lVar11 = *(long *)(lVar3 + -8);
  puVar12 = auStack_110 + -(*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,lVar26,uVar23,puVar8,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar9 = lVar26;
  _swift_getAssociatedConformanceWitness
            (lVar26,uVar23,lVar4,puVar8,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  PVar5 = Swift::PartialRangeFrom::typeMetadataAccessor();
  lVar13 = *(long *)(PVar5.unknown + -8);
  lVar14 = (long)puVar12 - (*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar6 = CONCAT71((int7)((ulong)PVar5.unknown >> 8),OVar1.value);
  lVar15 = *(long *)(lVar6 + -8);
  lVar16 = lVar14 - (*(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar17 = *(long *)(lVar4 + -8);
  uVar18 = *(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar20 = lVar16 - uVar18;
  lVar21 = lVar20 - uVar18;
  lVar19 = lVar21 - uVar18;
  uVar10 = *(undefined8 *)(param_3 + 0x18);
  lVar7 = 0;
  FUN_1001d8858(0,uVar23,uVar10,lVar26);
  lVar25 = *(long *)(lVar7 + -8);
  lVar24 = lVar19 - (*(long *)(lVar25 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1001d88b4(lVar24,param_3);
  FUN_1001cb42c(param_2,lVar24,uVar23);
  (**(code **)(lVar25 + 8))(lVar24,lVar7);
  if ((param_2 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar22 = (code *)SoftwareBreakpoint(1,0x1001d8e50);
    (*pcVar22)();
  }
  Swift::Collection::_index();
  bVar2 = Swift::Equatable::___infix(lVar19,lVar19,lVar4,*(undefined8 *)(lVar9 + 8));
  if (bVar2) {
    (**(code **)(lVar17 + 0x10))(lVar20,lVar19,lVar4);
    Swift::PartialRangeFrom::init(lVar14,param_2,lVar4,lVar9);
    puVar8 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
    _swift_getWitnessTable
              (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
               PVar5.unknown);
    ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
              (puVar12,lVar14,uVar23,PVar5.unknown,lVar26,puVar8);
    *(undefined8 *)(lVar24 + -0x20) = uVar23;
    *(undefined8 *)(lVar24 + -0x18) = uVar10;
    *(long *)(lVar24 + -0x10) = lVar26;
    _swift_getAssociatedConformanceWitness
              (lVar26,uVar23,lVar3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
              );
    (extension_Swift)::Swift::Collection::_firstIndex();
    (**(code **)(lVar11 + 8))(puVar12,lVar3);
    (**(code **)(lVar13 + 8))(lVar14,PVar5.unknown);
    lVar9 = lVar16;
    (**(code **)(lVar17 + 0x30))(lVar16,1,lVar4);
    if ((int)lVar9 == 1) {
      (**(code **)(lVar15 + 8))(lVar16,lVar6);
      FUN_1001d88b4(param_1,param_3);
      (**(code **)(lVar17 + 8))(lVar19,lVar4);
    }
    else {
      (**(code **)(lVar17 + 8))(lVar19,lVar4);
      pcVar22 = *(code **)(lVar17 + 0x20);
      (*pcVar22)(lVar21,lVar16,lVar4);
      (*pcVar22)(lVar20,lVar21,lVar4);
      lVar9 = 0;
      _swift_getAssociatedTypeWitness
                (0,lVar26,uVar23,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
      (**(code **)(*(long *)(lVar9 + -8) + 0x20))(param_1,lVar20,lVar9);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar22 = (code *)SoftwareBreakpoint(1,0x1001d8e54);
  (*pcVar22)();
}

