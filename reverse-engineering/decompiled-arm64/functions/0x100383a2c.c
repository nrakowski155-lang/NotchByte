// rea decompile_all
// name: FUN_100383a2c
// address: 0x100383a2c
// body: available
// range: 0x100383a2c-0x100383b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100383b28 to 0x10034dfbc FUN_10034dfbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100383a2c(undefined8 param_1,Hasher param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  __uint64 _Var1;
  
  if ((long)param_2.unknown < 4) {
    if ((long)param_2.unknown < 2) {
      if (param_2.unknown == (undefined *)0x0) {
        _Var1 = 0;
      }
      else {
        if (param_2.unknown != (undefined *)0x1) {
LAB_100383aec:
          Swift::Hasher::_combine(8,param_2);
          FUN_10034dfbc(param_1,param_2.unknown,param_3,param_4,param_5);
          return;
        }
        _Var1 = 1;
      }
    }
    else if (param_2.unknown == (undefined *)0x2) {
      _Var1 = 2;
    }
    else {
      if (param_2.unknown != (undefined *)0x3) goto LAB_100383aec;
      _Var1 = 3;
    }
  }
  else if ((long)param_2.unknown < 6) {
    if (param_2.unknown == (undefined *)0x4) {
      _Var1 = 4;
    }
    else {
      if (param_2.unknown != (undefined *)0x5) goto LAB_100383aec;
      _Var1 = 5;
    }
  }
  else if (param_2.unknown == (undefined *)0x6) {
    _Var1 = 6;
  }
  else {
    if (param_2.unknown != (undefined *)0x7) goto LAB_100383aec;
    _Var1 = 7;
  }
  Swift::Hasher::_combine(_Var1,param_2);
  return;
}

