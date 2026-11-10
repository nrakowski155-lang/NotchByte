// rea decompile_all
// name: FUN_1003265d4
// address: 0x1003265d4
// body: available
// range: 0x1003265d4-0x100326643 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003265d4(long param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  long lVar2;
  
  if ((param_3 == 0) || (pvVar1 = _memchr(param_2,0,param_3), pvVar1 == (void *)0x0)) {
    lVar2 = param_1 + 0x38;
    FUN_100326644(lVar2,param_1 + 0x40,param_2,param_3);
    if ((int)lVar2 != 0) {
      return 1;
    }
  }
  *(undefined1 *)(param_1 + 0x58) = 1;
  return 0;
}

