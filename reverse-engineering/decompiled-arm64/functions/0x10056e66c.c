// rea decompile_all
// name: FUN_10056e66c
// address: 0x10056e66c
// body: available
// range: 0x10056e66c-0x10056e8df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056e66c(ulong param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  Alignment unaff_x20;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 local_80 [6];
  
  puVar2 = &DAT_100781958;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar4 = (long)local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100781938;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar6 = lVar4 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100781928;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar5 = lVar6 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  if ((param_1 & 1) == 0) {
    FUN_10023643c();
    _swift_storeEnumTagMultiPayload(lVar4,puVar2,1);
    FUN_1001be828(&DAT_100781910);
    FUN_1004a2c80(&DAT_100781920,&DAT_100781928,FUN_10056fbcc,
                  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678
                 );
    FUN_10056fbe8();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar4);
  }
  else {
    FUN_10023643c();
    SwiftUI::Alignment::get_center(unaff_x20);
    SwiftUI::_FrameLayout::_init((Alignment)0x0);
    FUN_10023643c(lVar6,lVar5,&DAT_100781938);
    puVar1 = (undefined8 *)(lVar5 + *(int *)(puVar3 + 0x24));
    puVar1[1] = local_80[1];
    *puVar1 = local_80[0];
    puVar1[3] = local_80[3];
    puVar1[2] = local_80[2];
    puVar1[5] = local_80[5];
    puVar1[4] = local_80[4];
    FUN_10024dacc(lVar6,&DAT_100781938);
    FUN_10023643c(lVar5,lVar4,&DAT_100781928);
    _swift_storeEnumTagMultiPayload(lVar4,puVar2,0);
    FUN_1001be828(&DAT_100781910);
    FUN_1004a2c80(&DAT_100781920,&DAT_100781928,FUN_10056fbcc,
                  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678
                 );
    FUN_10056fbe8();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar4);
    FUN_10024dacc(lVar5,&DAT_100781928);
  }
  return;
}

