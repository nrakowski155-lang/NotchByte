// rea decompile_all
// name: FUN_10022b9ec
// address: 0x10022b9ec
// body: available
// range: 0x10022b9ec-0x10022bef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022b9ec(undefined8 param_1,ulong param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  Optional OVar2;
  bool bVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  code *pcVar12;
  undefined1 *puVar13;
  long lVar14;
  undefined8 uVar15;
  long unaff_x20;
  long lVar16;
  undefined1 auStack_e0 [8];
  long local_d8;
  undefined1 *local_d0;
  long local_c8;
  long local_c0;
  undefined1 *local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined1 *local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  long local_78;
  long local_70;
  
  uVar9 = *(undefined8 *)(param_5 + 0x10);
  puVar7 = *(undefined1 **)(param_5 + 0x18);
  lVar4 = 0xff;
  local_80 = param_1;
  local_70 = param_3;
  _swift_getAssociatedTypeWitness
            (0xff,puVar7,uVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  local_a0 = CONCAT71(extraout_var,OVar2.value);
  local_a8 = *(long *)(local_a0 + -8);
  uVar11 = *(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_b8 = auStack_e0 + -uVar11;
  local_d0 = local_b8 + -uVar11;
  local_98 = local_d0 + -uVar11;
  local_90 = *(long *)(lVar4 + -8);
  uVar11 = *(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c8 = (long)local_98 - uVar11;
  local_d8 = local_c8 - uVar11;
  local_b0 = local_d8 - uVar11;
  puVar13 = (undefined1 *)(local_b0 - uVar11);
  lVar5 = 0;
  local_c0 = (long)puVar13 - uVar11;
  local_78 = lVar4;
  FUN_10022a950(0,uVar9,puVar7);
  lVar4 = *(long *)(lVar5 + -8);
  lVar16 = ((long)puVar13 - uVar11) - (*(long *)(lVar4 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_10022aacc(lVar16,param_5);
  uVar11 = param_2;
  FUN_1001c11b4(param_2,lVar16,uVar9,puVar7);
  local_88 = lVar4;
  (**(code **)(lVar4 + 8))(lVar16,lVar5);
  lVar16 = local_70;
  lVar4 = local_78;
  puVar8 = local_b8;
  if ((uVar11 & 1) == 0) {
    lVar14 = *(long *)(unaff_x20 + *(int *)(param_5 + 0x24));
    local_98 = puVar13;
    if (local_70 < lVar14) {
      if (SBORROW8(0,local_70)) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x10022bee4);
        (*pcVar12)();
      }
      Swift::Collection::_index(param_2);
      lVar14 = local_78;
      lVar16 = local_90;
      puVar13 = puVar8;
      (**(code **)(local_90 + 0x30))(puVar8,1,local_78);
      lVar4 = local_c8;
      if ((int)puVar13 != 1) {
        (**(code **)(lVar16 + 0x20))(local_c8,puVar8,lVar14);
        puVar13 = local_98;
        (**(code **)(lVar16 + 0x10))(local_98,lVar4,lVar14);
        lVar10 = local_b0;
        Swift::Collection::_index(param_2);
        (**(code **)(lVar16 + 8))(lVar4,lVar14);
        goto LAB_10022be98;
      }
      pcVar12 = *(code **)(local_a8 + 8);
      goto LAB_10022bd34;
    }
    iVar1 = *(int *)(lVar5 + 0x24);
    local_b8 = puVar7;
    _swift_getAssociatedConformanceWitness
              (puVar7,uVar9,local_78,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar3 = Swift::Comparable::<__infix(param_4 + iVar1,param_2,lVar4,puVar7);
    puVar8 = local_d0;
    if (bVar3) {
      if (SBORROW8(lVar16,lVar14)) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x10022beec);
        (*pcVar12)();
      }
      if (SBORROW8(0,lVar16 - lVar14)) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x10022bef0);
        (*pcVar12)();
      }
      Swift::Collection::_index(param_2);
      lVar10 = local_90;
      puVar7 = puVar8;
      (**(code **)(local_90 + 0x30))(puVar8,1,lVar4);
      lVar16 = local_d8;
      if ((int)puVar7 != 1) {
        pcVar12 = *(code **)(lVar10 + 0x20);
        (*pcVar12)(local_d8,puVar8,lVar4);
        puVar13 = local_98;
        puVar7 = local_b8;
        if (SBORROW8(0,lVar14)) {
                    /* WARNING: Does not return */
          pcVar12 = (code *)SoftwareBreakpoint(1,0x10022bef4);
          (*pcVar12)();
        }
        Swift::Collection::_index(lVar16);
        lVar10 = local_b0;
        (*pcVar12)(local_b0,lVar16,lVar4);
        goto LAB_10022be98;
      }
      pcVar12 = *(code **)(local_a8 + 8);
      goto LAB_10022bd34;
    }
  }
  else {
    Swift::Collection::_get_endIndex();
    puVar8 = local_98;
    if (SBORROW8(local_70,1)) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x10022bedc);
      (*pcVar12)();
    }
    if (SBORROW8(0,local_70 + -1)) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x10022bee0);
      (*pcVar12)();
    }
    Swift::Collection::_index((__int64)puVar13);
    lVar14 = local_78;
    lVar16 = local_90;
    (**(code **)(local_90 + 8))(puVar13,local_78);
    puVar6 = puVar8;
    (**(code **)(lVar16 + 0x30))(puVar8,1,lVar14);
    lVar4 = local_c0;
    if ((int)puVar6 != 1) {
      pcVar12 = *(code **)(lVar16 + 0x20);
      (*pcVar12)(local_c0,puVar8,lVar14);
      if (SBORROW8(0,*(long *)(unaff_x20 + *(int *)(param_5 + 0x24)))) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x10022bee8);
        (*pcVar12)();
      }
      Swift::Collection::_index(lVar4);
      lVar10 = local_b0;
      (*pcVar12)(local_b0,lVar4,lVar14);
LAB_10022be98:
      uVar15 = local_80;
      FUN_10022a8a8(local_80,puVar13,lVar10,uVar9,puVar7);
      uVar9 = 0;
      goto LAB_10022bea0;
    }
    pcVar12 = *(code **)(local_a8 + 8);
LAB_10022bd34:
    (*pcVar12)(puVar8,local_a0);
  }
  uVar9 = 1;
  uVar15 = local_80;
LAB_10022bea0:
  (**(code **)(local_88 + 0x38))(uVar15,uVar9,1,lVar5);
  return;
}

