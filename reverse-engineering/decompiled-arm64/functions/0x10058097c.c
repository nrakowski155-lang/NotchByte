// rea decompile_all
// name: FUN_10058097c
// address: 0x10058097c
// body: available
// range: 0x10058097c-0x100580b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100580b18 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10058097c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  NSArray *pNVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar1 = &DAT_100782248;
  FUN_1001be828();
  _swift_allocObject();
  *(undefined8 *)(puVar1 + 0x18) = 2;
  *(undefined8 *)(puVar1 + 0x10) = 1;
  *(undefined **)(puVar1 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
  *(undefined8 *)(puVar1 + 0x20) = 0;
  *(undefined8 *)(puVar1 + 0x28) = 0xe000000000000000;
  pNVar2 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar1);
  NSSharingService::sharingServicesForItems_
            ((ID)&_OBJC_CLASS___NSSharingService,"sharingServicesForItems:",pNVar2);
  FUN_100580de8(0);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  puVar1 = &DAT_1006807b0;
  _swift_getKeyPath(&DAT_1006807b0);
  puVar3 = &DAT_1007451a0;
  _swift_allocObject(&DAT_1007451a0,0x20,7);
  *(undefined8 *)(puVar3 + 0x10) = param_3;
  *(undefined8 *)(puVar3 + 0x18) = param_4;
  _swift_retain(param_4);
  puVar4 = &DAT_100782258;
  FUN_1001be828(&DAT_100782258);
  puVar5 = &DAT_100782240;
  FUN_1001be828(&DAT_100782240);
  puVar6 = &DAT_100782260;
  FUN_1001d7668(&DAT_100782260,&DAT_100782258,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  FUN_1001d7668(&DAT_100782238,&DAT_100782240,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (param_1,puVar6,puVar1,FUN_100580e60,puVar3,puVar4,puVar5,puVar6,
             PTR___protocol_witness_table_for_Swift_String___Swift_Hashable_in_Swift_100701490);
  return;
}

