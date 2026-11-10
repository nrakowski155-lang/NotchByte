// rea decompile_all
// name: FUN_10042eee0
// address: 0x10042eee0
// body: available
// range: 0x10042eee0-0x10042efbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042eee0(ulong param_1,UTF8View param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  
  if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10042ef84);
    (*pcVar3)();
  }
  uVar1 = (ulong)param_2.unknown & 0xffffffffffff;
  if ((param_3 & 0x2000000000000000) != 0) {
    uVar1 = param_3 >> 0x38 & 0xf;
  }
  uVar5 = uVar1 << 0x10;
  if ((param_3 >> 0x3c & 1) == 0) {
    uVar4 = uVar5;
    if (param_1 <= uVar1) {
      uVar4 = param_1 << 0x10;
    }
  }
  else {
    uVar2 = 0xb;
    if (((ulong)param_2.unknown & 0x800000000000000) != 0) {
      uVar2 = 7;
    }
    uVar4 = 0;
    Swift::String::UTF8View::__foreignIndex((Index)0xf,param_1,(Index)(uVar5 | uVar2),param_2);
    if ((param_1 & 1) != 0) {
      uVar4 = uVar5;
    }
  }
  if (uVar4 >> 0xe <= uVar1 << 2) {
    FUN_1003e025c();
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10042efc0);
  (*pcVar3)();
}

