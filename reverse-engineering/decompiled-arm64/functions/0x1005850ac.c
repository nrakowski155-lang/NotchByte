// rea decompile_all
// name: FUN_1005850ac
// address: 0x1005850ac
// body: available
// range: 0x1005850ac-0x1005852b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005850ac(undefined8 param_1,ulong param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar6;
  long lVar7;
  
  puVar2 = &DAT_1007824b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar6 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100782408;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar7 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  if ((param_2 & 1) == 0) {
    puVar3 = &DAT_100782338;
    FUN_1001be828();
    (**(code **)(*(long *)(puVar3 + -8) + 0x10))(puVar6);
    _swift_storeEnumTagMultiPayload(puVar6,puVar2,1);
    FUN_10058592c();
    FUN_1001d7668(&DAT_100782410,&DAT_100782338,
                  PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar6);
  }
  else {
    puVar4 = &DAT_1006809c8;
    _swift_getKeyPath();
    puVar5 = &DAT_100782338;
    FUN_1001be828();
    (**(code **)(*(long *)(puVar5 + -8) + 0x10))(lVar7);
    iVar1 = *(int *)(puVar3 + 0x24);
    *(undefined8 *)(lVar7 + iVar1) = puVar4;
    ((undefined8 *)(lVar7 + iVar1))[1] = param_1;
    FUN_10023643c(lVar7,puVar6,&DAT_100782408);
    _swift_storeEnumTagMultiPayload(puVar6,puVar2,0);
    FUN_10058592c();
    FUN_1001d7668(&DAT_100782410,&DAT_100782338,
                  PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
    _swift_retain(param_1);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar6);
    FUN_10024dacc(lVar7,&DAT_100782408);
  }
  return;
}

