// rea decompile_all
// name: FUN_10022828c
// address: 0x10022828c
// body: available
// range: 0x10022828c-0x10022845b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001002283dc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10022828c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  undefined1 *puVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  PartialRangeFrom PVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  long unaff_x21;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined1 *local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar12 = *(long *)(param_5 + 8);
  lVar4 = 0;
  local_90 = param_1;
  local_70 = param_2;
  local_68 = param_3;
  _swift_getAssociatedTypeWitness
            (0,lVar12,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_80 = *(long *)(lVar4 + -8);
  uVar8 = *(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_88 = auStack_a0 + -uVar8;
  lVar11 = (long)local_88 - uVar8;
  lVar5 = lVar12;
  _swift_getAssociatedConformanceWitness
            (lVar12,param_4,lVar4,puVar7,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_78 = lVar5;
  PVar6 = Swift::PartialRangeFrom::typeMetadataAccessor();
  lVar10 = *(long *)(PVar6.unknown + -8);
  lVar9 = *(long *)(lVar10 + 0x40);
  FUN_100227fec(lVar11,local_70,local_68,param_4,param_5);
  lVar5 = local_80;
  puVar1 = local_88;
  if (unaff_x21 == 0) {
    local_70 = lVar11 - (lVar9 + 0xfU & 0xfffffffffffffff0);
    local_68 = lVar10;
    bVar3 = Swift::Equatable::___infix(lVar11,lVar11,lVar4,*(undefined8 *)(local_78 + 8));
    if (!bVar3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10022845c);
      (*pcVar2)();
    }
    (**(code **)(lVar5 + 0x10))(puVar1,lVar11,lVar4);
    lVar9 = local_70;
    Swift::PartialRangeFrom::init(local_70,PVar6.unknown,lVar4,local_78);
    (**(code **)(lVar5 + 8))(lVar11,lVar4);
    puVar7 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
    _swift_getWitnessTable
              (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
               PVar6.unknown);
    ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
              (local_90,lVar9,param_4,PVar6.unknown,lVar12,puVar7);
    (**(code **)(local_68 + 8))(lVar9,PVar6.unknown);
  }
  return;
}

