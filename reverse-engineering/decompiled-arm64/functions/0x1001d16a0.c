// rea decompile_all
// name: FUN_1001d16a0
// address: 0x1001d16a0
// body: available
// range: 0x1001d16a0-0x1001d1af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d16a0(undefined8 param_1,ulong param_2,long param_3,long param_4)

{
  int iVar1;
  undefined *puVar2;
  Optional OVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined7 extraout_var;
  long lVar7;
  __int64 _Var8;
  ulong uVar9;
  long lVar10;
  long unaff_x20;
  code *pcVar11;
  long lVar12;
  undefined8 uVar13;
  code *pcVar14;
  long lVar15;
  long local_f0;
  long lStack_e8;
  undefined8 local_e0;
  long lStack_d8;
  undefined *local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  code *local_78;
  long local_70;
  ulong local_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar12 = *(long *)(*(long *)(param_4 + 8) + 8);
  uVar13 = *(undefined8 *)(param_3 + 0x10);
  lVar5 = 0xff;
  local_a0 = param_1;
  local_88 = param_4;
  local_68 = param_2;
  _swift_getAssociatedTypeWitness
            (0xff,lVar12,uVar13,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"lower upper ",0);
  local_b8 = *(long *)(lVar6 + -8);
  uVar9 = *(long *)(local_b8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a8 = (long)&local_f0 - uVar9;
  lVar10 = local_a8 - uVar9;
  lVar7 = lVar12;
  local_c0 = lVar10;
  local_b0 = lVar6;
  _swift_getAssociatedConformanceWitness
            (lVar12,uVar13,lVar5,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_70 = lVar7;
  local_d0 = (undefined *)Swift::Range::typeMetadataAccessor();
  lVar10 = lVar10 - (*(long *)(*(long *)(local_d0 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_c8 = lVar10;
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lStack_e8 = CONCAT71(extraout_var,OVar3.value);
  local_f0 = *(long *)(lStack_e8 + -8);
  local_90 = lVar10 - (*(long *)(local_f0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_80 = *(long *)(lVar5 + -8);
  uVar9 = *(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_98 = local_90 - uVar9;
  lVar10 = local_98 - uVar9;
  lVar7 = 0;
  FUN_1001d2b80(0,uVar13,lVar12);
  lVar15 = *(long *)(lVar7 + -8);
  lVar6 = lVar10 - (*(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1001d0650(lVar6,param_3);
  uVar9 = local_68;
  FUN_1001c11b4(local_68,lVar6,uVar13,lVar12);
  (**(code **)(lVar15 + 8))(lVar6,lVar7);
  if ((uVar9 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x1001d1ae4);
    (*pcVar14)();
  }
  lVar6 = *(long *)(unaff_x20 + *(int *)(param_3 + 0x24));
  Swift::Collection::_get_endIndex();
  uVar9 = local_68;
  bVar4 = Swift::Equatable::___infix(local_68,lVar10,lVar5,*(undefined8 *)(local_70 + 8));
  lVar7 = local_80;
  local_78 = *(code **)(local_80 + 8);
  (*local_78)(lVar10,lVar5);
  if (bVar4) {
    _Var8 = Swift::Collection::get_count();
    if (lVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1,0x1001d1af0);
      (*pcVar14)();
    }
    if ((_Var8 == -0x8000000000000000) && (lVar6 == -1)) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1,0x1001d1af4);
      (*pcVar14)();
    }
    lVar15 = 0;
    if (lVar6 != 0) {
      lVar15 = _Var8 / lVar6;
    }
    lVar15 = _Var8 - lVar15 * lVar6;
    if (lVar15 != 0) {
      lVar6 = lVar15;
    }
  }
  if (SBORROW8(0,lVar6)) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x1001d1ae8);
    (*pcVar14)();
  }
  Swift::Collection::_get_startIndex();
  lVar15 = local_90;
  Swift::RandomAccessCollection::_index(uVar9);
  (*local_78)(lVar10,lVar5);
  pcVar14 = *(code **)(lVar7 + 0x30);
  lVar10 = lVar15;
  (*pcVar14)(lVar15,1,lVar5);
  lVar6 = local_98;
  local_e0 = uVar13;
  lStack_d8 = lVar12;
  if ((int)lVar10 == 1) {
    Swift::Collection::_get_startIndex();
    lVar12 = lVar15;
    (*pcVar14)(lVar15,1,lVar5);
    lVar10 = local_70;
    if ((int)lVar12 != 1) {
      (**(code **)(local_f0 + 8))(lVar15,lStack_e8);
    }
  }
  else {
    (**(code **)(lVar7 + 0x20))(local_98,lVar15,lVar5);
    lVar10 = local_70;
  }
  bVar4 = Swift::Comparable::<__infix(lVar6,uVar9,lVar5,lVar10);
  lVar10 = local_c0;
  if (!bVar4) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x1001d1aec);
    (*pcVar14)();
  }
  pcVar11 = *(code **)(lVar7 + 0x20);
  (*pcVar11)(local_c0,lVar6,lVar5);
  lVar12 = local_b0;
  (**(code **)(lVar7 + 0x10))(lVar10 + *(int *)(local_b0 + 0x30),uVar9,lVar5);
  lVar15 = local_a8;
  lVar6 = local_b8;
  (**(code **)(local_b8 + 0x10))(local_a8,lVar10,lVar12);
  lVar7 = local_c8;
  iVar1 = *(int *)(lVar12 + 0x30);
  (*pcVar11)(local_c8,lVar15,lVar5);
  pcVar14 = local_78;
  (*local_78)(lVar15 + iVar1,lVar5);
  (**(code **)(lVar6 + 0x20))(lVar15,lVar10,lVar12);
  (*pcVar11)(lVar7 + *(int *)(local_d0 + 0x24),lVar15 + *(int *)(lVar12 + 0x30),lVar5);
  (*pcVar14)(lVar15,lVar5);
  FUN_1001d05b0(local_a0,lVar7,local_e0,lStack_d8);
  return;
}

