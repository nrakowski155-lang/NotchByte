// rea decompile_all
// name: FUN_100468624
// address: 0x100468624
// body: available
// range: 0x100468624-0x10046882f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100468624(undefined8 param_1,long param_2,long param_3)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  lVar3 = 0;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_BinaryInteger_100701c98,
             PTR___associated_type_descriptor_for_Swift_BinaryInteger_Words_100701000);
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  puVar6 = auStack_70 + -(*(long *)(*(long *)(lVar3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = *(long *)(param_2 + -8);
  lVar9 = (long)puVar6 - (*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar10 = *(undefined8 *)(*(long *)(param_3 + 0x18) + 0x10);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar10,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar5 = *(long *)(*(long *)(lVar4 + -8) + 0x40);
  _swift_getAssociatedConformanceWitness
            (uVar10,param_2,lVar4,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init
            (lVar9 - (lVar5 + 0xfU & 0xfffffffffffffff0),0x10062abb0,0x100,lVar4,uVar10);
  uVar10 = local_68;
  Swift::ExpressibleByIntegerLiteral::_init();
  bVar2 = Swift::Comparable::<__infix
                    (uVar10,lVar9,param_2,*(undefined8 *)(*(long *)(param_3 + 0x20) + 8));
  pcVar8 = *(code **)(lVar7 + 8);
  (*pcVar8)(lVar9,param_2);
  if (bVar2) {
    puVar6 = (undefined1 *)0x0;
  }
  else {
    Swift::BinaryInteger::_get_words();
    _swift_getAssociatedConformanceWitness
              (param_3,param_2,lVar3,
               PTR___protocol_requirements_base_descriptor_for_Swift_BinaryInteger_100701c98,
               PTR___associated_conformance_descriptor_for_Swift_BinaryInteger_Swift_BinaryInteger_Words__Swift_RandomAccessCollection_100701c68
              );
    FUN_1004777b4(puVar6,lVar3,*(undefined8 *)(*(long *)(*(long *)(param_3 + 8) + 8) + 8));
  }
  (*pcVar8)(uVar10,param_2);
  return puVar6;
}

