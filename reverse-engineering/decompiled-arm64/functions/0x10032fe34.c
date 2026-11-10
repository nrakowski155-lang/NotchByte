// rea decompile_all
// name: FUN_10032fe34
// address: 0x10032fe34
// body: available
// range: 0x10032fe34-0x10032ff33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10032fe34(undefined4 *param_1,long param_2,long param_3,long param_4,byte param_5)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  undefined1 auStack_58 [24];
  
  lVar3 = param_4 + 0x10;
  _swift_beginAccess(lVar3,auStack_58,0x21,0);
  if (param_5 < 3) {
    if (param_5 == 0) {
      FUN_1002d49e8();
      if (lVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10032fec4);
        (*pcVar2)();
      }
    }
    else if (param_5 == 1) {
      FUN_1002d4a70();
      if (lVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10032fe9c);
        (*pcVar2)();
      }
    }
    else {
      FUN_1002d4af8();
      if (lVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10032fedc);
        (*pcVar2)();
      }
    }
  }
  else if (param_5 == 3) {
    FUN_1002a9fcc();
    if (lVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10032fed0);
      (*pcVar2)();
    }
  }
  else if (param_5 == 4) {
    FUN_1002a9fd8();
    if (lVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10032feb8);
      (*pcVar2)();
    }
  }
  else {
    FUN_1002aa73c();
    if (lVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10032ff34);
      (*pcVar2)();
    }
  }
  lVar1 = 0;
  if (param_2 != 0) {
    lVar1 = param_3 - param_2;
  }
  param_4 = param_4 + 0x10;
  thunk_FUN_1002d2f40(param_4,lVar3,param_2,lVar1,0,0);
  *param_1 = (int)param_4;
  _swift_endAccess(auStack_58);
  return;
}

