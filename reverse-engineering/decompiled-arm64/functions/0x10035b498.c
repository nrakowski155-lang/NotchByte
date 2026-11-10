// rea decompile_all
// name: FUN_10035b498
// address: 0x10035b498
// body: available
// range: 0x10035b498-0x10035b503 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10035b498(__int64 param_1,long param_2)

{
  Hasher HVar1;
  undefined8 *unaff_x20;
  undefined8 uVar2;
  undefined1 auStack_78 [72];
  
  Swift::Hasher::init(param_1);
  uVar2 = *unaff_x20;
  _swift_bridgeObjectRetain(uVar2);
  FUN_10033fa48(auStack_78,uVar2);
  _swift_bridgeObjectRelease(uVar2);
  HVar1.unknown = auStack_78;
  FUN_100342818((long)*(int *)(param_2 + 0x14));
  Swift::Hasher::_finalize(HVar1);
  return;
}

