// rea decompile_all
// name: FUN_1001cbaf0
// address: 0x1001cbaf0
// body: available
// range: 0x1001cbaf0-0x1001cbe4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001cbaf0(undefined8 param_1,ulong param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  Range RVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  code *pcVar14;
  undefined8 uVar15;
  long lVar16;
  undefined1 auStack_e0 [8];
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined1 *local_b8;
  undefined8 local_b0;
  long local_a8;
  undefined8 local_a0;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar16 = *(long *)(param_3 + 0x20);
  uVar15 = *(undefined8 *)(param_3 + 0x10);
  lVar5 = 0xff;
  local_b0 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,lVar16,uVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"lower upper ",0);
  local_c8 = *(long *)(lVar6 + -8);
  uVar9 = *(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_b8 = auStack_e0 + -uVar9;
  lVar10 = (long)local_b8 - uVar9;
  lVar7 = lVar16;
  local_d0 = lVar10;
  local_c0 = lVar6;
  _swift_getAssociatedConformanceWitness
            (lVar16,uVar15,lVar5,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  RVar8 = Swift::Range::typeMetadataAccessor();
  local_d8 = lVar10 - (*(long *)(*(long *)(RVar8.unknown + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar13 = *(long *)(lVar5 + -8);
  uVar9 = *(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar11 = local_d8 - uVar9;
  lVar10 = lVar11 - uVar9;
  lVar6 = 0;
  local_a8 = lVar10;
  FUN_1001d2a1c(0,uVar15,*(undefined8 *)(param_3 + 0x18),lVar16);
  lVar16 = *(long *)(lVar6 + -8);
  lVar10 = lVar10 - (*(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1001cb8b8(lVar10,param_3);
  uVar9 = param_2;
  local_a0 = uVar15;
  FUN_1001cb42c(param_2,lVar10,uVar15);
  (**(code **)(lVar16 + 8))(lVar10,lVar6);
  lVar6 = local_a8;
  if ((uVar9 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x1001cbe4c);
    (*pcVar14)();
  }
  (**(code **)(lVar13 + 0x10))(local_a8,param_2 + (long)*(int *)(RVar8.unknown + 0x24),lVar5);
  uVar15 = local_a0;
  Swift::Collection::_get_endIndex();
  bVar4 = Swift::Equatable::___infix(lVar6,lVar11,lVar5,*(undefined8 *)(lVar7 + 8));
  pcVar14 = *(code **)(lVar13 + 8);
  (*pcVar14)(lVar11,lVar5);
  if (bVar4) {
    FUN_1001cb8b8(local_b0,param_3);
    (*pcVar14)(lVar6,lVar5);
  }
  else {
    FUN_1001caec8(lVar11,lVar6,param_3);
    bVar4 = Swift::Comparable::<__infix(lVar6,lVar11,lVar5,lVar7);
    lVar7 = local_d0;
    if (!bVar4) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1,0x1001cbe50);
      (*pcVar14)();
    }
    pcVar12 = *(code **)(lVar13 + 0x20);
    (*pcVar12)(local_d0,lVar6,lVar5);
    lVar16 = local_c0;
    (*pcVar12)(lVar7 + *(int *)(local_c0 + 0x30),lVar11,lVar5);
    puVar3 = local_b8;
    lVar10 = local_c8;
    (**(code **)(local_c8 + 0x10))(local_b8,lVar7,lVar16);
    lVar6 = local_d8;
    iVar1 = *(int *)(lVar16 + 0x30);
    (*pcVar12)(local_d8,puVar3,lVar5);
    (*pcVar14)(puVar3 + iVar1,lVar5);
    (**(code **)(lVar10 + 0x20))(puVar3,lVar7,lVar16);
    (*pcVar12)(lVar6 + *(int *)(RVar8.unknown + 0x24),puVar3 + *(int *)(lVar16 + 0x30),lVar5);
    (*pcVar14)(puVar3,lVar5);
    FUN_1001cb38c(local_b0,lVar6,uVar15);
  }
  return;
}

