// rea decompile_all
// name: FUN_1002254d4
// address: 0x1002254d4
// body: available
// range: 0x1002254d4-0x10022572b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002256a4 to 0x10059be18 /usr/lib/swift/libswiftCore.dylib::Swift::IteratorProtocol::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002254d4(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  code *pcVar5;
  Optional OVar6;
  long lVar7;
  undefined7 extraout_var;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long unaff_x20;
  long lVar11;
  long lVar12;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  long lStack_68;
  
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  lVar7 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar3,uVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar6 = Swift::Optional::typeMetadataAccessor();
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lStack_68 = CONCAT71(extraout_var,OVar6.value);
  local_70 = *(long *)(lStack_68 + -8);
  lVar12 = (long)&local_80 - (*(long *)(local_70 + 0x40) + 0xfU & 0xfffffffffffffff0);
  if (*(char *)(unaff_x20 + *(int *)(param_2 + 0x28)) != '\x01') {
    *(undefined1 *)(unaff_x20 + *(int *)(param_2 + 0x28)) = 1;
    puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
    uVar8 = 0;
    _swift_getAssociatedTypeWitness
              (0,uVar3,uVar2,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
    _swift_getAssociatedConformanceWitness
              (uVar3,uVar2,uVar8,puVar4,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    Swift::IteratorProtocol::_next();
    return;
  }
  lVar10 = *(long *)(unaff_x20 + *(int *)(param_2 + 0x24));
  if (!SBORROW8(lVar10,1)) {
    if (lVar10 + -1 < 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10022572c);
      (*pcVar5)();
    }
    if (lVar10 == 1) {
      uVar8 = 0;
      _swift_getAssociatedTypeWitness
                (0,uVar3,uVar2,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
      _swift_getAssociatedConformanceWitness
                (uVar3,uVar2,uVar8,puVar4,
                 PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
                );
    }
    else {
      lVar11 = 0;
      local_80 = param_1;
      local_78 = uVar3;
      do {
        uVar3 = local_78;
        puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
        lVar1 = lVar11 + 1;
        if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100225724);
          (*pcVar5)();
        }
        uVar8 = 0;
        _swift_getAssociatedTypeWitness
                  (0,local_78,uVar2,
                   PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                   PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
        _swift_getAssociatedConformanceWitness
                  (uVar3,uVar2,uVar8,puVar4,
                   PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
                  );
        Swift::IteratorProtocol::_next();
        lVar9 = lVar12;
        (**(code **)(*(long *)(lVar7 + -8) + 0x30))(lVar12,1,lVar7);
        (**(code **)(local_70 + 8))(lVar12,lStack_68);
        lVar11 = lVar11 + 1;
      } while ((int)lVar9 != 1 && lVar1 != lVar10 + -1);
    }
    Swift::IteratorProtocol::_next();
    return;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x100225728);
  (*pcVar5)();
}

