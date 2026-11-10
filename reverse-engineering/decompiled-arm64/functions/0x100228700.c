// rea decompile_all
// name: FUN_100228700
// address: 0x100228700
// body: available
// range: 0x100228700-0x10022898f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100228700(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  Range<dispatch_thunk_of_Swift_RangeReplaceableCollection_removeSubrange(Swift_Range<A_Index>)__>___>
  RVar2;
  undefined1 *puVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  Range RVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long unaff_x21;
  undefined *puVar13;
  code *pcVar14;
  long lVar15;
  code *pcVar16;
  undefined8 uVar17;
  long lVar18;
  undefined1 local_c0 [8];
  Range<dispatch_thunk_of_Swift_RangeReplaceableCollection_removeSubrange(Swift_Range<A_Index>)__>___>
  local_b8;
  undefined *local_b0;
  long local_a8;
  undefined1 *local_a0;
  long local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  
  puVar13 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar17 = *(undefined8 *)(param_4 + 8);
  lVar5 = 0xff;
  local_98 = param_4;
  local_78 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,uVar17,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"lower upper ",0);
  local_a8 = *(long *)(lVar6 + -8);
  uVar9 = *(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a0 = local_c0 + -uVar9;
  lVar10 = (long)local_a0 - uVar9;
  uVar7 = uVar17;
  local_90 = lVar10;
  local_80 = lVar6;
  _swift_getAssociatedConformanceWitness
            (uVar17,param_3,lVar5,puVar13,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_88 = uVar7;
  RVar8 = Swift::Range::typeMetadataAccessor();
  uVar7 = local_78;
  lVar15 = *(long *)(RVar8.unknown + -8);
  puVar13 = (undefined *)(lVar10 - (*(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0));
  lVar18 = *(long *)(lVar5 + -8);
  uVar9 = *(long *)(lVar18 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar12 = (long)puVar13 - uVar9;
  lVar11 = lVar12 - uVar9;
  local_78 = param_3;
  FUN_100227dd4(uVar7,param_2,param_3,uVar17);
  lVar10 = local_80;
  lVar6 = local_90;
  if (unaff_x21 == 0) {
    local_b8.unknown = puVar13;
    local_b0 = RVar8.unknown;
    Swift::Collection::_get_startIndex();
    bVar4 = Swift::Comparable::<__infix(lVar12,lVar11,lVar5,local_88);
    if (!bVar4) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1,0x100228990);
      (*pcVar14)();
    }
    pcVar14 = *(code **)(lVar18 + 0x20);
    (*pcVar14)(lVar6,lVar12,lVar5);
    (**(code **)(lVar18 + 0x10))(lVar6 + *(int *)(lVar10 + 0x30),lVar11,lVar5);
    puVar3 = local_a0;
    lVar12 = local_a8;
    (**(code **)(local_a8 + 0x10))(local_a0,lVar6,lVar10);
    RVar2.unknown = local_b8.unknown;
    iVar1 = *(int *)(lVar10 + 0x30);
    (*pcVar14)(local_b8.unknown,puVar3,lVar5);
    pcVar16 = *(code **)(lVar18 + 8);
    (*pcVar16)(puVar3 + iVar1,lVar5);
    (**(code **)(lVar12 + 0x20))(puVar3,lVar6,lVar10);
    puVar13 = local_b0;
    (*pcVar14)(RVar2.unknown + *(int *)(local_b0 + 0x24),puVar3 + *(int *)(lVar10 + 0x30),lVar5);
    (*pcVar16)(puVar3,lVar5);
    Swift::RangeReplaceableCollection::_removeSubrange(RVar2);
    (**(code **)(lVar15 + 8))(RVar2.unknown,puVar13);
    (*pcVar16)(lVar11,lVar5);
  }
  return;
}

