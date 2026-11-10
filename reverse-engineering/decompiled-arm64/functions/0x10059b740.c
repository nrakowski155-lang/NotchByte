// rea decompile_all
// name: /usr/lib/swift/libswift_Concurrency.dylib::Swift::AsyncStream::$makeStream
// address: 0x10059b740
// body: available
// range: 0x10059b740-0x10059b74b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* static Swift.AsyncStream.makeStream(of: A.Type, bufferingPolicy:
   Swift.AsyncStream<A>.Continuation.BufferingPolicy) -> (stream: Swift.AsyncStream<A>,
   continuation: Swift.AsyncStream<A>.Continuation) */

tuple2_conflict4 Swift::AsyncStream::_makeStream(BufferingPolicy of,AsyncStream bufferingPolicy)

{
  AsyncStream<undefined> AVar1;
  tuple2_conflict4 tVar2;
  
  AVar1.unknown = (undefined *)(ulong)(byte)of.value;
                    /* WARNING: Could not recover jumptable at 0x00010059b748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__makeStream_100702f50)();
  tVar2.continuation.unknown = bufferingPolicy.unknown;
  tVar2.stream.unknown = AVar1.unknown;
  return tVar2;
}

