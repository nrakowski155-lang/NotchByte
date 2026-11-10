// rea decompile_all
// name: FUN_1001cddd4
// address: 0x1001cddd4
// body: available
// range: 0x1001cddd4-0x1001ce007 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001cddd4(undefined8 param_1,long param_2)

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
  long unaff_x20;
  code *pcVar11;
  long lVar12;
  code *pcVar13;
  undefined1 *puVar14;
  long lVar15;
  long lVar16;
  undefined1 auStack_a0 [8];
  undefined *local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  lVar7 = 0xff;
  local_80 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,uVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = 0;
  _swift_getTupleTypeMetadata2(0,lVar7,lVar7,"lower upper ",0);
  local_88 = *(long *)(lVar8 + -8);
  uVar10 = *(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar14 = auStack_a0 + -uVar10;
  lVar16 = (long)puVar14 - uVar10;
  local_90 = *(long *)(lVar7 + -8);
  lVar12 = lVar16 - (*(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar9 = uVar2;
  _swift_getAssociatedConformanceWitness
            (uVar2,uVar1,lVar7,puVar4,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_98 = (undefined *)Swift::Range::typeMetadataAccessor();
  lVar15 = lVar12 - (*(long *)(*(long *)(local_98 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_78 = uVar1;
  local_70 = uVar2;
  Swift::Collection::_get_startIndex();
  iVar3 = *(int *)(param_2 + 0x2c);
  bVar6 = Swift::Comparable::<__infix(lVar12,unaff_x20 + iVar3,lVar7,uVar9);
  lVar5 = local_90;
  if (bVar6) {
    pcVar11 = *(code **)(local_90 + 0x20);
    (*pcVar11)(lVar16,lVar12,lVar7);
    (**(code **)(lVar5 + 0x10))(lVar16 + *(int *)(lVar8 + 0x30),unaff_x20 + iVar3,lVar7);
    lVar12 = local_88;
    (**(code **)(local_88 + 0x10))(puVar14,lVar16,lVar8);
    iVar3 = *(int *)(lVar8 + 0x30);
    (*pcVar11)(lVar15,puVar14,lVar7);
    pcVar13 = *(code **)(lVar5 + 8);
    (*pcVar13)(puVar14 + iVar3,lVar7);
    (**(code **)(lVar12 + 0x20))(puVar14,lVar16,lVar8);
    (*pcVar11)(lVar15 + *(int *)(local_98 + 0x24),puVar14 + *(int *)(lVar8 + 0x30),lVar7);
    (*pcVar13)(puVar14,lVar7);
    FUN_1001cd9a0(local_80,lVar15,0,local_78,local_70);
    return;
  }
                    /* WARNING: Does not return */
  pcVar11 = (code *)SoftwareBreakpoint(1,0x1001ce008);
  (*pcVar11)();
}

