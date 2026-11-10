// rea decompile_all
// name: FUN_10036f960
// address: 0x10036f960
// body: available
// range: 0x10036f960-0x10036fa6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_10036f960(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  code *in_x4;
  long unaff_x21;
  code *local_a0;
  char local_98;
  code *local_90;
  char local_68;
  
  puVar2 = param_1;
  FUN_100265dec(&local_a0);
  if (unaff_x21 == 0) {
    (*in_x4)();
    if (local_a0 == (code *)*puVar2 && local_98 == *(char *)(puVar2 + 1)) {
      if (local_68 == '\x01') {
        _swift_unknownObjectRetain(local_90);
        FUN_100266cbc(&local_a0);
        _swift_unknownObjectRelease(param_1);
        return local_90;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10036fa70);
      (*pcVar1)();
    }
    in_x4 = local_a0;
    thunk_FUN_100457fcc(local_a0,local_98,0xd00000000000001f,0x80000001005bf050,0x1d);
    pcVar1 = in_x4;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,pcVar1,0,0);
    *(code **)pcVar1 = in_x4;
    _swift_willThrow();
    FUN_100266cbc(&local_a0);
  }
  _swift_unknownObjectRelease(param_1);
  return in_x4;
}

