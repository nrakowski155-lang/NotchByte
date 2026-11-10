// rea decompile_all
// name: FUN_100178cac
// address: 0x100178cac
// body: available
// range: 0x100178cac-0x100178d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100178ce0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

_ArrayBuffer<undefined> FUN_100178cac(undefined8 param_1,long param_2)

{
  code *pcVar1;
  undefined *puVar2;
  _ArrayBuffer<undefined> _Var3;
  undefined8 *puVar4;
  
  if (-1 < param_2) {
    if (param_2 == 0) {
      _swift_release(param_1);
      _Var3.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    }
    else {
      puVar2 = &DAT_10076ac98;
      FUN_1000025c4(&DAT_10076ac98);
      _Var3 = Swift::Array<undefined>::_allocateBufferUninitialized(puVar2,puVar2);
      *(long *)(_Var3.unknown + 0x10) = param_2;
      *(undefined8 *)(_Var3.unknown + 0x20) = param_1;
      if (param_2 != 1) {
        *(undefined8 *)(_Var3.unknown + 0x28) = param_1;
        param_2 = param_2 + -2;
        if (param_2 != 0) {
          puVar4 = (undefined8 *)(_Var3.unknown + 0x30);
          do {
            *puVar4 = param_1;
            _swift_retain(param_1);
            param_2 = param_2 + -1;
            puVar4 = puVar4 + 1;
          } while (param_2 != 0);
        }
        _swift_retain(param_1);
      }
    }
    return (_ArrayBuffer<undefined>)_Var3.unknown;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100178d50);
  (*pcVar1)();
}

