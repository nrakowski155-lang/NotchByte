// rea decompile_all
// name: FUN_10028cf0c
// address: 0x10028cf0c
// body: available
// range: 0x10028cf0c-0x10028cfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__DataStorage *
FUN_10028cf0c(__DataStorage *param_1,long param_2,__DataStorage *param_3,long param_4)

{
  long lVar1;
  code *pcVar2;
  __DataStorage *p_Var3;
  __DataStorage *p_Var4;
  long lVar5;
  undefined1 auStack_58 [24];
  
  p_Var3 = param_1;
  Foundation::__DataStorage::_get__bytes(param_3,param_1);
  p_Var4 = (__DataStorage *)0x0;
  if (p_Var3 != (__DataStorage *)0x0) {
    p_Var4 = (__DataStorage *)Foundation::__DataStorage::get__offset(param_3,p_Var3);
    if (SBORROW8((long)param_1,(long)p_Var4)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028cfc8);
      (*pcVar2)();
    }
    p_Var3 = p_Var3 + ((long)param_1 - (long)p_Var4);
  }
  if (!SBORROW8(param_2,(long)param_1)) {
    lVar5 = Foundation::__DataStorage::get__length(param_3,p_Var4);
    if (param_2 - (long)param_1 <= lVar5) {
      lVar5 = param_2 - (long)param_1;
    }
    lVar1 = 0;
    if (p_Var3 != (__DataStorage *)0x0) {
      lVar1 = lVar5;
    }
    _swift_beginAccess(param_4 + 0x10,auStack_58,0x21,0);
    thunk_FUN_1002c861c(p_Var3,lVar1,param_4 + 0x10);
    _swift_endAccess(auStack_58);
    return p_Var3;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10028cfc4);
  (*pcVar2)();
}

