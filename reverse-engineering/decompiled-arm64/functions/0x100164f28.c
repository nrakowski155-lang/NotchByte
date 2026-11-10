// rea decompile_all
// name: FUN_100164f28
// address: 0x100164f28
// body: available
// range: 0x100164f28-0x100165003 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100164fe8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100164f28(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  FUN_1000025c4();
  _swift_initStaticObject();
  puVar1 = &DAT_100622790;
  _swift_getKeyPath(&DAT_100622790);
  puVar2 = &DAT_10076a318;
  FUN_1000025c4(&DAT_10076a318);
  puVar3 = &DAT_10076a2c0;
  FUN_1000025c4(&DAT_10076a2c0);
  puVar4 = &DAT_10076a320;
  FUN_100009b40(&DAT_10076a320,&DAT_10076a318,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar5 = puVar4;
  FUN_100167c94();
  FUN_100167cd4();
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (param_1,puVar5,puVar1,FUN_100165004,0,puVar2,puVar3,puVar4,puVar5);
  return;
}

