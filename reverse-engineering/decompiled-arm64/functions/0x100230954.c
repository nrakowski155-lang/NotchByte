// rea decompile_all
// name: FUN_100230954
// address: 0x100230954
// body: available
// range: 0x100230954-0x100230a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100230954(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 auStack_70 [8];
  
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  lVar4 = *(long *)(param_3 + -8);
  puVar5 = auStack_70 + -(*(long *)(lVar4 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar6 = *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_4 + 8) + 8) + 8) + 0x10);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar6,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar3 = *(long *)(*(long *)(lVar2 + -8) + 0x40);
  _swift_getAssociatedConformanceWitness
            (uVar6,param_3,lVar2,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init
            ((long)puVar5 - (lVar3 + 0xfU & 0xfffffffffffffff0),0x10062abd0,0x500,lVar2,uVar6);
  Swift::ExpressibleByIntegerLiteral::_init();
  (**(code **)(*(long *)(*(long *)(param_4 + 0x10) + 8) + 0x90))(param_1,puVar5,param_2,param_3);
  (**(code **)(lVar4 + 8))(puVar5,param_3);
  return;
}

