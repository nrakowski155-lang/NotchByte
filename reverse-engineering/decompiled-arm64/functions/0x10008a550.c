// rea decompile_all
// name: FUN_10008a550
// address: 0x10008a550
// body: available
// range: 0x10008a550-0x10008a62f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10008a624 to 0x10059b32c /usr/lib/swift/libswiftCore.dylib::Swift::String::UTF8View::_foreignDistance (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10008a550(Index param_1,Index param_2,UTF8View param_3,ulong param_4)

{
  ulong uVar1;
  code *pcVar2;
  long lVar3;
  uint uVar4;
  
  uVar4 = (uint)((ulong)param_3.unknown >> 0x3b) & 1;
  if ((param_4 & 0x1000000000000000) == 0) {
    uVar4 = 1;
  }
  if ((param_1._byteNumber & 0xcU) == 4L << (ulong)uVar4) {
    FUN_100089fa0(param_1._byteNumber,param_3.unknown,param_4);
  }
  if ((param_2._byteNumber & 0xcU) == 4L << (ulong)uVar4) {
    FUN_100089fa0(param_2._byteNumber,param_3.unknown,param_4);
  }
  if ((param_4 >> 0x3c & 1) != 0) {
    uVar1 = (ulong)param_3.unknown & 0xffffffffffff;
    if ((param_4 & 0x2000000000000000) != 0) {
      uVar1 = param_4 >> 0x38 & 0xf;
    }
    if ((ulong)param_1._byteNumber >> 0x10 <= uVar1) {
      if ((ulong)param_2._byteNumber >> 0x10 <= uVar1) {
        lVar3 = Swift::String::UTF8View::_foreignDistance(param_1,param_2,param_3);
        return lVar3;
      }
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10008a630);
      (*pcVar2)();
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10008a62c);
    (*pcVar2)();
  }
  return ((ulong)param_2._byteNumber >> 0x10) - ((ulong)param_1._byteNumber >> 0x10);
}

