// rea decompile_all
// name: FUN_10040729c
// address: 0x10040729c
// body: available
// range: 0x10040729c-0x1004073a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10040729c(undefined8 param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *in_x4;
  undefined8 *in_x5;
  long unaff_x21;
  undefined8 *local_a0;
  byte local_98;
  undefined8 *local_90;
  char local_68;
  
  FUN_100265dec(&local_a0);
  if (unaff_x21 == 0) {
    if ((local_a0 == in_x4) && ((uint)local_98 == ((uint)in_x5 & 0xff))) {
      if (local_68 == '\x01') {
        _swift_unknownObjectRetain(local_90);
        FUN_100266cbc(&local_a0);
        _swift_unknownObjectRelease(param_1);
        return local_90;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004073a8);
      (*pcVar1)();
    }
    in_x5 = local_a0;
    thunk_FUN_100457fcc(local_a0,local_98,0xd00000000000001f,0x80000001005bf050,0x1d);
    puVar2 = in_x5;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
    *puVar2 = in_x5;
    _swift_willThrow();
    FUN_100266cbc(&local_a0);
  }
  _swift_unknownObjectRelease(param_1);
  return in_x5;
}

