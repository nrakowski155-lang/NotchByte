// rea decompile_all
// name: FUN_100220dd4
// address: 0x100220dd4
// body: available
// range: 0x100220dd4-0x1002211db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100220dd4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,uint param_6,long param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  long local_78;
  uint local_6c;
  undefined8 local_68;
  
  lVar6 = 0;
  local_80 = param_3;
  local_78 = param_5;
  local_6c = param_6;
  local_68 = param_4;
  FUN_100222e6c(0,param_7,param_8);
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  local_d8 = *(long *)(lVar6 + -8);
  lVar16 = (long)&local_e0 - (*(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0xff;
  local_e0 = lVar16;
  local_d0 = lVar6;
  _swift_getAssociatedTypeWitness
            (0xff,param_8,param_7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar7,lVar7,"lower upper ",0);
  local_a8 = *(long *)(lVar6 + -8);
  uVar10 = *(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar16 = lVar16 - uVar10;
  local_b0 = lVar16 - uVar10;
  local_b8 = *(long *)(lVar7 + -8);
  uVar10 = *(long *)(local_b8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar13 = local_b0 - uVar10;
  lVar11 = lVar13 - uVar10;
  uVar8 = param_8;
  local_c8 = lVar6;
  _swift_getAssociatedConformanceWitness
            (param_8,param_7,lVar7,puVar3,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_88 = uVar8;
  local_c0 = (undefined *)Swift::Range::typeMetadataAccessor();
  lVar14 = lVar11 - (*(long *)(*(long *)(local_c0 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_a0 = *(long *)(param_7 + -8);
  (**(code **)(local_a0 + 0x10))(param_1,param_2,param_7);
  lVar9 = 0;
  FUN_100222e78(0,param_7,param_8);
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar9 + 0x24));
  *puVar1 = local_80;
  puVar1[1] = local_68;
  *(long *)(param_1 + *(int *)(lVar9 + 0x28)) = local_78;
  *(char *)(param_1 + *(int *)(lVar9 + 0x2c)) = (char)local_6c;
  local_98 = param_1;
  _swift_retain();
  Swift::Collection::_get_startIndex();
  local_90 = param_2;
  local_80 = param_8;
  Swift::Collection::_get_startIndex();
  local_78 = lVar11;
  bVar5 = Swift::Comparable::<__infix(lVar11,lVar13,lVar7,local_88);
  lVar4 = local_b0;
  lVar11 = local_b8;
  lVar6 = local_c8;
  if (!bVar5) {
                    /* WARNING: Does not return */
    pcVar12 = (code *)SoftwareBreakpoint(1,0x1002211dc);
    (*pcVar12)();
  }
  pcVar12 = *(code **)(local_b8 + 0x20);
  local_88 = lVar9;
  (*pcVar12)(local_b0,local_78,lVar7);
  (*pcVar12)(lVar4 + *(int *)(lVar6 + 0x30),lVar13,lVar7);
  lVar9 = local_a8;
  (**(code **)(local_a8 + 0x10))(lVar16,lVar4,lVar6);
  iVar2 = *(int *)(lVar6 + 0x30);
  (*pcVar12)(lVar14,lVar16,lVar7);
  pcVar15 = *(code **)(lVar11 + 8);
  (*pcVar15)(lVar16 + iVar2,lVar7);
  (**(code **)(lVar9 + 0x20))(lVar16,lVar4,lVar6);
  (*pcVar12)(lVar14 + *(int *)(local_c0 + 0x24),lVar16 + *(int *)(lVar6 + 0x30),lVar7);
  (*pcVar15)(lVar16,lVar7);
  lVar4 = local_88;
  lVar11 = local_98;
  iVar2 = *(int *)(local_88 + 0x30);
  FUN_1002211dc(local_98 + iVar2,lVar14,1,0,param_7,local_80);
  uVar8 = local_90;
  bVar5 = Swift::Collection::get_isEmpty();
  lVar9 = local_78;
  lVar6 = local_e0;
  if (bVar5) {
    if ((local_6c & 1) == 0) {
      (**(code **)(local_a0 + 8))(uVar8,param_7);
      _swift_release(local_68);
      return;
    }
    FUN_1002212b0(local_e0,lVar4);
    _swift_release(local_68);
    (**(code **)(local_a0 + 8))(uVar8,param_7);
    pcVar12 = *(code **)(local_d8 + 0x28);
  }
  else {
    Swift::Collection::_get_startIndex();
    lVar6 = local_e0;
    FUN_1002214ec(local_e0,lVar9,0,0,lVar4);
    _swift_release(local_68);
    (**(code **)(local_a0 + 8))(uVar8,param_7);
    (*pcVar15)(lVar9,lVar7);
    pcVar12 = *(code **)(local_d8 + 0x28);
  }
  (*pcVar12)(lVar11 + iVar2,lVar6,local_d0);
  return;
}

