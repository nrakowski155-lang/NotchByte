// rea decompile_all
// name: FUN_100284c9c
// address: 0x100284c9c
// body: available
// range: 0x100284c9c-0x100284d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100284d18 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100284c9c(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,long param_7)

{
  code *pcVar1;
  __int64 _Var2;
  _ArrayBuffer<undefined> _Var3;
  long lVar4;
  
  if ((param_3 >> 8 & 1) == 0) {
    FUN_10027ebf4(param_1,param_5,
                  *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_7 + 8) + 8) + 8) + 8));
  }
  else {
    lVar4 = *(long *)(*(long *)(*(long *)(param_7 + 8) + 8) + 8);
    _Var2 = Swift::Collection::get_count();
    if (SCARRY8(_Var2,0x20)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100284d84);
      (*pcVar1)();
    }
    FUN_100284f7c();
    _Var3 = Swift::Array<undefined>::_allocateBufferUninitialized
                      (_Var2,PTR___type_metadata_for_Swift_UInt8_1007026c8);
    *(undefined8 *)(_Var3.unknown + 0x10) = 0x20;
    FUN_100291da0(0x20,_Var3.unknown + 0x20,_Var3.unknown + 0x40);
    *(undefined8 *)(_Var3.unknown + 0x10) = 0x20;
    Foundation::Data::_Representation::append
              ((UnsafeRawBufferPointer)(_Var3.unknown + 0x20),
               (_Representation)((char)_Var3.unknown + 0x40));
    _swift_bridgeObjectRelease(_Var3.unknown);
    Foundation::Data::_append(param_1,param_5,*(undefined8 *)(lVar4 + 8));
  }
  return;
}

