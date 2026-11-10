// rea decompile_all
// name: FUN_10022845c
// address: 0x10022845c
// body: available
// range: 0x10022845c-0x1002286ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022845c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  Range RVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long unaff_x21;
  long lVar15;
  long lVar16;
  code *pcVar17;
  undefined1 local_c0 [8];
  long local_b8;
  long local_b0;
  long local_a8;
  undefined1 *local_a0;
  undefined8 local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar6 = 0xff;
  local_98 = param_1;
  local_78 = param_2;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = 0;
  _swift_getTupleTypeMetadata2(0,lVar6,lVar6,"lower upper ",0);
  local_a8 = *(long *)(lVar7 + -8);
  uVar10 = *(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a0 = local_c0 + -uVar10;
  lVar11 = (long)local_a0 - uVar10;
  uVar8 = param_5;
  local_90 = lVar11;
  local_80 = lVar7;
  _swift_getAssociatedConformanceWitness
            (param_5,param_4,lVar6,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_88 = uVar8;
  RVar9 = Swift::Range::typeMetadataAccessor();
  uVar8 = local_78;
  lVar15 = *(long *)(RVar9.unknown + -8);
  lVar11 = lVar11 - (*(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar16 = *(long *)(lVar6 + -8);
  uVar10 = *(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar13 = lVar11 - uVar10;
  lVar12 = lVar13 - uVar10;
  local_78 = param_5;
  FUN_100227dd4(uVar8,param_3,param_4,param_5);
  lVar4 = local_80;
  lVar7 = local_90;
  if (unaff_x21 == 0) {
    local_b8 = lVar11;
    local_b0 = lVar15;
    Swift::Collection::_get_endIndex();
    bVar5 = Swift::Comparable::<__infix(lVar12,lVar13,lVar6,local_88);
    if (!bVar5) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1,0x100228700);
      (*pcVar14)();
    }
    local_88 = param_4;
    (**(code **)(lVar16 + 0x10))(lVar7,lVar12,lVar6);
    pcVar14 = *(code **)(lVar16 + 0x20);
    (*pcVar14)(lVar7 + *(int *)(lVar4 + 0x30),lVar13,lVar6);
    puVar3 = local_a0;
    lVar13 = local_a8;
    (**(code **)(local_a8 + 0x10))(local_a0,lVar7,lVar4);
    lVar11 = local_b8;
    iVar1 = *(int *)(lVar4 + 0x30);
    (*pcVar14)(local_b8,puVar3,lVar6);
    pcVar17 = *(code **)(lVar16 + 8);
    (*pcVar17)(puVar3 + iVar1,lVar6);
    (**(code **)(lVar13 + 0x20))(puVar3,lVar7,lVar4);
    (*pcVar14)(lVar11 + *(int *)(RVar9.unknown + 0x24),puVar3 + *(int *)(lVar4 + 0x30),lVar6);
    (*pcVar17)(puVar3,lVar6);
    __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
              (local_98,lVar11,local_88,local_78);
    (**(code **)(local_b0 + 8))(lVar11,RVar9.unknown);
    (*pcVar17)(lVar12,lVar6);
  }
  return;
}

