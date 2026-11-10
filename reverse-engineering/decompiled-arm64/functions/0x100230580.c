// rea decompile_all
// name: FUN_100230580
// address: 0x100230580
// body: available
// range: 0x100230580-0x100230753 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100230580(undefined8 param_1,long param_2,long param_3)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 unaff_x20;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  undefined8 uVar11;
  
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  lVar9 = *(long *)(param_3 + 8);
  uVar11 = *(undefined8 *)(*(long *)(*(long *)(lVar9 + 8) + 8) + 0x10);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar11,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar4 = *(long *)(*(long *)(lVar3 + -8) + 0x40);
  lVar7 = *(long *)(param_2 + -8);
  uVar5 = *(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar6 = (long)(&stack0xffffffffffffff90 + -(lVar4 + 0xfU & 0xfffffffffffffff0)) - uVar5;
  lVar8 = lVar6 - uVar5;
  _swift_getAssociatedConformanceWitness
            (uVar11,param_2,lVar3,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init
            (&stack0xffffffffffffff90 + -(lVar4 + 0xfU & 0xfffffffffffffff0),0x10062abc8,0x200,lVar3
             ,uVar11);
  Swift::ExpressibleByIntegerLiteral::_init();
  (**(code **)(lVar9 + 0x18))(lVar8,lVar6,unaff_x20,param_2,lVar9);
  pcVar10 = *(code **)(lVar7 + 8);
  (*pcVar10)(lVar6,param_2);
  bVar2 = Swift::FloatingPoint::get_isNormal();
  if (((bVar2) || (bVar2 = Swift::FloatingPoint::get_isZero(), bVar2)) ||
     (bVar2 = Swift::FloatingPoint::get_isFinite(), !bVar2)) {
    (**(code **)(lVar7 + 0x20))(param_1,lVar8,param_2);
    uVar11 = 0;
  }
  else {
    (*pcVar10)(lVar8,param_2);
    uVar11 = 1;
  }
  (**(code **)(lVar7 + 0x38))(param_1,uVar11,1,param_2);
  return;
}

