// rea decompile_all
// name: FUN_1001c19d4
// address: 0x1001c19d4
// body: available
// range: 0x1001c19d4-0x1001c1ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c19d4(undefined8 param_1,long param_2,long param_3,code *param_4,long param_5)

{
  long lVar1;
  Optional OVar2;
  bool bVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  undefined1 auStack_a0 [8];
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  code *local_70;
  
  uVar8 = *(undefined8 *)(param_5 + 0x10);
  lVar1 = *(long *)(param_5 + 0x18);
  lVar4 = 0xff;
  local_98 = param_5;
  local_78 = param_1;
  local_70 = param_4;
  _swift_getAssociatedTypeWitness
            (0xff,lVar1,uVar8,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar13 = *(long *)(CONCAT71(extraout_var,OVar2.value) + -8);
  puVar11 = auStack_a0 + -(*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar15 = *(long *)(lVar4 + -8);
  uVar9 = *(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_90 = (long)puVar11 - uVar9;
  lVar10 = local_90 - uVar9;
  local_88 = lVar10 - uVar9;
  lVar5 = 0;
  FUN_1001c11a8(0,uVar8,lVar1);
  if (SBORROW8(param_3,1)) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x1001c1ce0);
    (*pcVar14)();
  }
  local_80 = lVar5;
  Swift::Collection::_index(param_2 + *(int *)(lVar5 + 0x24));
  puVar6 = puVar11;
  (**(code **)(lVar15 + 0x30))(puVar11,1,lVar4);
  lVar5 = local_88;
  if ((int)puVar6 == 1) {
    (**(code **)(lVar13 + 8))(puVar11,CONCAT71(extraout_var,OVar2.value));
  }
  else {
    local_70 = *(code **)(lVar15 + 0x20);
    (*local_70)(local_88,puVar11,lVar4);
    Swift::Collection::_get_endIndex();
    lVar7 = lVar1;
    _swift_getAssociatedConformanceWitness
              (lVar1,uVar8,lVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    uVar12 = *(undefined8 *)(lVar7 + 8);
    bVar3 = Swift::Equatable::___infix(lVar5,lVar10,lVar4,uVar12);
    pcVar14 = *(code **)(lVar15 + 8);
    (*pcVar14)(lVar10,lVar4);
    lVar13 = local_90;
    if (!bVar3) {
      Swift::Collection::_index();
      Swift::Collection::_get_endIndex();
      bVar3 = Swift::Comparable::<__infix(lVar13,lVar10,lVar4,lVar7);
      (*pcVar14)(lVar10,lVar4);
      if (!bVar3) {
                    /* WARNING: Does not return */
        pcVar14 = (code *)SoftwareBreakpoint(1,0x1001c1ce4);
        (*pcVar14)();
      }
      Swift::Collection::_get_endIndex();
      bVar3 = Swift::Equatable::___infix(lVar13,lVar10,lVar4,uVar12);
      (*pcVar14)(lVar10,lVar4);
      uVar12 = local_78;
      if (bVar3) {
        FUN_1001c1458(local_78,local_98);
        (*pcVar14)(lVar13,lVar4);
        (*pcVar14)(local_88,lVar4);
        uVar8 = 0;
      }
      else {
        (*local_70)(lVar10,local_88,lVar4);
        uVar12 = local_78;
        FUN_1001c1100(local_78,lVar10,lVar13,uVar8,lVar1);
        uVar8 = 0;
      }
      goto LAB_1001c1b9c;
    }
    (*pcVar14)(lVar5,lVar4);
  }
  uVar8 = 1;
  uVar12 = local_78;
LAB_1001c1b9c:
  (**(code **)(*(long *)(local_80 + -8) + 0x38))(uVar12,uVar8,1);
  return;
}

