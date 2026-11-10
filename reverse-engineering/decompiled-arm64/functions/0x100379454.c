// rea decompile_all
// name: FUN_100379454
// address: 0x100379454
// body: available
// range: 0x100379454-0x1003794db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_100379454(void)

{
  long *unaff_x20;
  String SVar1;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  
  local_30 = *unaff_x20;
  if (local_30 == 0) {
    SVar1.bridgeObject = (void *)0xed00002272657672;
    SVar1.str = (char *)0x6553205053434f22;
  }
  else if (local_30 == 1) {
    SVar1.bridgeObject = (void *)0xe800000000000000;
    SVar1.str = (char *)0x2272657573734922;
  }
  else {
    lStack_28 = unaff_x20[1];
    lStack_18 = unaff_x20[3];
    local_20 = unaff_x20[2];
    _swift_unknownObjectRetain();
    SVar1 = Swift::String::_init(&local_30,&DAT_10073abd0);
  }
  return SVar1;
}

