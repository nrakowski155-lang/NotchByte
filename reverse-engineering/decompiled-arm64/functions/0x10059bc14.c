// rea decompile_all
// name: /usr/lib/swift/libswiftDispatch.dylib::(extension_Dispatch)::__C::OS_dispatch_queue::$__allocating_init
// address: 0x10059bc14
// body: available
// range: 0x10059bc14-0x10059bc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* (extension in Dispatch):__C.OS_dispatch_queue.init(label: Swift.String, qos:
   Dispatch.DispatchQoS, attributes: (extension in Dispatch):__C.OS_dispatch_queue.Attributes,
   autoreleaseFrequency: (extension in Dispatch):__C.OS_dispatch_queue.AutoreleaseFrequency, target:
   __C.OS_dispatch_queue?) -> __C.OS_dispatch_queue */

OS_dispatch_queue * __thiscall
(extension_Dispatch)::__C::OS_dispatch_queue::___allocating_init
          (OS_dispatch_queue *this,String label,DispatchQoS qos,Attributes attributes,
          AutoreleaseFrequency autoreleaseFrequency)

{
  OS_dispatch_queue *pOVar1;
  
  pOVar1 = (OS_dispatch_queue *)label.str;
                    /* WARNING: Could not recover jumptable at 0x00010059bc1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____allocating_init_100702d88)
            (pOVar1,label.bridgeObject,qos.unknown,attributes._attributes,autoreleaseFrequency.value
            );
  return pOVar1;
}

