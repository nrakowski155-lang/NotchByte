// rea decompile_all
// name: /System/Library/Frameworks/SwiftUI.framework/Versions/A/SwiftUI::SwiftUI::Animation::spring
// address: 0x10059a414
// body: available
// range: 0x10059a414-0x10059a41f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* static SwiftUI.Animation.spring(response: Swift.Double, dampingFraction: Swift.Double,
   blendDuration: Swift.Double) -> SwiftUI.Animation */

Animation SwiftUI::Animation::spring
                    (double response,double dampingFraction,double blendDuration,Animation param_4)

{
                    /* WARNING: Could not recover jumptable at 0x00010059a41c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_spring_100700d88)();
  return (Animation)param_4.unknown;
}

