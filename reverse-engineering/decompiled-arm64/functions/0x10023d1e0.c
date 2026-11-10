// rea decompile_all
// name: FUN_10023d1e0
// address: 0x10023d1e0
// body: available
// range: 0x10023d1e0-0x10023d2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023d1e0(undefined8 param_1,code *param_2,undefined8 param_3,
                  _ContiguousArrayBuffer param_4,undefined8 param_5,undefined8 param_6,long param_7,
                  undefined8 param_8,undefined8 param_9)

{
  UnsafeMutablePointer<undefined> start;
  _ContiguousArrayBuffer _Var1;
  long extraout_x8;
  long unaff_x21;
  long lVar2;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  lVar2 = *(long *)(param_7 + -8);
  _Var1.unknown = param_4.unknown;
  local_68 = param_9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar2 + 0x40));
  start = Swift::_ContiguousArrayBuffer::get_firstElementAddress(_Var1);
  Swift::_ContiguousArrayBuffer::get_count(param_4);
  Swift::UnsafeBufferPointer::_init((__int64)start.unknown);
  (*param_2)(param_1);
  if (unaff_x21 != 0) {
    (**(code **)(lVar2 + 0x20))
              (local_68,auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_7);
  }
  return;
}

