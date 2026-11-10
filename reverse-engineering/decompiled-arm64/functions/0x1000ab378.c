// rea decompile_all
// name: FUN_1000ab378
// address: 0x1000ab378
// body: available
// range: 0x1000ab378-0x1000ab503 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000ab378(undefined8 param_1,long param_2)

{
  OpenURLAction OVar1;
  undefined *puVar2;
  URL UVar3;
  undefined1 *puVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined1 *puVar5;
  URL UVar6;
  OpenURLAction OVar7;
  long lVar8;
  long lVar9;
  
  OVar1 = SwiftUI::OpenURLAction::typeMetadataAccessor();
  lVar8 = *(long *)(OVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar5 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  OVar7.unknown = puVar5 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  UVar3 = Foundation::URL::typeMetadataAccessor();
  lVar9 = *(long *)(UVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  UVar6.unknown = OVar7.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  if (param_2 != 0) {
    Foundation::URL::_init();
    puVar4 = OVar7.unknown;
    (**(code **)(lVar9 + 0x30))(OVar7.unknown,1,UVar3.unknown);
    if ((int)puVar4 == 1) {
      FUN_100009a38(OVar7.unknown,&DAT_100765be0);
    }
    else {
      (**(code **)(lVar9 + 0x20))(UVar6.unknown,OVar7.unknown,UVar3.unknown);
      FUN_1000aa4ac();
      FUN_100187748(puVar5);
      SwiftUI::OpenURLAction::callAsFunction(UVar6,OVar7);
      (**(code **)(lVar8 + 8))(puVar5,OVar1.unknown);
      (**(code **)(lVar9 + 8))(UVar6.unknown,UVar3.unknown);
    }
  }
  return;
}

