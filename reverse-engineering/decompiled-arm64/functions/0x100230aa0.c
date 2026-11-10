// rea decompile_all
// name: FUN_100230aa0
// address: 0x100230aa0
// body: available
// range: 0x100230aa0-0x100230cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100230aa0(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  lVar5 = *(long *)(param_4 + 8);
  lVar3 = *(long *)(*(long *)(lVar5 + 8) + 8);
  uVar12 = *(undefined8 *)(lVar3 + 0x10);
  lVar2 = 0;
  local_88 = param_2;
  local_80 = param_4;
  _swift_getAssociatedTypeWitness
            (0,uVar12,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar7 = (long)&local_90 - (*(long *)(*(long *)(lVar2 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar8 = *(long *)(param_3 + -8);
  uVar4 = *(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar11 = lVar7 - uVar4;
  lVar9 = lVar11 - uVar4;
  lVar10 = lVar9 - uVar4;
  _swift_getAssociatedConformanceWitness
            (uVar12,param_3,lVar2,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  local_90 = uVar12;
  Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar7,0x10062abb8,0x300,lVar2,uVar12);
  Swift::ExpressibleByIntegerLiteral::_init();
  (**(code **)(lVar5 + 0x18))(lVar9,local_88,lVar11,param_3,lVar5);
  pcVar6 = *(code **)(lVar8 + 8);
  (*pcVar6)(lVar11,param_3);
  (**(code **)(*(long *)(*(long *)(local_80 + 0x10) + 8) + 0x40))(lVar10,lVar9,param_3);
  (*pcVar6)(lVar9,param_3);
  Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar7,0x10062abc0,0x201,lVar2,local_90);
  Swift::ExpressibleByIntegerLiteral::_init();
  Swift::Numeric::__infix(lVar9,lVar11,lVar10,param_3,lVar3);
  (*pcVar6)(lVar11,param_3);
  Swift::Numeric::__infix(param_1,lVar9,lVar10,param_3,lVar3);
  (*pcVar6)(lVar9,param_3);
  (*pcVar6)(lVar10,param_3);
  return;
}

