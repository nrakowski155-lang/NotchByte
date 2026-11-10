// rea decompile_all
// name: /System/Library/Frameworks/SwiftData.framework/Versions/A/SwiftData::SwiftData::ModelConfiguration::$init
// address: 0x10059ad80
// body: available
// range: 0x10059ad80-0x10059ad8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* SwiftData.ModelConfiguration.init(_: Swift.String?, schema: SwiftData.Schema?,
   isStoredInMemoryOnly: Swift.Bool, allowsSave: Swift.Bool, groupContainer:
   SwiftData.ModelConfiguration.GroupContainer, cloudKitDatabase:
   SwiftData.ModelConfiguration.CloudKitDatabase) -> SwiftData.ModelConfiguration */

ModelConfiguration
SwiftData::ModelConfiguration::_init
          (bool param_1,bool schema,GroupContainer isStoredInMemoryOnly,CloudKitDatabase allowsSave)

{
  ModelConfiguration MVar1;
  
  MVar1.unknown = (undefined *)(ulong)param_1;
                    /* WARNING: Could not recover jumptable at 0x00010059ad88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__init_1006ff310)(MVar1.unknown,schema);
  return (ModelConfiguration)MVar1.unknown;
}

