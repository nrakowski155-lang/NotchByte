// rea decompile_all
// name: FUN_1004a443c
// address: 0x1004a443c
// body: available
// range: 0x1004a443c-0x1004a45b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001004a458c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1004a443c(undefined8 param_1,undefined8 param_2,undefined8 param_3,Alignment param_4)

{
  Design DVar1;
  uint uVar2;
  Text TVar3;
  Font FVar5;
  Text TVar6;
  undefined *puVar7;
  undefined *puVar8;
  Weight weight;
  Text TVar9;
  long lVar10;
  ulong uVar11;
  CGFloat size;
  long lVar12;
  undefined1 auStack_b0 [8];
  undefined *local_a8;
  undefined *puStack_a0;
  byte local_98;
  ulong local_90;
  undefined *puStack_88;
  undefined *local_80;
  long lVar4;
  
  local_a8 = (undefined *)param_1;
  puStack_a0 = (undefined *)param_2;
  FUN_1004a4cbc();
  uVar2 = (uint)param_1;
  _swift_bridgeObjectRetain(param_2);
  puVar8 = PTR___type_metadata_for_Swift_String_100701480;
  TVar3 = SwiftUI::Text::_init();
  FVar5.unknown = param_4.unknown;
  SwiftUI::Font::Weight::get_regular((Weight)TVar3.unknown);
  DVar1 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar4 = CONCAT71((int7)((ulong)TVar3.unknown >> 8),DVar1.value);
  lVar12 = *(long *)(lVar4 + -8);
  size.unknown = auStack_b0 + -(*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  weight.unknown =
       (undefined *)
       (ulong)*(uint *)
               PTR___enum_case_for_SwiftUI_Font_Design_default_SwiftUI_Font_Design_Type___>_SwiftUI_Font_Design_1007003b0
  ;
  lVar10 = lVar4;
  (**(code **)(lVar12 + 0x68))(size.unknown);
  FVar5 = SwiftUI::Font::system(size,weight,(Design)(__int8)lVar10,FVar5);
  (**(code **)(lVar12 + 8))(size.unknown,lVar4);
  uVar11 = (ulong)(uVar2 & 1);
  TVar9 = TVar3;
  puVar7 = puVar8;
  TVar6 = SwiftUI::Text::_font(FVar5.unknown);
  _swift_release(FVar5.unknown);
  FUN_10000e010(TVar3.unknown,puVar8,uVar2 & 1);
  _swift_bridgeObjectRelease();
  puStack_88 = (undefined *)SwiftUI::Alignment::get_center(param_4);
  local_98 = (byte)puVar7 & 1;
  puVar7 = &DAT_10077a298;
  local_a8 = TVar6.unknown;
  puStack_a0 = TVar9.unknown;
  local_90 = uVar11;
  local_80 = puVar8;
  FUN_1001be828(&DAT_10077a298);
  puVar8 = puVar7;
  FUN_1004a4cfc();
  SwiftUI::AnyView::_init(puVar8,puVar7,puVar8);
  return;
}

