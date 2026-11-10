// rea decompile_all
// name: FUN_100468830
// address: 0x100468830
// body: available
// range: 0x100468830-0x100468b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100468830(undefined8 param_1,long param_2,long param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  __int64 _Var7;
  undefined8 uVar8;
  code *pcVar9;
  long lVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined1 auStack_a0 [8];
  long local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 *local_70;
  byte local_68;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_BinaryInteger_100701c98;
  lVar4 = 0;
  local_78 = param_1;
  _swift_getAssociatedTypeWitness
            (0,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_BinaryInteger_100701c98,
             PTR___associated_type_descriptor_for_Swift_BinaryInteger_Words_100701000);
  puVar11 = auStack_a0 + -(*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = param_3;
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,lVar4,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_BinaryInteger_Swift_BinaryInteger_Words__Swift_RandomAccessCollection_100701c68
            );
  local_80 = *(undefined8 *)(*(long *)(*(long *)(lVar5 + 8) + 8) + 8);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,local_80,lVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  local_90 = *(long *)(lVar5 + -8);
  local_98 = (long)puVar11 - (*(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = *(long *)(param_2 + -8);
  lVar12 = local_98 - (*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar8 = *(undefined8 *)(*(long *)(param_3 + 0x18) + 0x10);
  lVar6 = 0;
  local_88 = lVar5;
  _swift_getAssociatedTypeWitness
            (0,uVar8,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar5 = *(long *)(*(long *)(lVar6 + -8) + 0x40);
  _swift_getAssociatedConformanceWitness
            (uVar8,param_2,lVar6,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init
            (lVar12 - (lVar5 + 0xfU & 0xfffffffffffffff0),0x10062abb0,0x100,lVar6,uVar8);
  uVar8 = local_78;
  Swift::ExpressibleByIntegerLiteral::_init();
  bVar3 = Swift::Comparable::>__infix
                    (uVar8,lVar12,param_2,*(undefined8 *)(*(long *)(param_3 + 0x20) + 8));
  pcVar9 = *(code **)(lVar10 + 8);
  (*pcVar9)(lVar12,param_2);
  if (bVar3) {
    _Var7 = Swift::BinaryInteger::get_bitWidth();
    Swift::BinaryInteger::_get_words();
    uVar2 = local_80;
    lVar5 = local_98;
    if (_Var7 < 0x81) {
      Swift::Sequence::_makeIterator();
      lVar6 = local_88;
      _swift_getAssociatedConformanceWitness
                (uVar2,lVar4,local_88,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
                );
      Swift::IteratorProtocol::_next();
      puVar11 = (undefined1 *)0x0;
      if (local_68 == 0) {
        puVar11 = local_70;
      }
      Swift::IteratorProtocol::_next();
      Swift::IteratorProtocol::_next();
      (*pcVar9)(uVar8,param_2);
      (**(code **)(local_90 + 8))(lVar5,lVar6);
      if ((local_68 & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x100468b74);
        (*pcVar9)();
      }
    }
    else {
      FUN_1004777b4(puVar11,lVar4,local_80);
      (*pcVar9)(uVar8,param_2);
    }
  }
  else {
    (*pcVar9)(uVar8,param_2);
    puVar11 = (undefined1 *)0x0;
  }
  return puVar11;
}

