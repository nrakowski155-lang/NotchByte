// rea decompile_all
// name: FUN_10028e354
// address: 0x10028e354
// body: available
// range: 0x10028e354-0x10028e3db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028e3d8 to 0x10028e3dc FUN_10028e3dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028e354(undefined8 param_1)

{
  Hasher into;
  __int64 _Var1;
  long unaff_x20;
  undefined1 auStack_78 [72];
  
  Swift::Hasher::init(*(__int64 *)(unaff_x20 + 0x28));
  FUN_10027a3d4(0);
  FUN_100002a04(&DAT_100771a78,FUN_10027a3d4,&TargetProtocolConformanceDescriptor_10062ecb4);
  into.unknown = auStack_78;
  (extension_CoreFoundation)::CoreFoundation::_CFObject::hash(into);
  _Var1 = Swift::Hasher::_finalize(into);
  FUN_10028e3dc(param_1,_Var1);
  return;
}

