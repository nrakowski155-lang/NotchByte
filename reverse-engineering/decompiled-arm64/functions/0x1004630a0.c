// rea decompile_all
// name: FUN_1004630a0
// address: 0x1004630a0
// body: available
// range: 0x1004630a0-0x10046313b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100463130 to 0x10059b3e0 /usr/lib/swift/libswiftCore.dylib::Swift::String::get_subscript (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004630a0(ulong param_1,char *param_2,void *param_3)

{
  ulong uVar1;
  ulong uVar2;
  Index IVar3;
  code *pcVar4;
  undefined *puVar5;
  Index limitedBy;
  String SVar6;
  String SVar7;
  
  if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100463138);
    (*pcVar4)();
  }
  uVar1 = (ulong)param_2 & 0xffffffffffff;
  if (((ulong)param_3 & 0x2000000000000000) != 0) {
    uVar1 = (ulong)param_3 >> 0x38 & 0xf;
  }
  uVar2 = 0xb;
  if (((uint)((ulong)param_3 >> 0x3c) & (uint)(((ulong)param_2 & 0x800000000000000) == 0)) == 0) {
    uVar2 = 7;
  }
  limitedBy._byteNumber = uVar2 | uVar1 << 0x10;
  puVar5 = (undefined *)0xf;
  SVar7.bridgeObject = param_3;
  SVar7.str = param_2;
  Swift::String::_index((Index)0xf,param_1,limitedBy,SVar7);
  IVar3._byteNumber = limitedBy._byteNumber;
  if ((param_1 & 1) == 0) {
    IVar3._byteNumber = (__int64)puVar5;
  }
  if ((ulong)IVar3._byteNumber >> 0xe <= uVar1 << 2) {
    SVar6.bridgeObject = param_2;
    SVar6.str = (char *)limitedBy._byteNumber;
    Swift::String::get_subscript((Range<Index>)IVar3._byteNumber,SVar6);
    return;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x10046313c);
  (*pcVar4)();
}

