// rea decompile_all
// name: FUN_100552224
// address: 0x100552224
// body: available
// range: 0x100552224-0x1005522d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100552224(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  undefined1 (*pauVar3) [16];
  undefined8 uVar4;
  undefined1 local_70 [32];
  undefined8 local_50 [2];
  
  pcVar2 = (code *)local_70;
  uVar4 = *(undefined8 *)(*(long *)(param_3 + 8) + 8);
  Swift::Collection::_get_startIndex();
  local_50[0] = local_70._0_8_;
  Swift::BidirectionalCollection::_index((__int64)local_50);
  local_50[0] = local_50[1];
  pauVar3 = (undefined1 (*) [16])local_50;
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (local_70,pauVar3,param_2,uVar4);
  auVar1 = *pauVar3;
  _swift_bridgeObjectRetain(*(undefined8 *)(*pauVar3 + 8));
  (*pcVar2)(local_70,0);
  return auVar1;
}

