// rea decompile_all
// name: FUN_10021fbcc
// address: 0x10021fbcc
// body: available
// range: 0x10021fbcc-0x10022005b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021fbcc(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  code *pcVar19;
  undefined1 auStack_f0 [8];
  code *local_e8;
  undefined8 local_e0;
  undefined1 *local_d8;
  undefined1 *local_d0;
  long local_c8;
  code *local_c0;
  code *local_b8;
  code *local_b0;
  code *local_a8;
  code *local_a0;
  undefined *local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  
  lVar13 = *(long *)(param_5 + 8);
  lVar8 = 0;
  local_e0 = param_1;
  local_88 = param_5;
  local_80 = param_6;
  _swift_getAssociatedTypeWitness
            (0,lVar13,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar18 = *(long *)(lVar8 + -8);
  uVar10 = *(long *)(lVar18 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_d0 = auStack_f0 + -uVar10;
  puVar11 = local_d0 + -uVar10;
  lVar9 = 0;
  local_d8 = puVar11;
  _swift_getTupleTypeMetadata2(0,lVar8,lVar8,"lower upper ",0);
  lVar16 = *(long *)(lVar9 + -8);
  uVar10 = *(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar12 = (long)puVar11 - uVar10;
  lVar15 = lVar12 - uVar10;
  local_90 = param_4;
  _swift_getAssociatedConformanceWitness
            (lVar13,param_4,lVar8,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_98 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_c0 = *(code **)(local_98 + -8);
  lVar17 = lVar15 - (*(long *)((long)local_c0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  bVar7 = Swift::Comparable::<__infix(param_2,param_3,lVar8,lVar13);
  if (!bVar7) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x100220054);
    (*pcVar14)();
  }
  pcVar14 = *(code **)(lVar18 + 0x10);
  (*pcVar14)(lVar15,param_2,lVar8);
  local_a8 = pcVar14;
  (*pcVar14)(lVar15 + *(int *)(lVar9 + 0x30),param_3,lVar8);
  local_b0 = *(code **)(lVar16 + 0x10);
  (*local_b0)(lVar12,lVar15,lVar9);
  iVar2 = *(int *)(lVar9 + 0x30);
  pcVar14 = *(code **)(lVar18 + 0x20);
  (*pcVar14)(lVar17,lVar12,lVar8);
  pcVar19 = *(code **)(lVar18 + 8);
  (*pcVar19)(lVar12 + iVar2,lVar8);
  local_b8 = *(code **)(lVar16 + 0x20);
  (*local_b8)(lVar12,lVar15,lVar9);
  puVar4 = local_98;
  local_a0 = pcVar14;
  (*pcVar14)(lVar17 + *(int *)(local_98 + 0x24),lVar12 + *(int *)(lVar9 + 0x30),lVar8);
  (*pcVar19)(lVar12,lVar8);
  FUN_10021f458(lVar17,local_90,local_88,local_80);
  local_c0 = *(code **)((long)local_c0 + 8);
  (*local_c0)(lVar17,puVar4);
  lVar16 = (long)*(int *)(puVar4 + 0x24);
  bVar7 = Swift::Comparable::<__infix(param_3,param_2 + lVar16,lVar8,lVar13);
  pcVar14 = local_a8;
  if (!bVar7) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x100220058);
    (*pcVar14)();
  }
  (*local_a8)(lVar15,param_3,lVar8);
  (*pcVar14)(lVar15 + *(int *)(lVar9 + 0x30),param_2 + lVar16,lVar8);
  (*local_b0)(lVar12,lVar15,lVar9);
  pcVar14 = local_a0;
  iVar2 = *(int *)(lVar9 + 0x30);
  (*local_a0)(lVar17,lVar12,lVar8);
  (*pcVar19)(lVar12 + iVar2,lVar8);
  (*local_b8)(lVar12,lVar15,lVar9);
  puVar4 = local_98;
  (*pcVar14)(lVar17 + *(int *)(local_98 + 0x24),lVar12 + *(int *)(lVar9 + 0x30),lVar8);
  local_e8 = pcVar19;
  (*pcVar19)(lVar12,lVar8);
  uVar6 = local_80;
  lVar16 = local_88;
  uVar5 = local_90;
  local_c8 = lVar13;
  FUN_10021f458(lVar17,local_90,local_88,local_80);
  (*local_c0)(lVar17,puVar4);
  lVar13 = local_c8;
  puVar3 = local_d0;
  puVar11 = local_d8;
  FUN_10021f5e4(local_d8,local_d0,param_2,param_3,uVar5,lVar16,uVar6);
  bVar7 = Swift::Comparable::<__infix(puVar11,puVar3,lVar8,lVar13);
  pcVar14 = local_a8;
  if (!bVar7) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x10022005c);
    (*pcVar14)();
  }
  (*local_a8)(lVar15,puVar11,lVar8);
  (*pcVar14)(lVar15 + *(int *)(lVar9 + 0x30),puVar3,lVar8);
  (*local_b0)(lVar12,lVar15,lVar9);
  pcVar19 = local_a0;
  iVar2 = *(int *)(lVar9 + 0x30);
  (*local_a0)(lVar17,lVar12,lVar8);
  pcVar14 = local_e8;
  (*local_e8)(lVar12 + iVar2,lVar8);
  (*local_b8)(lVar12,lVar15,lVar9);
  puVar4 = local_98;
  (*pcVar19)(lVar17 + *(int *)(local_98 + 0x24),lVar12 + *(int *)(lVar9 + 0x30),lVar8);
  (*pcVar14)(lVar12,lVar8);
  FUN_10021f458(lVar17,local_90,local_88,local_80);
  (*local_c0)(lVar17,puVar4);
  bVar7 = Swift::Equatable::___infix(param_3,puVar11,lVar8,*(undefined8 *)(local_c8 + 8));
  puVar1 = puVar3;
  if (!bVar7) {
    puVar1 = puVar11;
    puVar11 = puVar3;
  }
  (*pcVar14)(puVar11,lVar8);
  (*pcVar19)(local_e0,puVar1,lVar8);
  return;
}

