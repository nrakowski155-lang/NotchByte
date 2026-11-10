// rea decompile_all
// name: FUN_100196614
// address: 0x100196614
// body: available
// range: 0x100196614-0x1001966bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100196698 to 0x10059b5c0 /usr/lib/swift/libswiftCore.dylib::Swift::Array<undefined>::$_createNewBuffer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100196614(long param_1)

{
  _CocoaArrayWrapper _Var1;
  undefined *puVar2;
  undefined8 *unaff_x20;
  undefined *puVar3;
  
  puVar3 = (undefined *)*unaff_x20;
  puVar2 = puVar3;
  _swift_isUniquelyReferenced_nonNull_bridgeObject();
  *unaff_x20 = puVar3;
  if ((((int)puVar2 != 0) && (puVar2 = (undefined *)0x0, -1 < (long)puVar3)) &&
     (((ulong)puVar3 >> 0x3e & 1) == 0)) {
    if (param_1 <= (long)(*(ulong *)(((ulong)puVar3 & 0xffffffffffffff8) + 0x18) >> 1)) {
      return puVar2;
    }
    puVar2 = (undefined *)0x1;
  }
  if ((ulong)puVar3 >> 0x3e != 0) {
    _Var1.unknown = (undefined *)((ulong)puVar3 & 0xffffffffffffff8);
    if ((long)puVar3 < 0) {
      _Var1.unknown = puVar3;
    }
    Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  Swift::Array<undefined>::__createNewBuffer();
  return puVar2;
}

