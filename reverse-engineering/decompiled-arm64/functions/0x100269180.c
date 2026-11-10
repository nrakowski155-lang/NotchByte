// rea decompile_all
// name: FUN_100269180
// address: 0x100269180
// body: available
// range: 0x100269180-0x1002691ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100269180(long param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  __DataStorage *p_Var3;
  undefined1 auVar4 [16];
  
  lVar1 = 0;
  if (param_1 != 0) {
    lVar1 = param_2 - param_1;
  }
  p_Var3 = Foundation::__DataStorage::typeMetadataAccessor();
  _swift_allocObject(p_Var3,*(undefined4 *)(p_Var3 + 0x30),*(undefined2 *)(p_Var3 + 0x34));
  p_Var3 = Foundation::__DataStorage::_init(p_Var3,param_1);
  if (lVar1 < -0x80000000) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1002691f8);
    (*pcVar2)();
  }
  if (0x7fffffff < lVar1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1002691fc);
    (*pcVar2)();
  }
  if (-1 < lVar1) {
    auVar4._0_8_ = lVar1 << 0x20;
    auVar4._8_8_ = p_Var3;
    return auVar4;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100269200);
  (*pcVar2)();
}

