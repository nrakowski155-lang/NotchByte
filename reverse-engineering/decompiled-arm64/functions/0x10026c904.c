// rea decompile_all
// name: FUN_10026c904
// address: 0x10026c904
// body: available
// range: 0x10026c904-0x10026c9db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


UnsafeMutableBufferPointer<undefined> FUN_10026c904(void)

{
  undefined *puVar1;
  UnsafeMutableBufferPointer<undefined> to;
  undefined *local_48;
  
  FUN_1001be828(&DAT_100770158);
  Swift::Sequence::_withContiguousStorageIfAvailable();
  if (local_48 == (undefined *)0x0) {
    puVar1 = (undefined *)Swift::Collection::get_count();
    to.unknown = puVar1;
    _swift_slowAlloc(puVar1,0xffffffffffffffff);
    (extension_Foundation)::Foundation::DataProtocol::_copyBytes(to);
    local_48 = to.unknown;
    FUN_10026ca0c(to.unknown,puVar1);
    _swift_slowDealloc(to.unknown,0xffffffffffffffff,0xffffffffffffffff);
  }
  return (UnsafeMutableBufferPointer<undefined>)local_48;
}

