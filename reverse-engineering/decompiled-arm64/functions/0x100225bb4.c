// rea decompile_all
// name: FUN_100225bb4
// address: 0x100225bb4
// body: available
// range: 0x100225bb4-0x100225e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100225bb4(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  Optional OVar1;
  bool bVar2;
  long lVar3;
  undefined7 extraout_var;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  undefined8 local_68;
  
  uVar12 = *(undefined8 *)(param_4 + 0x10);
  lVar5 = *(long *)(param_4 + 0x18);
  lVar3 = 0xff;
  local_a0 = param_1;
  local_78 = param_4;
  local_68 = param_2;
  FUN_100225e7c(0xff,uVar12,lVar5);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  local_88 = CONCAT71(extraout_var,OVar1.value);
  local_90 = *(long *)(local_88 + -8);
  uVar7 = *(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_98 = (long)&local_a0 - uVar7;
  lVar9 = local_98 - uVar7;
  local_70 = *(long *)(lVar3 + -8);
  lVar13 = lVar9 - (*(long *)(local_70 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar5,uVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar10 = *(long *)(lVar4 + -8);
  lVar11 = lVar13 - (*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_80 = param_3;
  if (param_3 < 1) {
    if (param_3 < 0) {
      Swift::Collection::_get_startIndex();
      _swift_getAssociatedConformanceWitness
                (lVar5,uVar12,lVar4,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
                );
      bVar2 = Swift::Equatable::___infix(local_68,lVar11,lVar4,*(undefined8 *)(lVar5 + 8));
      (**(code **)(lVar10 + 8))(lVar11,lVar4);
      if (bVar2) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x100225e74);
        (*pcVar8)();
      }
    }
    lVar5 = local_78;
    FUN_10022594c(lVar13,local_78);
    uVar12 = local_68;
  }
  else {
    Swift::Collection::_get_endIndex();
    _swift_getAssociatedConformanceWitness
              (lVar5,uVar12,lVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    uVar12 = local_68;
    bVar2 = Swift::Equatable::___infix(local_68,lVar11,lVar4,*(undefined8 *)(lVar5 + 8));
    (**(code **)(lVar10 + 8))(lVar11,lVar4);
    lVar5 = local_78;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x100225e70);
      (*pcVar8)();
    }
    FUN_100225958(lVar13,local_78);
  }
  FUN_100225e88(lVar9,uVar12,local_80,lVar13,lVar5);
  lVar11 = local_70;
  pcVar8 = *(code **)(local_70 + 0x30);
  lVar6 = lVar9;
  (*pcVar8)(lVar9,1,lVar3);
  lVar10 = local_88;
  lVar4 = local_90;
  lVar5 = local_98;
  if ((int)lVar6 != 1) {
    (**(code **)(local_90 + 0x10))(local_98,lVar9,local_88);
    lVar6 = lVar5;
    (*pcVar8)(lVar5,1,lVar3);
    if ((int)lVar6 != 1) {
      (**(code **)(lVar11 + 8))(lVar13,lVar3);
      (**(code **)(lVar11 + 0x20))(local_a0,lVar5,lVar3);
      (**(code **)(lVar4 + 8))(lVar9,lVar10);
      return;
    }
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x100225e7c);
    (*pcVar8)();
  }
                    /* WARNING: Does not return */
  pcVar8 = (code *)SoftwareBreakpoint(1,0x100225e78);
  (*pcVar8)();
}

