// rea decompile_all
// name: FUN_10022b3fc
// address: 0x10022b3fc
// body: available
// range: 0x10022b3fc-0x10022b9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022b3fc(undefined8 param_1,long param_2,long param_3,ulong param_4,long param_5)

{
  long lVar1;
  int iVar2;
  Optional OVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined7 extraout_var;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  code *pcVar14;
  long lVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  long unaff_x20;
  code *pcVar18;
  long lVar19;
  undefined1 auStack_e0 [8];
  long local_d8;
  long local_d0;
  long local_c8;
  undefined1 *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  long local_78;
  
  lVar7 = *(long *)(param_5 + 0x10);
  lVar1 = *(long *)(param_5 + 0x18);
  lVar5 = 0;
  local_80 = param_1;
  local_78 = param_2;
  FUN_10022a950(0,lVar7,lVar1);
  local_88 = *(long *)(lVar5 + -8);
  lVar11 = *(long *)(local_88 + 0x40);
  lVar6 = 0xff;
  local_c0 = auStack_e0 + -(lVar11 + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedTypeWitness
            (0xff,lVar1,lVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  local_98 = CONCAT71(extraout_var,OVar3.value);
  lVar15 = *(long *)(local_98 + -8);
  uVar12 = *(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar19 = (long)(auStack_e0 + -(lVar11 + 0xfU & 0xfffffffffffffff0)) - uVar12;
  puVar16 = (undefined1 *)(lVar19 - uVar12) + -uVar12;
  local_90 = *(long *)(lVar6 + -8);
  uVar13 = *(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a8 = (long)puVar16 - uVar13;
  local_c8 = local_a8 - uVar13;
  local_a0 = local_c8 - uVar13;
  local_b8 = (local_a0 - uVar13) - uVar13;
  lVar11 = *(long *)(unaff_x20 + *(int *)(param_5 + 0x24));
  local_b0 = param_5;
  if (param_3 < lVar11) {
    if (SBORROW8(param_3,1)) {
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(1,0x10022b9e4);
      (*pcVar18)();
    }
    iVar2 = *(int *)(lVar5 + 0x24);
    local_b8 = lVar7;
    Swift::Collection::_index(local_78 + iVar2);
    lVar8 = local_90;
    lVar7 = lVar19;
    (**(code **)(local_90 + 0x30))(lVar19,1,lVar6);
    lVar11 = local_a8;
    if ((int)lVar7 != 1) {
      local_d0 = param_3;
      (**(code **)(lVar8 + 0x20))(local_a8,lVar19,lVar6);
      lVar7 = lVar1;
      _swift_getAssociatedConformanceWitness
                (lVar1,local_b8,lVar6,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
                );
      uVar17 = *(undefined8 *)(lVar7 + 8);
      bVar4 = Swift::Equatable::___infix(lVar11,param_4 + (long)iVar2,lVar6,uVar17);
      lVar7 = local_88;
      puVar16 = local_c0;
      if (bVar4) {
        FUN_10022aacc(local_c0,local_b0);
        FUN_1001c11b4(param_4,puVar16,local_b8,lVar1);
        (**(code **)(lVar7 + 8))(puVar16,lVar5);
        if ((param_4 & 1) == 0) {
          (**(code **)(lVar8 + 8))(lVar11,lVar6);
          uVar10 = 1;
          uVar17 = local_80;
          goto LAB_10022b820;
        }
      }
      lVar15 = local_a0;
      Swift::Collection::_get_endIndex();
      bVar4 = Swift::Equatable::___infix(lVar11,lVar15,lVar6,uVar17);
      pcVar18 = *(code **)(lVar8 + 8);
      (*pcVar18)(lVar15,lVar6);
      uVar17 = local_80;
      lVar15 = local_b8;
      if (bVar4) {
        FUN_10022aacc(local_80,local_b0);
        (*pcVar18)(lVar11,lVar6);
      }
      else {
        Swift::Collection::_index(local_78);
        lVar19 = local_c8;
        Swift::Collection::_index();
        (*pcVar18)(lVar11,lVar6);
        uVar17 = local_80;
        FUN_10022a8a8(local_80,local_a0,lVar19,lVar15,lVar1);
      }
      uVar10 = 0;
      goto LAB_10022b820;
    }
    (**(code **)(lVar15 + 8))(lVar19,local_98);
  }
  else {
    iVar2 = *(int *)(lVar5 + 0x24);
    lVar8 = lVar1;
    local_d8 = local_a0 - uVar13;
    local_d0 = param_3;
    local_c0 = (undefined1 *)(lVar19 - uVar12);
    local_a8 = lVar15;
    _swift_getAssociatedConformanceWitness
              (lVar1,lVar7,lVar6,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    lVar15 = local_78;
    bVar4 = Swift::Comparable::>__infix(param_4,local_78 + iVar2,lVar6,lVar8);
    if (bVar4) {
      if (SBORROW8(local_d0,lVar11)) {
                    /* WARNING: Does not return */
        pcVar18 = (code *)SoftwareBreakpoint(1,0x10022b9e8);
        (*pcVar18)();
      }
      Swift::Collection::_index(lVar15 + iVar2);
      lVar19 = local_90;
      pcVar18 = *(code **)(local_90 + 0x30);
      puVar9 = puVar16;
      (*pcVar18)(puVar16,1,lVar6);
      lVar15 = local_b8;
      if ((int)puVar9 != 1) {
        pcVar14 = *(code **)(lVar19 + 0x20);
        (*pcVar14)(local_b8,puVar16,lVar6);
        puVar16 = local_c0;
        if (SBORROW8(lVar11,1)) {
                    /* WARNING: Does not return */
          pcVar18 = (code *)SoftwareBreakpoint(1,0x10022b9ec);
          (*pcVar18)();
        }
        Swift::Collection::_index(lVar15);
        puVar9 = puVar16;
        (*pcVar18)(puVar16,1,lVar6);
        lVar11 = local_d8;
        if ((int)puVar9 != 1) {
          (*pcVar14)(local_d8,puVar16,lVar6);
          lVar19 = local_a0;
          Swift::Collection::_get_endIndex();
          bVar4 = Swift::Equatable::___infix(lVar11,lVar19,lVar6,*(undefined8 *)(lVar8 + 8));
          lVar8 = local_90;
          pcVar18 = *(code **)(local_90 + 8);
          (*pcVar18)(lVar19,lVar6);
          uVar17 = local_80;
          lVar15 = local_b8;
          if (bVar4) {
            FUN_10022aacc(local_80,local_b0);
            (*pcVar18)(lVar11,lVar6);
            (*pcVar18)(local_b8,lVar6);
            uVar10 = 0;
            lVar7 = local_88;
          }
          else {
            (**(code **)(lVar8 + 0x10))(lVar19,local_b8,lVar6);
            lVar8 = local_c8;
            Swift::Collection::_index();
            (*pcVar18)(lVar11,lVar6);
            (*pcVar18)(lVar15,lVar6);
            uVar17 = local_80;
            FUN_10022a8a8(local_80,lVar19,lVar8,lVar7,lVar1);
            uVar10 = 0;
            lVar7 = local_88;
          }
          goto LAB_10022b820;
        }
        (**(code **)(local_90 + 8))(lVar15,lVar6);
      }
      uVar17 = local_80;
      (**(code **)(local_a8 + 8))(puVar16,local_98);
      uVar10 = 1;
      lVar7 = local_88;
      goto LAB_10022b820;
    }
  }
  uVar10 = 1;
  uVar17 = local_80;
  lVar7 = local_88;
LAB_10022b820:
  (**(code **)(lVar7 + 0x38))(uVar17,uVar10,1,lVar5);
  return;
}

