// rea decompile_all
// name: FUN_1001d0b80
// address: 0x1001d0b80
// body: available
// range: 0x1001d0b80-0x1001d0f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d0b80(undefined8 param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  Optional OVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined7 extraout_var;
  ulong uVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  code *pcVar17;
  long lVar18;
  undefined1 auStack_e0 [8];
  long local_d8;
  long lStack_d0;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined1 *local_a0;
  undefined8 local_98;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  undefined *local_70;
  ulong local_68;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  lVar8 = 0xff;
  local_98 = param_1;
  local_68 = param_2;
  _swift_getAssociatedTypeWitness
            (0xff,uVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar9 = 0;
  _swift_getTupleTypeMetadata2(0,lVar8,lVar8,"lower upper ",0);
  local_b0 = *(long *)(lVar9 + -8);
  uVar11 = *(long *)(local_b0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a0 = auStack_e0 + -uVar11;
  lVar12 = (long)local_a0 - uVar11;
  uVar10 = uVar2;
  local_b8 = lVar12;
  local_a8 = lVar9;
  _swift_getAssociatedConformanceWitness
            (uVar2,uVar1,lVar8,puVar4,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_78 = uVar10;
  local_70 = (undefined *)Swift::Range::typeMetadataAccessor();
  lVar12 = lVar12 - (*(long *)(*(long *)(local_70 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_c0 = lVar12;
  OVar6 = Swift::Optional::typeMetadataAccessor();
  lStack_d0 = CONCAT71(extraout_var,OVar6.value);
  local_d8 = *(long *)(lStack_d0 + -8);
  local_90 = lVar12 - (*(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar15 = *(long *)(lVar8 + -8);
  uVar11 = *(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar18 = local_90 - uVar11;
  lVar12 = lVar18 - uVar11;
  lVar9 = 0;
  local_80 = lVar12;
  FUN_1001d2b80(0,uVar1,uVar2);
  lVar16 = *(long *)(lVar9 + -8);
  lVar12 = lVar12 - (*(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_88 = param_3;
  FUN_1001d0880(lVar12,param_3);
  uVar11 = local_68;
  FUN_1001c11b4(local_68,lVar12,uVar1,uVar2);
  (**(code **)(lVar16 + 8))(lVar12,lVar9);
  if ((uVar11 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1,0x1001d0f1c);
    (*pcVar13)();
  }
  lVar14 = (long)*(int *)(local_70 + 0x24);
  Swift::Collection::_get_endIndex();
  uVar11 = local_68;
  lVar9 = local_90;
  Swift::Collection::_index(local_68 + lVar14);
  pcVar13 = *(code **)(lVar15 + 8);
  (*pcVar13)(lVar18,lVar8);
  pcVar17 = *(code **)(lVar15 + 0x30);
  lVar16 = lVar9;
  (*pcVar17)(lVar9,1,lVar8);
  lVar12 = local_80;
  local_c8 = uVar2;
  if ((int)lVar16 == 1) {
    Swift::Collection::_get_endIndex();
    lVar16 = lVar9;
    (*pcVar17)(lVar9,1,lVar8);
    if ((int)lVar16 != 1) {
      (**(code **)(local_d8 + 8))(lVar9,lStack_d0);
    }
  }
  else {
    (**(code **)(lVar15 + 0x20))(local_80,lVar9,lVar8);
  }
  bVar7 = Swift::Comparable::<__infix(uVar11 + lVar14,lVar12,lVar8,local_78);
  lVar9 = local_b8;
  if (bVar7) {
    (**(code **)(lVar15 + 0x10))(local_b8,uVar11 + lVar14,lVar8);
    lVar16 = local_a8;
    pcVar17 = *(code **)(lVar15 + 0x20);
    (*pcVar17)(lVar9 + *(int *)(local_a8 + 0x30),lVar12,lVar8);
    puVar5 = local_a0;
    lVar15 = local_b0;
    (**(code **)(local_b0 + 0x10))(local_a0,lVar9,lVar16);
    lVar12 = local_c0;
    iVar3 = *(int *)(lVar16 + 0x30);
    (*pcVar17)(local_c0,puVar5,lVar8);
    (*pcVar13)(puVar5 + iVar3,lVar8);
    (**(code **)(lVar15 + 0x20))(puVar5,lVar9,lVar16);
    (*pcVar17)(lVar12 + *(int *)(local_70 + 0x24),puVar5 + *(int *)(lVar16 + 0x30),lVar8);
    (*pcVar13)(puVar5,lVar8);
    FUN_1001d05b0(local_98,lVar12,uVar1,local_c8);
    return;
  }
                    /* WARNING: Does not return */
  pcVar13 = (code *)SoftwareBreakpoint(1,0x1001d0f20);
  (*pcVar13)();
}

