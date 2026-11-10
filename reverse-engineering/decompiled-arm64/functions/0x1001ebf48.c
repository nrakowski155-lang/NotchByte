// rea decompile_all
// name: FUN_1001ebf48
// address: 0x1001ebf48
// body: available
// range: 0x1001ebf48-0x1001ec033 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ebf48(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  lVar1 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_3,uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = *(long *)(lVar1 + -8);
  uVar2 = *(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar5 = &stack0xffffffffffffffa0 + -uVar2;
  lVar6 = (long)puVar5 - uVar2;
  Swift::Collection::_get_endIndex();
  Swift::Collection::_get_endIndex();
  FUN_1001eb7a8(param_1,lVar6,puVar5,uVar4,*(undefined8 *)(param_2 + 0x18),param_3);
  pcVar3 = *(code **)(lVar7 + 8);
  (*pcVar3)(puVar5,lVar1);
  (*pcVar3)(lVar6,lVar1);
  return;
}

