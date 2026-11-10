// rea decompile_all
// name: FUN_1000e0334
// address: 0x1000e0334
// body: available
// range: 0x1000e0334-0x1000e03db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000e03d0 to 0x10059b3e0 /usr/lib/swift/libswiftCore.dylib::Swift::String::get_subscript (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e0334(long param_1,char *param_2,void *param_3)

{
  ulong uVar1;
  Range<Index> RVar2;
  code *pcVar3;
  Index IVar4;
  ulong uVar5;
  Index IVar6;
  String SVar7;
  String SVar8;
  
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1000e03d8);
    (*pcVar3)();
  }
  uVar1 = (ulong)param_2 & 0xffffffffffff;
  if (((ulong)param_3 & 0x2000000000000000) != 0) {
    uVar1 = (ulong)param_3 >> 0x38 & 0xf;
  }
  uVar5 = 0xb;
  if (((uint)((ulong)param_3 >> 0x3c) & (uint)(((ulong)param_2 & 0x800000000000000) == 0)) == 0) {
    uVar5 = 7;
  }
  IVar6._byteNumber = uVar5 | uVar1 << 0x10;
  uVar5 = -param_1;
  SVar8.bridgeObject = param_3;
  SVar8.str = param_2;
  IVar4._byteNumber = IVar6._byteNumber;
  Swift::String::_index(IVar6,uVar5,(Index)0xf,SVar8);
  RVar2.unknown = (undefined *)0xf;
  if ((uVar5 & 1) == 0) {
    RVar2.unknown = (undefined *)IVar4._byteNumber;
  }
  if ((ulong)RVar2.unknown >> 0xe <= uVar1 << 2) {
    SVar7.bridgeObject = param_2;
    SVar7.str = (char *)IVar6._byteNumber;
    Swift::String::get_subscript(RVar2,SVar7);
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1000e03dc);
  (*pcVar3)();
}

