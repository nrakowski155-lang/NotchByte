// rea decompile_all
// name: FUN_100228ac0
// address: 0x100228ac0
// body: available
// range: 0x100228ac0-0x100228d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100228ac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  Range RVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long unaff_x21;
  long lVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  code *pcVar16;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar9 = *(undefined8 *)(param_5 + 8);
  lVar4 = 0xff;
  local_a8 = param_1;
  local_88 = param_2;
  local_80 = param_5;
  local_78 = param_3;
  _swift_getAssociatedTypeWitness
            (0xff,uVar9,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = 0;
  _swift_getTupleTypeMetadata2(0,lVar4,lVar4,"lower upper ",0);
  local_b8 = *(long *)(lVar5 + -8);
  uVar7 = *(long *)(local_b8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_b0 = (long)&local_c0 - uVar7;
  lVar15 = local_b0 - uVar7;
  local_98 = lVar5;
  local_90 = uVar9;
  _swift_getAssociatedConformanceWitness
            (uVar9,param_4,lVar4,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_a0 = uVar9;
  RVar6 = Swift::Range::typeMetadataAccessor();
  lVar11 = *(long *)(RVar6.unknown + -8);
  lVar13 = lVar15 - (*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = *(long *)(lVar4 + -8);
  uVar7 = *(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar10 = lVar13 - uVar7;
  lVar8 = lVar10 - uVar7;
  FUN_100227fec(local_88,local_78,param_4,local_80);
  lVar5 = local_98;
  if (unaff_x21 == 0) {
    local_c0 = lVar15;
    local_80 = lVar13;
    local_78 = lVar11;
    Swift::Collection::_get_startIndex();
    bVar3 = Swift::Comparable::<__infix(lVar10,lVar8,lVar4,local_a0);
    lVar11 = local_c0;
    if (!bVar3) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x100228d58);
      (*pcVar12)();
    }
    pcVar16 = *(code **)(lVar14 + 0x20);
    (*pcVar16)(local_c0,lVar10,lVar4);
    local_a0 = param_4;
    (**(code **)(lVar14 + 0x10))(lVar11 + *(int *)(lVar5 + 0x30),lVar8,lVar4);
    lVar13 = local_b0;
    lVar10 = local_b8;
    (**(code **)(local_b8 + 0x10))(local_b0,lVar11,lVar5);
    lVar15 = local_80;
    iVar1 = *(int *)(lVar5 + 0x30);
    (*pcVar16)(local_80,lVar13,lVar4);
    pcVar12 = *(code **)(lVar14 + 8);
    (*pcVar12)(lVar13 + iVar1,lVar4);
    (**(code **)(lVar10 + 0x20))(lVar13,lVar11,lVar5);
    (*pcVar16)(lVar15 + *(int *)(RVar6.unknown + 0x24),lVar13 + *(int *)(lVar5 + 0x30),lVar4);
    (*pcVar12)(lVar13,lVar4);
    __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
              (local_a8,lVar15,local_a0,local_90);
    (**(code **)(local_78 + 8))(lVar15,RVar6.unknown);
    (*pcVar12)(lVar8,lVar4);
  }
  return;
}

