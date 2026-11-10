// rea decompile_all
// name: FUN_10021822c
// address: 0x10021822c
// body: available
// range: 0x10021822c-0x10021838f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021822c(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  String SVar9;
  undefined8 uStack_50;
  undefined4 auStack_48 [2];
  
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  lVar2 = *(long *)(param_3 + 0x18);
  lVar5 = 0;
  FUN_100217ac8(0,uVar1,lVar2,param_4);
  lVar3 = -(*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar8 = &stack0xffffffffffffffc0 + lVar3;
  (**(code **)(*(long *)(lVar5 + -8) + 0x10))(puVar8,param_2,lVar5);
  lVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_4,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar5,lVar2,0,0);
  puVar7 = puVar8;
  (**(code **)(*(long *)(lVar6 + -8) + 0x30))(puVar8,1,lVar6);
  if ((int)puVar7 != 1) {
    (**(code **)(*(long *)(lVar2 + -8) + 0x20))(param_1,puVar8 + *(int *)(lVar6 + 0x30),lVar2);
    (**(code **)(*(long *)(lVar5 + -8) + 8))(puVar8,lVar5);
    return;
  }
  *(undefined4 *)((long)auStack_48 + lVar3) = 0;
  *(undefined8 *)((long)&uStack_50 + lVar3) = 0x12e;
  SVar9.bridgeObject = (void *)0x2;
  SVar9.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar9,(StaticString)0xd000000000000020,0x80000001005a9480,
             0x5a9480);
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x100218390);
  (*pcVar4)();
}

