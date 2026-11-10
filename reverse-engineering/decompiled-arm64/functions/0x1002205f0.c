// rea decompile_all
// name: FUN_1002205f0
// address: 0x1002205f0
// body: available
// range: 0x1002205f0-0x100220a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002205f0(long param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined *puVar3;
  Optional OVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  undefined7 extraout_var;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long unaff_x20;
  long lVar18;
  long lVar19;
  code *pcVar20;
  code *pcVar21;
  tuple2_conflict3 tVar22;
  long local_d0;
  long local_c8;
  ulong local_c0;
  long local_b8;
  long lVar8;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar12 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  lVar7 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar2,uVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lVar8 = CONCAT71(extraout_var,OVar4.value);
  lVar17 = *(long *)(lVar8 + -8);
  uVar13 = *(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_d0 = (long)&local_d0 - uVar13;
  local_b8 = local_d0 - uVar13;
  lVar16 = local_b8 - uVar13;
  local_c0 = lVar16 - uVar13;
  lVar19 = local_c0 - uVar13;
  lVar18 = lVar19 - uVar13;
  uVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar12,puVar3,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  _swift_getAssociatedConformanceWitness
            (uVar2,uVar12,uVar9,puVar3,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  Swift::IteratorProtocol::_next();
  tVar22 = Swift::Array<undefined>::_allocateUninitialized(0,lVar7);
  pcVar21 = *(code **)(lVar17 + 0x10);
  (*pcVar21)(lVar19,lVar18,lVar8);
  local_c8 = *(long *)(lVar7 + -8);
  pcVar14 = *(code **)(local_c8 + 0x30);
  lVar15 = lVar19;
  (*pcVar14)(lVar19,1,lVar7);
  pcVar20 = *(code **)(lVar17 + 8);
  iVar6 = (int)lVar15;
  while (iVar6 != 1) {
    (*pcVar20)(lVar19,lVar8);
    uVar13 = local_c0;
    iVar6 = *(int *)(param_1 + 0x30);
    lVar15 = *(long *)(unaff_x20 + iVar6);
    if (lVar15 < *(long *)(unaff_x20 + *(int *)(param_1 + 0x28))) {
      pcVar1 = *(code **)(unaff_x20 + *(int *)(param_1 + 0x24));
      (*pcVar21)(local_c0,lVar18,lVar8);
      uVar10 = uVar13;
      (*pcVar14)(uVar13,1,lVar7);
      if ((int)uVar10 == 1) {
                    /* WARNING: Does not return */
        pcVar14 = (code *)SoftwareBreakpoint(1,0x100220a6c);
        (*pcVar14)();
      }
      uVar10 = uVar13;
      (*pcVar1)();
      (**(code **)(local_c8 + 8))(uVar13,lVar7);
      if ((uVar10 & 1) == 0) goto LAB_100220950;
      if (*(char *)(unaff_x20 + *(int *)(param_1 + 0x2c)) != '\x01') {
LAB_100220a4c:
        *(long *)(unaff_x20 + iVar6) = lVar15 + 1;
        goto LAB_100220774;
      }
      uVar12 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar12)
      ;
      bVar5 = (extension_Swift)::Swift::Collection::get_isEmpty();
      if (!bVar5) goto LAB_100220a4c;
    }
    else {
LAB_100220950:
      lVar15 = local_b8;
      (*pcVar21)(local_b8,lVar18,lVar8);
      lVar11 = lVar15;
      (*pcVar14)(lVar15,1,lVar7);
      if ((int)lVar11 == 1) {
                    /* WARNING: Does not return */
        pcVar14 = (code *)SoftwareBreakpoint(1,0x100220a68);
        (*pcVar14)();
      }
      uVar12 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      Swift::Array<undefined>::append(lVar15,uVar12);
    }
    Swift::IteratorProtocol::_next();
    (**(code **)(lVar17 + 0x28))(lVar18,lVar16,lVar8);
    (*pcVar21)(lVar19,lVar18,lVar8);
    lVar15 = lVar19;
    (*pcVar14)(lVar19,1,lVar7);
    iVar6 = (int)lVar15;
  }
  (*pcVar20)(lVar19,lVar8);
LAB_100220774:
  lVar15 = local_d0;
  (*pcVar21)(local_d0,lVar18,lVar8);
  lVar16 = lVar15;
  (*pcVar14)(lVar15,1,lVar7);
  (*pcVar20)(lVar15,lVar8);
  if ((int)lVar16 == 1) {
    lVar15 = *(long *)(unaff_x20 + *(int *)(param_1 + 0x30));
    if (SCARRY8(lVar15,1)) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1,0x100220a64);
      (*pcVar14)();
    }
    if (*(long *)(unaff_x20 + *(int *)(param_1 + 0x34)) == lVar15 + 1) {
      (*pcVar20)(lVar18,lVar8);
LAB_1002207e4:
      _swift_bridgeObjectRelease(tVar22._0_8_);
      return 0;
    }
    if (*(char *)(unaff_x20 + *(int *)(param_1 + 0x2c)) == '\x01') {
      uVar12 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar12)
      ;
      bVar5 = (extension_Swift)::Swift::Collection::get_isEmpty();
      (*pcVar20)(lVar18,lVar8);
      if (bVar5) goto LAB_1002207e4;
      goto LAB_100220a10;
    }
  }
  (*pcVar20)(lVar18,lVar8);
LAB_100220a10:
  lVar15 = *(long *)(unaff_x20 + *(int *)(param_1 + 0x34));
  if (!SCARRY8(lVar15,1)) {
    *(long *)(unaff_x20 + *(int *)(param_1 + 0x34)) = lVar15 + 1;
    return tVar22._0_8_;
  }
                    /* WARNING: Does not return */
  pcVar14 = (code *)SoftwareBreakpoint(1,0x100220a60);
  (*pcVar14)();
}

