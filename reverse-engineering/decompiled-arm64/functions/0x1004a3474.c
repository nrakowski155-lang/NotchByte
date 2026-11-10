// rea decompile_all
// name: thunk_FUN_1004a32f4
// address: 0x1004a3474
// body: available
// range: 0x1004a3474-0x1004a3477 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1004a32f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                        ,Font param_5)

{
  Design DVar1;
  ModifiedContent MVar2;
  undefined7 extraout_var;
  Color CVar4;
  undefined *puVar5;
  Weight weight;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  CGFloat size;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined *puStack_78;
  long lVar3;
  
  uStack_88 = param_1;
  FUN_1001d5f9c(&DAT_10077a148);
  MVar2 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  lVar9 = *(long *)(MVar2.unknown + -8);
  lVar7 = *(long *)(lVar9 + 0x40);
  SwiftUI::Font::Weight::get_regular((Weight)MVar2.unknown);
  DVar1 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,DVar1.value);
  lVar8 = *(long *)(lVar3 + -8);
  size.unknown = auStack_90 + -(lVar7 + 0xfU & 0xfffffffffffffff0) +
                 -(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  weight.unknown =
       (undefined *)
       (ulong)*(uint *)
               PTR___enum_case_for_SwiftUI_Font_Design_default_SwiftUI_Font_Design_Type___>_SwiftUI_Font_Design_1007003b0
  ;
  lVar6 = lVar3;
  (**(code **)(lVar8 + 0x68))(size.unknown);
  CVar4.unknown = (undefined *)SwiftUI::Font::system(size,weight,(Design)(__int8)lVar6,param_5);
  (**(code **)(lVar8 + 8))(size.unknown,lVar3);
  (extension_SwiftUI)::SwiftUI::View::_font();
  _swift_release();
  CVar4 = SwiftUI::Color::get_secondary(CVar4);
  puVar5 = &DAT_10077a150;
  FUN_1004a401c(&DAT_10077a150,&DAT_10077a148);
  uStack_80 = param_3;
  puStack_78 = puVar5;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar2.unknown,&uStack_80);
  (extension_SwiftUI)::SwiftUI::View::_foregroundColor();
  _swift_release(CVar4.unknown);
  (**(code **)(lVar9 + 8))(auStack_90 + -(lVar7 + 0xfU & 0xfffffffffffffff0),MVar2.unknown);
  return;
}

