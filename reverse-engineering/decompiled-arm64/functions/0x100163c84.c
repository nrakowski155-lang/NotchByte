// rea decompile_all
// name: FUN_100163c84
// address: 0x100163c84
// body: available
// range: 0x100163c84-0x100163d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100163d38 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100163c84(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  FUN_1000025c4();
  _swift_initStaticObject();
  puVar1 = &DAT_1007697f0;
  FUN_1000025c4(&DAT_1007697f0);
  puVar2 = &DAT_10076a360;
  FUN_1000025c4(&DAT_10076a360);
  puVar3 = &DAT_10076a398;
  FUN_100009b40(&DAT_10076a398,&DAT_1007697f0,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar4 = puVar3;
  FUN_100167ecc();
  FUN_100167ff4();
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (param_1,puVar4,FUN_100163d54,0,puVar1,PTR___type_metadata_for_Swift_String_100701480,
             puVar2,puVar3,puVar4);
  return;
}

