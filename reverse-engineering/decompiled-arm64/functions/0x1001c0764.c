// rea decompile_all
// name: FUN_1001c0764
// address: 0x1001c0764
// body: available
// range: 0x1001c0764-0x1001c08af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c0764(long param_1,undefined1 *param_2,long param_3,undefined8 param_4)

{
  bool bVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = *(long *)(lVar2 + -8);
  uVar4 = *(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar3 = &stack0xffffffffffffffa0 + -uVar4;
  lVar6 = (long)puVar3 - uVar4;
  lVar8 = *(long *)(param_3 + -8);
  (**(code **)(lVar8 + 0x10))(param_1,param_2,param_3);
  bVar1 = Swift::Collection::get_isEmpty();
  if (bVar1) {
    Swift::Collection::_get_endIndex();
    pcVar5 = *(code **)(lVar8 + 8);
    puVar3 = param_2;
    lVar8 = param_3;
  }
  else {
    Swift::Collection::_get_startIndex();
    Swift::Collection::_index();
    (**(code **)(lVar8 + 8))(param_2,param_3);
    pcVar5 = *(code **)(lVar7 + 8);
    lVar8 = lVar2;
  }
  (*pcVar5)(puVar3,lVar8);
  lVar8 = 0;
  FUN_1001c08b0(0,param_3,param_4);
  (**(code **)(lVar7 + 0x20))(param_1 + *(int *)(lVar8 + 0x24),lVar6,lVar2);
  return;
}

