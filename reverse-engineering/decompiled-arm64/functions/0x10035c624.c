// rea decompile_all
// name: thunk_FUN_10035c628
// address: 0x10035c624
// body: available
// range: 0x10035c624-0x10035c627 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010035c650 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined1  [16] thunk_FUN_10035c628(long param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  _ArrayBuffer<undefined> _Var3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10035c698);
    (*pcVar1)();
  }
  _Var3.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
  if (param_1 != 0) {
    uVar2 = 0;
    FUN_100344010(0);
    _Var3 = Swift::Array<undefined>::_allocateBufferUninitialized(uVar2,uVar2);
    *(long *)(_Var3.unknown + 0x10) = param_1;
  }
  lVar4 = 0;
  FUN_100344010();
  uVar5 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  auVar6._8_8_ = _Var3.unknown + (uVar5 + 0x20 & (uVar5 ^ 0xffffffffffffffff));
  auVar6._0_8_ = _Var3.unknown;
  return auVar6;
}

