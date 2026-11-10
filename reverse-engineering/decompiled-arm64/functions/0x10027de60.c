// rea decompile_all
// name: FUN_10027de60
// address: 0x10027de60
// body: available
// range: 0x10027de60-0x10027df13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027de60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  CollectionOfOne<Array<__int8>> CVar1;
  undefined1 auStack_90 [16];
  undefined8 *local_80;
  undefined **ppuStack_78;
  undefined1 local_68 [16];
  undefined *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  (extension_Foundation)::Swift::Array<undefined>::_get_regions();
  _swift_bridgeObjectRelease();
  CVar1 = (extension_Foundation)::Swift::Array<undefined>::_get_regions();
  local_80 = &local_50;
  ppuStack_78 = &local_58;
  local_58 = CVar1.unknown;
  local_50 = param_3;
  uStack_48 = param_4;
  FUN_10027e288(local_68,FUN_10027f26c,auStack_90,param_1,param_2);
  _swift_bridgeObjectRelease(CVar1.unknown);
  return;
}

