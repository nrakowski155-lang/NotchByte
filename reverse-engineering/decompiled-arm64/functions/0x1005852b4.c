// rea decompile_all
// name: FUN_1005852b4
// address: 0x1005852b4
// body: available
// range: 0x1005852b4-0x100585463 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005852b4(undefined8 param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar3;
  long lVar4;
  
  puVar1 = &DAT_1007824b0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar3 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_1007823f0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar4 = (long)puVar3 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  if ((param_2 & 1) == 0) {
    FUN_10023643c();
    _swift_storeEnumTagMultiPayload(puVar3,puVar1,1);
    FUN_1001be828(&DAT_100782340);
    FUN_10058581c();
    FUN_1005858a4();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar3);
  }
  else {
    FUN_10023643c();
    *(undefined8 *)(lVar4 + *(int *)(puVar2 + 0x24)) = param_1;
    FUN_10023643c(lVar4,puVar3,&DAT_1007823f0);
    _swift_storeEnumTagMultiPayload(puVar3,puVar1,0);
    _swift_retain(param_1);
    FUN_1001be828(&DAT_100782340);
    FUN_10058581c();
    FUN_1005858a4();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar3);
    FUN_10024dacc(lVar4,&DAT_1007823f0);
  }
  return;
}

