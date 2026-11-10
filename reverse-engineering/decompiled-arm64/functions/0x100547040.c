// rea decompile_all
// name: FUN_100547040
// address: 0x100547040
// body: available
// range: 0x100547040-0x100547107 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100547040(undefined8 param_1,uint param_2)

{
  long lVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  long *unaff_x20;
  long lVar5;
  
  lVar5 = *unaff_x20;
  uVar3 = param_2;
  thunk_FUN_10000e988();
  lVar4 = *(long *)(lVar5 + 0x10);
  lVar1 = lVar4 + ((ulong)~uVar3 & 1);
  if (SCARRY8(lVar4,(ulong)~uVar3 & 1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1005470f8);
    (*pcVar2)();
  }
  lVar4 = *(long *)(lVar5 + 0x18);
  if ((lVar4 < lVar1) || ((param_2 & 1) == 0)) {
    if ((lVar4 < lVar1) || ((param_2 & 1) != 0)) {
      param_2 = param_2 & 1;
      FUN_100595134(lVar1);
      thunk_FUN_10000e988(param_1);
      if ((uVar3 & 1) != (param_2 & 1)) {
        FUN_100527cbc(0);
        Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100547108);
        (*pcVar2)();
      }
    }
    else {
      FUN_100594c1c();
    }
  }
  return;
}

