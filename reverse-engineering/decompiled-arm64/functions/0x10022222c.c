// rea decompile_all
// name: FUN_10022222c
// address: 0x10022222c
// body: available
// range: 0x10022222c-0x1002226b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022222c(undefined8 param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  Range RVar9;
  ulong uVar10;
  long lVar11;
  long unaff_x20;
  long lVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  code *pcVar18;
  long lVar19;
  long local_e0 [4];
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  lVar2 = *(long *)(param_3 + 0x18);
  lVar6 = 0xff;
  local_a0 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,lVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = 0;
  _swift_getTupleTypeMetadata2(0,lVar6,lVar6,"lower upper ",0);
  local_e0[2] = *(long *)(lVar7 + -8);
  uVar10 = *(long *)(local_e0[2] + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c0 = (long)local_e0 - uVar10;
  lVar11 = local_c0 - uVar10;
  lVar8 = lVar2;
  local_e0[1] = lVar11;
  local_e0[3] = lVar7;
  _swift_getAssociatedConformanceWitness
            (lVar2,uVar1,lVar6,puVar4,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  RVar9 = Swift::Range::typeMetadataAccessor();
  local_e0[0] = lVar11 - (*(long *)(*(long *)(RVar9.unknown + -8) + 0x40) + 0xfU &
                         0xfffffffffffffff0);
  lVar17 = *(long *)(lVar6 + -8);
  uVar10 = *(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_b8 = local_e0[0] - uVar10;
  lVar11 = local_b8 - uVar10;
  lVar16 = lVar11 - uVar10;
  lVar7 = 0;
  local_98 = uVar1;
  FUN_100222e6c(0,uVar1,lVar2);
  lVar15 = *(long *)(lVar7 + -8);
  lVar14 = lVar16 - (*(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1002212b0(lVar14,param_3);
  lVar12 = *(long *)(param_2 + *(int *)(lVar7 + 0x24));
  lVar19 = *(long *)(lVar14 + *(int *)(lVar7 + 0x24));
  local_a8 = lVar7;
  (**(code **)(lVar15 + 8))(lVar14,lVar7);
  if (lVar12 == lVar19) {
                    /* WARNING: Does not return */
    pcVar18 = (code *)SoftwareBreakpoint(1,0x1002226b0);
    (*pcVar18)();
  }
  (**(code **)(lVar17 + 0x10))(lVar16,param_2 + *(int *)(RVar9.unknown + 0x24),lVar6);
  uVar1 = local_98;
  Swift::Collection::_get_endIndex();
  bVar5 = Swift::Comparable::<_infix(lVar16,lVar11,lVar6,lVar8);
  pcVar18 = *(code **)(lVar17 + 8);
  local_b0 = lVar17;
  (*pcVar18)(lVar11,lVar6);
  if (bVar5) {
    Swift::Collection::_index();
    (*pcVar18)(lVar16,lVar6);
    (**(code **)(local_b0 + 0x20))(lVar16,lVar11,lVar6);
  }
  Swift::Collection::_get_endIndex();
  bVar5 = Swift::Equatable::___infix(lVar16,lVar11,lVar6,*(undefined8 *)(lVar8 + 8));
  (*pcVar18)(lVar11,lVar6);
  if (bVar5) {
    if ((*(byte *)(unaff_x20 + *(int *)(param_3 + 0x2c)) & 1) == 0) {
      lVar7 = *(long *)(param_2 + *(int *)(local_a8 + 0x28));
      if (SCARRY8(lVar7,1)) {
                    /* WARNING: Does not return */
        pcVar18 = (code *)SoftwareBreakpoint(1,0x1002226b4);
        (*pcVar18)();
      }
      lVar12 = *(long *)(param_2 + *(int *)(local_a8 + 0x24));
      if (lVar12 < lVar7 + 1) {
        Swift::Collection::_get_endIndex();
        lVar14 = local_b8;
        Swift::Collection::_get_endIndex();
        bVar5 = Swift::Comparable::<__infix(lVar11,lVar14,lVar6,lVar8);
        (*pcVar18)(lVar16,lVar6);
        lVar8 = local_e0[1];
        if (bVar5) {
          pcVar13 = *(code **)(local_b0 + 0x20);
          (*pcVar13)(local_e0[1],lVar11,lVar6);
          lVar15 = local_e0[3];
          (*pcVar13)(lVar8 + *(int *)(local_e0[3] + 0x30),lVar14,lVar6);
          lVar16 = local_c0;
          lVar14 = local_e0[2];
          (**(code **)(local_e0[2] + 0x10))(local_c0,lVar8,lVar15);
          lVar11 = local_e0[0];
          iVar3 = *(int *)(lVar15 + 0x30);
          (*pcVar13)(local_e0[0],lVar16,lVar6);
          (*pcVar18)(lVar16 + iVar3,lVar6);
          (**(code **)(lVar14 + 0x20))(lVar16,lVar8,lVar15);
          (*pcVar13)(lVar11 + *(int *)(RVar9.unknown + 0x24),lVar16 + *(int *)(lVar15 + 0x30),lVar6)
          ;
          (*pcVar18)(lVar16,lVar6);
          FUN_1002211dc(local_a0,lVar11,lVar12 + 1,lVar7,uVar1,lVar2);
          return;
        }
                    /* WARNING: Does not return */
        pcVar18 = (code *)SoftwareBreakpoint(1,0x1002226b8);
        (*pcVar18)();
      }
    }
    FUN_1002212b0(local_a0);
  }
  else {
    FUN_1002214ec(local_a0,lVar16,*(undefined8 *)(param_2 + *(int *)(local_a8 + 0x24)),
                  *(undefined8 *)(param_2 + *(int *)(local_a8 + 0x28)),param_3);
  }
  (*pcVar18)(lVar16,lVar6);
  return;
}

