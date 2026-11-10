// rea decompile_all
// name: FUN_1005316e4
// address: 0x1005316e4
// body: available
// range: 0x1005316e4-0x1005317d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001005317bc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1005316e4(undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar1 = &DAT_100741af0;
  _swift_allocObject(&DAT_100741af0,0x30,7);
  *(undefined8 *)(puVar1 + 0x10) = param_2;
  puVar1[0x18] = param_3;
  *(undefined8 *)(puVar1 + 0x20) = param_4;
  *(undefined8 *)(puVar1 + 0x28) = param_5;
  _swift_bridgeObjectRetain_n(param_2,2);
  _swift_retain(param_5);
  puVar2 = &DAT_100780328;
  FUN_1001be828(&DAT_100780328);
  puVar3 = &DAT_100780330;
  FUN_1001d7668(&DAT_100780330,&DAT_100780328,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar4 = puVar3;
  FUN_100531850();
  FUN_100531b98();
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (param_1,puVar4,FUN_100531b88,puVar1,puVar2,
             PTR___type_metadata_for_Swift_String_100701480,&DAT_1007419f0,puVar3,puVar4);
  return;
}

