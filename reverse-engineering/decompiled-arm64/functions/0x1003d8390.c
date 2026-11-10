// rea decompile_all
// name: FUN_1003d8390
// address: 0x1003d8390
// body: available
// range: 0x1003d8390-0x1003d8443 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_1003d8390(undefined8 param_1,byte param_2,undefined8 param_3)

{
  undefined *puVar1;
  long extraout_x8;
  byte *pbVar2;
  byte local_40 [8];
  undefined8 local_38;
  
  puVar1 = &DAT_100774750;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  pbVar2 = local_40 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_40[0] = param_2;
  local_38 = param_3;
  FUN_100341950(param_1,pbVar2);
  _swift_bridgeObjectRetain(param_3);
  FUN_10035acf4(pbVar2);
  FUN_1003da754(pbVar2);
  _swift_bridgeObjectRelease(local_38);
  _swift_bridgeObjectRetain(param_3);
  return param_2 & 1;
}

