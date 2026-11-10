// rea decompile_all
// name: FUN_100468cbc
// address: 0x100468cbc
// body: available
// range: 0x100468cbc-0x100468e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100468cbc(undefined8 param_1,long param_2,long param_3)

{
  undefined *puVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  long lVar8;
  
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  lVar8 = *(long *)(param_2 + -8);
  puVar6 = &stack0xffffffffffffffa0 + -(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar7 = *(undefined8 *)(*(long *)(param_3 + 0x18) + 0x10);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar7,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar5 = *(long *)(*(long *)(lVar4 + -8) + 0x40);
  _swift_getAssociatedConformanceWitness
            (uVar7,param_2,lVar4,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init
            ((long)puVar6 - (lVar5 + 0xfU & 0xfffffffffffffff0),0x10062abb0,0x100,lVar4,uVar7);
  Swift::ExpressibleByIntegerLiteral::_init();
  lVar4 = *(long *)(*(long *)(param_3 + 0x20) + 8);
  bVar3 = Swift::Comparable::>__infix(param_1,puVar6,param_2);
  (**(code **)(lVar8 + 8))(puVar6,param_2);
  if (!bVar3) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100468e1c);
    (*pcVar2)();
  }
  (**(code **)(lVar8 + 0x10))(puVar6,param_1,param_2);
  FUN_100468830(puVar6,param_2,param_3);
  if (lVar4 != 0) {
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100468e20);
  (*pcVar2)();
}

