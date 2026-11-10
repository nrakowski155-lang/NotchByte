// rea decompile_all
// name: FUN_1000e02ac
// address: 0x1000e02ac
// body: available
// range: 0x1000e02ac-0x1000e0333 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000e032c to 0x10059b3e0 /usr/lib/swift/libswiftCore.dylib::Swift::String::get_subscript (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e02ac(ulong param_1,char *param_2,void *param_3)

{
  ulong uVar1;
  code *pcVar2;
  char *pcVar3;
  Index limitedBy;
  String SVar4;
  String SVar5;
  
  if (-1 < (long)param_1) {
    pcVar3 = param_2;
    if (((ulong)param_3 & 0x2000000000000000) != 0) {
      pcVar3 = (char *)((ulong)param_3 >> 0x38 & 0xf);
    }
    uVar1 = 0xb;
    if (((uint)((ulong)param_3 >> 0x3c) & (uint)(((ulong)param_2 & 0x800000000000000) == 0)) == 0) {
      uVar1 = 7;
    }
    limitedBy._byteNumber = uVar1 | (long)pcVar3 << 0x10;
    pcVar3 = (char *)0xf;
    SVar5.bridgeObject = param_3;
    SVar5.str = param_2;
    Swift::String::_index((Index)0xf,param_1,limitedBy,SVar5);
    if ((param_1 & 1) == 0) {
      limitedBy._byteNumber = (__int64)pcVar3;
    }
    SVar4.bridgeObject = param_2;
    SVar4.str = (char *)limitedBy._byteNumber;
    Swift::String::get_subscript((Range<Index>)0xf,SVar4);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1000e0334);
  (*pcVar2)();
}

