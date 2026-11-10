// rea decompile_all
// name: FUN_10013dfa0
// address: 0x10013dfa0
// body: available
// range: 0x10013dfa0-0x10013e04b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10013e048 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10013dfa0(code *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  URL UVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  puVar1 = &DAT_100768eb0;
  FUN_1000025c4();
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar4 = *(long *)(UVar2.unknown + -8);
  uVar3 = (ulong)*(byte *)(lVar4 + 0x50);
  uVar5 = uVar3 + 0x20 & (uVar3 ^ 0xffffffffffffffff);
  _swift_allocObject(puVar1,uVar5 + *(long *)(lVar4 + 0x48),uVar3 | 7);
  *(undefined8 *)(puVar1 + 0x18) = 2;
  *(undefined8 *)(puVar1 + 0x10) = 1;
  (**(code **)(lVar4 + 0x10))(puVar1 + uVar5,param_3,UVar2.unknown);
  (*param_1)(puVar1);
  _swift_bridgeObjectRelease(puVar1);
  return;
}

