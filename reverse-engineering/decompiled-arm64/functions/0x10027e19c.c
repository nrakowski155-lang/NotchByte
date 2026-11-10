// rea decompile_all
// name: FUN_10027e19c
// address: 0x10027e19c
// body: available
// range: 0x10027e19c-0x10027e287 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027e19c(undefined8 *param_1,__DataStorage *param_2,long param_3,__DataStorage *param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  code *pcVar1;
  __DataStorage *p_Var2;
  __DataStorage *p_Var3;
  long lVar4;
  long unaff_x21;
  
  p_Var2 = param_2;
  Foundation::__DataStorage::_get__bytes(param_4,param_2);
  p_Var3 = (__DataStorage *)0x0;
  if (p_Var2 != (__DataStorage *)0x0) {
    p_Var3 = (__DataStorage *)Foundation::__DataStorage::get__offset(param_4,p_Var2);
    if (SBORROW8((long)param_2,(long)p_Var3)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10027e288);
      (*pcVar1)();
    }
    p_Var2 = p_Var2 + ((long)param_2 - (long)p_Var3);
  }
  if (!SBORROW8(param_3,(long)param_2)) {
    lVar4 = Foundation::__DataStorage::get__length(param_4,p_Var3);
    if (param_3 - (long)param_2 <= lVar4) {
      lVar4 = param_3 - (long)param_2;
    }
    p_Var3 = (__DataStorage *)0x0;
    if (p_Var2 != (__DataStorage *)0x0) {
      p_Var3 = p_Var2 + lVar4;
    }
    FUN_100331764(param_6,param_7,param_8,param_9,p_Var2,p_Var3);
    _swift_release(param_5);
    if (unaff_x21 == 0) {
      *param_1 = param_6;
      param_1[1] = param_7;
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10027e284);
  (*pcVar1)();
}

