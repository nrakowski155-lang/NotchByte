// rea decompile_all
// name: FUN_1001ebe58
// address: 0x1001ebe58
// body: available
// range: 0x1001ebe58-0x1001ebf47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001ebef0 to 0x1001ebf48 FUN_1001ebf48 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ebe58(undefined8 param_1,long param_2,undefined8 param_3)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_3,uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = *(long *)(lVar2 + -8);
  lVar3 = *(long *)(lVar5 + 0x40);
  bVar1 = Swift::Collection::get_isEmpty();
  if (bVar1) {
    FUN_1001ebf48(param_1,param_2,param_3);
    return;
  }
  Swift::Collection::_get_startIndex();
  FUN_1001eb6e0(param_1,&stack0xffffffffffffffb0 + -(lVar3 + 0xfU & 0xfffffffffffffff0),uVar4,
                *(undefined8 *)(param_2 + 0x18),param_3);
  (**(code **)(lVar5 + 8))(&stack0xffffffffffffffb0 + -(lVar3 + 0xfU & 0xfffffffffffffff0),lVar2);
  return;
}

