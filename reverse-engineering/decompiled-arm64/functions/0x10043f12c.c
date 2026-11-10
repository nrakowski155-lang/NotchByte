// rea decompile_all
// name: FUN_10043f12c
// address: 0x10043f12c
// body: available
// range: 0x10043f12c-0x10043f1af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10043f12c(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  long local_38;
  
  if (SBORROW8(param_2,1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10043f1ac);
    (*pcVar1)();
  }
  if (6 < param_2 + 0xefffffffffffffffU >> 0x3d) {
    local_38 = (param_2 + -1) * 8;
    uVar2 = *(undefined8 *)(param_4 + 8);
    FUN_100431fd4();
    Swift::BinaryInteger::_init
              (param_1,&local_38,PTR___type_metadata_for_Swift_Int_100701880,param_2,param_3,uVar2);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10043f1b0);
  (*pcVar1)();
}

