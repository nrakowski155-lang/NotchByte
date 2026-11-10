// rea decompile_all
// name: FUN_1001cb8b8
// address: 0x1001cb8b8
// body: available
// range: 0x1001cb8b8-0x1001cbaef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001cb8b8(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  code *pcVar9;
  undefined8 uVar10;
  code *pcVar11;
  long lVar12;
  undefined1 *puVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  undefined1 auStack_a0 [8];
  undefined *local_98;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar10 = *(undefined8 *)(param_2 + 0x20);
  uVar15 = *(undefined8 *)(param_2 + 0x10);
  lVar5 = 0xff;
  local_78 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,uVar10,uVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"lower upper ",0);
  local_80 = *(long *)(lVar6 + -8);
  uVar8 = *(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar13 = auStack_a0 + -uVar8;
  lVar14 = (long)puVar13 - uVar8;
  local_88 = *(long *)(lVar5 + -8);
  uVar8 = *(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar12 = lVar14 - uVar8;
  lVar16 = lVar12 - uVar8;
  uVar7 = uVar10;
  _swift_getAssociatedConformanceWitness
            (uVar10,uVar15,lVar5,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_98 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_90 = lVar16 - (*(long *)(*(long *)(local_98 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  Swift::Collection::_get_endIndex();
  local_70 = uVar15;
  local_68 = uVar10;
  Swift::Collection::_get_endIndex();
  bVar4 = Swift::Comparable::<__infix(lVar16,lVar12,lVar5,uVar7);
  lVar3 = local_88;
  if (bVar4) {
    pcVar9 = *(code **)(local_88 + 0x20);
    (*pcVar9)(lVar14,lVar16,lVar5);
    (*pcVar9)(lVar14 + *(int *)(lVar6 + 0x30),lVar12,lVar5);
    lVar16 = local_80;
    (**(code **)(local_80 + 0x10))(puVar13,lVar14,lVar6);
    lVar12 = local_90;
    iVar1 = *(int *)(lVar6 + 0x30);
    (*pcVar9)(local_90,puVar13,lVar5);
    pcVar11 = *(code **)(lVar3 + 8);
    (*pcVar11)(puVar13 + iVar1,lVar5);
    (**(code **)(lVar16 + 0x20))(puVar13,lVar14,lVar6);
    (*pcVar9)(lVar12 + *(int *)(local_98 + 0x24),puVar13 + *(int *)(lVar6 + 0x30),lVar5);
    (*pcVar11)(puVar13,lVar5);
    FUN_1001cb38c(local_78,lVar12,local_70);
    return;
  }
                    /* WARNING: Does not return */
  pcVar9 = (code *)SoftwareBreakpoint(1,0x1001cbaf0);
  (*pcVar9)();
}

