// rea decompile_all
// name: FUN_1001cd758
// address: 0x1001cd758
// body: available
// range: 0x1001cd758-0x1001cd99f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001cd758(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  code *pcVar11;
  long unaff_x20;
  code *pcVar12;
  long lVar13;
  long lVar14;
  undefined1 *puVar15;
  long lVar16;
  undefined1 auStack_b0 [8];
  undefined *local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  lVar7 = 0xff;
  local_88 = param_2;
  _swift_getAssociatedTypeWitness
            (0xff,uVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = 0;
  _swift_getTupleTypeMetadata2(0,lVar7,lVar7,"lower upper ",0);
  local_90 = *(long *)(lVar8 + -8);
  uVar10 = *(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar15 = auStack_b0 + -uVar10;
  lVar16 = (long)puVar15 - uVar10;
  local_98 = *(long *)(lVar7 + -8);
  uVar10 = *(long *)(local_98 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar14 = lVar16 - uVar10;
  lVar13 = lVar14 - uVar10;
  uVar9 = uVar2;
  _swift_getAssociatedConformanceWitness
            (uVar2,uVar1,lVar7,puVar4,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_a8 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_a0 = lVar13 - (*(long *)(*(long *)(local_a8 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  Swift::Collection::_get_endIndex();
  Swift::Collection::_get_endIndex();
  bVar6 = Swift::Comparable::<__infix(lVar13,lVar14,lVar7,uVar9);
  lVar5 = local_98;
  if (bVar6) {
    pcVar11 = *(code **)(local_98 + 0x20);
    (*pcVar11)(lVar16,lVar13,lVar7);
    (*pcVar11)(lVar16 + *(int *)(lVar8 + 0x30),lVar14,lVar7);
    lVar14 = local_90;
    (**(code **)(local_90 + 0x10))(puVar15,lVar16,lVar8);
    lVar13 = local_a0;
    iVar3 = *(int *)(lVar8 + 0x30);
    (*pcVar11)(local_a0,puVar15,lVar7);
    pcVar12 = *(code **)(lVar5 + 8);
    (*pcVar12)(puVar15 + iVar3,lVar7);
    (**(code **)(lVar14 + 0x20))(puVar15,lVar16,lVar8);
    (*pcVar11)(lVar13 + *(int *)(local_a8 + 0x24),puVar15 + *(int *)(lVar8 + 0x30),lVar7);
    (*pcVar12)(puVar15,lVar7);
    FUN_1001cd9a0(param_1,lVar13,*(undefined8 *)(unaff_x20 + *(int *)(local_88 + 0x24)),uVar1,uVar2)
    ;
    return;
  }
                    /* WARNING: Does not return */
  pcVar11 = (code *)SoftwareBreakpoint(1,0x1001cd9a0);
  (*pcVar11)();
}

