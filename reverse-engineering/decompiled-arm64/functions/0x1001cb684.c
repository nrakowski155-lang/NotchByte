// rea decompile_all
// name: FUN_1001cb684
// address: 0x1001cb684
// body: available
// range: 0x1001cb684-0x1001cb8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001cb684(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long unaff_x20;
  code *pcVar10;
  long lVar11;
  code *pcVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  undefined1 auStack_a0 [8];
  undefined *local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar9 = *(undefined8 *)(param_2 + 0x20);
  uVar14 = *(undefined8 *)(param_2 + 0x10);
  lVar5 = 0xff;
  local_80 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,uVar9,uVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"lower upper ",0);
  local_88 = *(long *)(lVar6 + -8);
  uVar8 = *(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar13 = auStack_a0 + -uVar8;
  lVar16 = (long)puVar13 - uVar8;
  local_90 = *(long *)(lVar5 + -8);
  lVar11 = lVar16 - (*(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar7 = uVar9;
  _swift_getAssociatedConformanceWitness
            (uVar9,uVar14,lVar5,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_98 = (undefined *)Swift::Range::typeMetadataAccessor();
  lVar15 = lVar11 - (*(long *)(*(long *)(local_98 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_78 = uVar14;
  local_70 = uVar9;
  Swift::Collection::_get_startIndex();
  iVar1 = *(int *)(param_2 + 0x34);
  bVar4 = Swift::Comparable::<__infix(lVar11,unaff_x20 + iVar1,lVar5,uVar7);
  lVar3 = local_90;
  if (bVar4) {
    pcVar10 = *(code **)(local_90 + 0x20);
    (*pcVar10)(lVar16,lVar11,lVar5);
    (**(code **)(lVar3 + 0x10))(lVar16 + *(int *)(lVar6 + 0x30),unaff_x20 + iVar1,lVar5);
    lVar11 = local_88;
    (**(code **)(local_88 + 0x10))(puVar13,lVar16,lVar6);
    iVar1 = *(int *)(lVar6 + 0x30);
    (*pcVar10)(lVar15,puVar13,lVar5);
    pcVar12 = *(code **)(lVar3 + 8);
    (*pcVar12)(puVar13 + iVar1,lVar5);
    (**(code **)(lVar11 + 0x20))(puVar13,lVar16,lVar6);
    (*pcVar10)(lVar15 + *(int *)(local_98 + 0x24),puVar13 + *(int *)(lVar6 + 0x30),lVar5);
    (*pcVar12)(puVar13,lVar5);
    FUN_1001cb38c(local_80,lVar15,local_78);
    return;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x1001cb8b8);
  (*pcVar10)();
}

