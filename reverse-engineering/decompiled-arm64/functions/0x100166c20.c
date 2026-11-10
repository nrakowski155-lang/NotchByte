// rea decompile_all
// name: FUN_100166c20
// address: 0x100166c20
// body: available
// range: 0x100166c20-0x100166cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100166ce0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100166c20(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  FUN_1000025c4();
  _swift_initStaticObject();
  puVar1 = &DAT_1006226f8;
  _swift_getKeyPath(&DAT_1006226f8);
  puVar2 = &DAT_100769120;
  FUN_1000025c4(&DAT_100769120);
  puVar3 = &DAT_10076a200;
  FUN_1000025c4(&DAT_10076a200);
  puVar4 = &DAT_10076a250;
  FUN_100009b40(&DAT_10076a250,&DAT_100769120,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar5 = puVar4;
  FUN_100167a38();
  FUN_100167a78();
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (param_1,puVar5,puVar1,FUN_100166cfc,0,puVar2,puVar3,puVar4,puVar5);
  return;
}

