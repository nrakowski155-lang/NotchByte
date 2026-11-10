// rea decompile_all
// name: FUN_10026272c
// address: 0x10026272c
// body: available
// range: 0x10026272c-0x1002627c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_10026272c(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  
  thunk_FUN_1002879bc();
  puVar2 = param_1;
  thunk_FUN_100287040();
  if (0x7ff < (long)puVar2) {
    return param_1;
  }
  FUN_100261940();
  puVar3 = &DAT_10071ece0;
  _swift_allocError(&DAT_10071ece0,puVar2,0,0);
  *puVar2 = 3;
  _swift_willThrow();
  _swift_unexpectedError(puVar3,"JWTKit/RSA.swift",0x10,1,199);
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1002627c4);
  (*pcVar1)();
}

