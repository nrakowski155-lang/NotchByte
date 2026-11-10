// rea decompile_all
// name: FUN_100242fa0
// address: 0x100242fa0
// body: available
// range: 0x100242fa0-0x10024304b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100242fa0(__DataStorage *param_1,long param_2,code *param_3)

{
  code *pcVar1;
  __DataStorage *p_Var2;
  __DataStorage *p_Var3;
  long lVar4;
  __DataStorage *unaff_x20;
  undefined1 local_70 [32];
  
  p_Var2 = param_1;
  Foundation::__DataStorage::_get__bytes(unaff_x20,param_1);
  if (p_Var2 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10024304c);
    (*pcVar1)();
  }
  p_Var3 = (__DataStorage *)Foundation::__DataStorage::get__offset(unaff_x20,p_Var2);
  if (!SBORROW8((long)param_1,(long)p_Var3)) {
    if (!SBORROW8(param_2,(long)param_1)) {
      lVar4 = Foundation::__DataStorage::get__length(unaff_x20,p_Var3);
      if (param_2 - (long)param_1 <= lVar4) {
        lVar4 = param_2 - (long)param_1;
      }
      (*param_3)(local_70,p_Var2 + ((long)param_1 - (long)p_Var3),
                 p_Var2 + ((long)param_1 - (long)p_Var3) + lVar4);
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100243048);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100243044);
  (*pcVar1)();
}

