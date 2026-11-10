// rea decompile_all
// name: FUN_100228da4
// address: 0x100228da4
// body: available
// range: 0x100228da4-0x10022904f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100228da4(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  Range<dispatch_thunk_of_Swift_RangeReplaceableCollection_removeSubrange(Swift_Range<A_Index>)__>___>
  RVar1;
  undefined1 *puVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  Range RVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  long unaff_x21;
  undefined8 uVar12;
  undefined *puVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  undefined1 local_c0 [8];
  Range<dispatch_thunk_of_Swift_RangeReplaceableCollection_removeSubrange(Swift_Range<A_Index>)__>___>
  local_b8;
  long local_b0;
  undefined1 *local_a8;
  undefined8 local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  undefined *local_78;
  
  puVar13 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar12 = *(undefined8 *)(param_4 + 8);
  lVar4 = 0xff;
  local_a0 = param_5;
  local_78 = (undefined *)param_1;
  _swift_getAssociatedTypeWitness
            (0xff,uVar12,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = 0;
  _swift_getTupleTypeMetadata2(0,lVar4,lVar4,"lower upper ",0);
  local_b0 = *(long *)(lVar5 + -8);
  uVar7 = *(long *)(local_b0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a8 = local_c0 + -uVar7;
  lVar8 = (long)local_a8 - uVar7;
  local_98 = lVar8;
  local_88 = lVar5;
  local_80 = uVar12;
  _swift_getAssociatedConformanceWitness
            (uVar12,param_3,lVar4,puVar13,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_90 = uVar12;
  RVar6 = Swift::Range::typeMetadataAccessor();
  lVar10 = *(long *)(RVar6.unknown + -8);
  puVar13 = (undefined *)(lVar8 - (*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0));
  lVar16 = *(long *)(lVar4 + -8);
  uVar7 = *(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar14 = (long)puVar13 - uVar7;
  lVar9 = lVar14 - uVar7;
  FUN_100227fec(local_78,param_2,param_3,param_4);
  lVar8 = local_88;
  lVar5 = local_98;
  if (unaff_x21 == 0) {
    local_b8.unknown = puVar13;
    local_78 = RVar6.unknown;
    Swift::Collection::_get_endIndex();
    bVar3 = Swift::Comparable::<__infix(lVar9,lVar14,lVar4,local_90);
    if (!bVar3) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x100229050);
      (*pcVar11)();
    }
    (**(code **)(lVar16 + 0x10))(lVar5,lVar9,lVar4);
    pcVar11 = *(code **)(lVar16 + 0x20);
    (*pcVar11)(lVar5 + *(int *)(lVar8 + 0x30),lVar14,lVar4);
    puVar2 = local_a8;
    lVar14 = local_b0;
    local_80 = param_3;
    (**(code **)(local_b0 + 0x10))(local_a8,lVar5,lVar8);
    RVar1.unknown = local_b8.unknown;
    local_90 = (long)*(int *)(lVar8 + 0x30);
    (*pcVar11)(local_b8.unknown,puVar2,lVar4);
    pcVar15 = *(code **)(lVar16 + 8);
    (*pcVar15)(puVar2 + local_90,lVar4);
    (**(code **)(lVar14 + 0x20))(puVar2,lVar5,lVar8);
    puVar13 = local_78;
    (*pcVar11)(RVar1.unknown + *(int *)(local_78 + 0x24),puVar2 + *(int *)(lVar8 + 0x30),lVar4);
    (*pcVar15)(puVar2,lVar4);
    Swift::RangeReplaceableCollection::_removeSubrange(RVar1);
    (**(code **)(lVar10 + 8))(RVar1.unknown,puVar13);
    (*pcVar15)(lVar9,lVar4);
  }
  return;
}

