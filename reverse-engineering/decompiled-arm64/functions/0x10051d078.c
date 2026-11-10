// rea decompile_all
// name: FUN_10051d078
// address: 0x10051d078
// body: available
// range: 0x10051d078-0x10051d12f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10051d078(long param_1)

{
  undefined1 *puVar1;
  long *unaff_x20;
  code *pcVar2;
  long lVar3;
  undefined1 auStack_58 [24];
  
  puVar1 = auStack_58;
  _swift_beginAccess(unaff_x20 + 2,puVar1,1,0);
  pcVar2 = (code *)unaff_x20[2];
  unaff_x20[2] = param_1;
  _swift_retain(param_1);
  _swift_release();
  (**(code **)(*unaff_x20 + 0xb8))();
  if (pcVar2 != (code *)0x0) {
    lVar3 = unaff_x20[2];
    if (lVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10051d130);
      (*pcVar2)();
    }
    _swift_retain(lVar3);
    (*pcVar2)();
    FUN_100009ecc(pcVar2,puVar1);
    _swift_release(param_1);
    param_1 = lVar3;
  }
  _swift_release(param_1);
  return;
}

