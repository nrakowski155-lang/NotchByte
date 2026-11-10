// rea decompile_all
// name: FUN_10008a3d0
// address: 0x10008a3d0
// body: available
// range: 0x10008a3d0-0x10008a41b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10008a414 to 0x10059b3e0 /usr/lib/swift/libswiftCore.dylib::Swift::String::get_subscript (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10008a3d0(Range<Index> param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  String SVar4;
  
  uVar1 = (ulong)param_2 & 0xffffffffffff;
  if ((param_3 & 0x2000000000000000) != 0) {
    uVar1 = param_3 >> 0x38 & 0xf;
  }
  if ((ulong)param_1.unknown >> 0xe <= uVar1 << 2) {
    uVar2 = 0xb;
    if (((uint)(param_3 >> 0x3c) & (uint)(((ulong)param_2 & 0x800000000000000) == 0)) == 0) {
      uVar2 = 7;
    }
    SVar4.str = (char *)(uVar2 | uVar1 << 0x10);
    SVar4.bridgeObject = param_2;
    Swift::String::get_subscript(param_1,SVar4);
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10008a41c);
  (*pcVar3)();
}

