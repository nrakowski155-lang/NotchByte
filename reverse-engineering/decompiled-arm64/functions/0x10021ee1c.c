// rea decompile_all
// name: FUN_10021ee1c
// address: 0x10021ee1c
// body: available
// range: 0x10021ee1c-0x10021f457 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021ee1c(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  Range RVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  code *pcVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  code *pcVar21;
  code *pcVar22;
  long lVar23;
  undefined8 uVar24;
  long lVar25;
  undefined8 local_120;
  long local_118;
  long local_110;
  long local_108;
  undefined8 local_100;
  long local_f8;
  long local_f0;
  undefined8 local_e8;
  long local_e0;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar17 = *(long *)(param_5 + 8);
  lVar5 = 0xff;
  local_120 = param_1;
  local_e0 = param_5;
  _swift_getAssociatedTypeWitness
            (0xff,lVar17,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"lower upper ",0);
  lVar8 = *(long *)(lVar6 + -8);
  uVar9 = *(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar14 = (long)&local_120 - uVar9;
  lVar25 = lVar14 - uVar9;
  local_e8 = param_4;
  _swift_getAssociatedConformanceWitness
            (lVar17,param_4,lVar5,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  RVar7 = Swift::Range::typeMetadataAccessor();
  local_f0 = *(long *)(RVar7.unknown + -8);
  uVar9 = *(long *)(local_f0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_f8 = lVar25 - uVar9;
  lVar10 = local_f8 - uVar9;
  lVar20 = *(long *)(lVar5 + -8);
  uVar9 = *(long *)(lVar20 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar15 = lVar10 - uVar9;
  lVar16 = lVar15 - uVar9;
  local_118 = lVar16 - uVar9;
  lVar23 = local_118 - uVar9;
  lVar18 = lVar23 - uVar9;
  lVar19 = lVar18 - uVar9;
  pcVar22 = *(code **)(lVar20 + 0x10);
  (*pcVar22)(lVar19,param_3,lVar5);
  (*pcVar22)(lVar18,param_2,lVar5);
  (*pcVar22)(lVar23,param_2 + *(int *)(RVar7.unknown + 0x24),lVar5);
  uVar24 = *(undefined8 *)(lVar17 + 8);
  bVar4 = Swift::Equatable::___infix(lVar18,lVar19,lVar5,uVar24);
  if (bVar4) {
    pcVar22 = *(code **)(lVar20 + 8);
    (*pcVar22)(lVar18,lVar5);
    (*pcVar22)(lVar19,lVar5);
    pcVar11 = *(code **)(lVar20 + 0x20);
    lVar18 = lVar23;
  }
  else {
    local_100 = uVar24;
    bVar4 = Swift::Equatable::___infix(lVar19,lVar23,lVar5,uVar24);
    if (!bVar4) {
      (*pcVar22)(local_118,lVar23,lVar5);
      bVar4 = Swift::Comparable::<__infix(lVar18,lVar19,lVar5,lVar17);
      lVar3 = lVar19;
      if (bVar4) {
        do {
          local_108 = lVar3;
          local_110 = lVar20;
          lVar20 = local_110;
          (*pcVar22)(lVar25,lVar18,lVar5);
          (*pcVar22)(lVar25 + *(int *)(lVar6 + 0x30),lVar19,lVar5);
          pcVar12 = *(code **)(lVar8 + 0x10);
          (*pcVar12)(lVar14,lVar25,lVar6);
          iVar1 = *(int *)(lVar6 + 0x30);
          pcVar11 = *(code **)(lVar20 + 0x20);
          (*pcVar11)(lVar10,lVar14,lVar5);
          pcVar21 = *(code **)(lVar20 + 8);
          (*pcVar21)(lVar14 + iVar1,lVar5);
          pcVar13 = *(code **)(lVar8 + 0x20);
          (*pcVar13)(lVar14,lVar25,lVar6);
          (*pcVar11)(lVar10 + *(int *)(RVar7.unknown + 0x24),lVar14 + *(int *)(lVar6 + 0x30),lVar5);
          (*pcVar21)(lVar14,lVar5);
          bVar4 = Swift::Comparable::<__infix(lVar19,lVar23,lVar5,lVar17);
          if (!bVar4) {
                    /* WARNING: Does not return */
            pcVar22 = (code *)SoftwareBreakpoint(1,0x10021f458);
            (*pcVar22)();
          }
          (*pcVar22)(lVar25,lVar19,lVar5);
          (*pcVar22)(lVar25 + *(int *)(lVar6 + 0x30),lVar23,lVar5);
          (*pcVar12)(lVar14,lVar25,lVar6);
          lVar19 = local_f8;
          iVar1 = *(int *)(lVar6 + 0x30);
          (*pcVar11)(local_f8,lVar14,lVar5);
          (*pcVar21)(lVar14 + iVar1,lVar5);
          (*pcVar13)(lVar14,lVar25,lVar6);
          (*pcVar11)(lVar19 + *(int *)(RVar7.unknown + 0x24),lVar14 + *(int *)(lVar6 + 0x30),lVar5);
          (*pcVar21)(lVar14,lVar5);
          FUN_10021f774(lVar16,lVar15,lVar10,lVar19,local_e8,local_e0);
          pcVar12 = *(code **)(local_f0 + 8);
          (*pcVar12)(lVar19,RVar7.unknown);
          (*pcVar12)(lVar10,RVar7.unknown);
          uVar24 = local_100;
          bVar4 = Swift::Equatable::___infix(lVar15,lVar23,lVar5,local_100);
          if (bVar4) {
            bVar4 = Swift::Equatable::___infix(local_118,lVar23,lVar5,uVar24);
            lVar19 = local_118;
            if (bVar4) {
              (*pcVar21)(local_118,lVar5);
              (*pcVar22)(lVar19,lVar16,lVar5);
            }
            lVar19 = local_108;
            bVar4 = Swift::Equatable::___infix(lVar16,local_108,lVar5,uVar24);
            (*pcVar21)(lVar18,lVar5);
            if (bVar4) {
              (*pcVar21)(lVar15,lVar5);
              (*pcVar21)(lVar16,lVar5);
              (*pcVar21)(lVar23,lVar5);
              (*pcVar21)(lVar19,lVar5);
              lVar18 = local_118;
              goto LAB_10021f42c;
            }
          }
          else {
            (*pcVar21)(lVar18,lVar5);
            lVar19 = local_108;
          }
          (*pcVar22)(lVar18,lVar16,lVar5);
          bVar4 = Swift::Equatable::___infix(lVar18,lVar19,lVar5,uVar24);
          (*pcVar21)(lVar16,lVar5);
          if (bVar4) {
            (*pcVar21)(lVar19,lVar5);
            (*pcVar11)(lVar19,lVar15,lVar5);
          }
          else {
            (*pcVar21)(lVar15,lVar5);
          }
          bVar4 = Swift::Comparable::<__infix(lVar18,lVar19,lVar5,lVar17);
          lVar20 = local_110;
          lVar3 = local_108;
        } while (bVar4);
      }
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x10021f454);
      (*pcVar22)();
    }
    pcVar22 = *(code **)(lVar20 + 8);
    (*pcVar22)(lVar23,lVar5);
    (*pcVar22)(lVar19,lVar5);
    pcVar11 = *(code **)(lVar20 + 0x20);
  }
LAB_10021f42c:
  (*pcVar11)(local_120,lVar18,lVar5);
  return;
}

