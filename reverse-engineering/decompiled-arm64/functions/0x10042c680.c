// rea decompile_all
// name: FUN_10042c680
// address: 0x10042c680
// body: available
// range: 0x10042c680-0x10042c71f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042c680(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  long extraout_x8;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  code *pcVar5;
  
  lVar1 = 0;
  FUN_100429128(0,param_3);
  lVar4 = *(long *)(lVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar4 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar3 = (undefined8 *)(&stack0xffffffffffffffc0 + -extraout_x8);
  uVar2 = *param_2;
  *puVar3 = uVar2;
  _swift_storeEnumTagMultiPayload(puVar3,lVar1,1);
  pcVar5 = *(code **)(lVar4 + 0x28);
  _swift_bridgeObjectRetain(uVar2);
  (*pcVar5)(param_1,puVar3,lVar1);
  return;
}

