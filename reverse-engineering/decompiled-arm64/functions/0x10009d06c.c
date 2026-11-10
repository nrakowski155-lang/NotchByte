// rea decompile_all
// name: FUN_10009d06c
// address: 0x10009d06c
// body: available
// range: 0x10009d06c-0x10009d207 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009d06c(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  LocalizedStringKey LVar3;
  undefined8 uVar4;
  long extraout_x8;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  String stringLiteral;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 local_68;
  
  puVar1 = &DAT_1007633a8;
  FUN_1000025c4();
  lVar6 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  uVar5 = *param_1;
  local_70 = param_1[2];
  local_68 = *(undefined1 *)(param_1 + 3);
  uStack_78 = param_1[5];
  local_80 = param_1[4];
  puVar2 = &DAT_10070a7c8;
  _swift_allocObject(&DAT_10070a7c8,0x40,7);
  uVar4 = *param_1;
  uVar8 = param_1[3];
  uVar7 = param_1[2];
  *(undefined8 *)(puVar2 + 0x18) = param_1[1];
  *(undefined8 *)(puVar2 + 0x10) = uVar4;
  *(undefined8 *)(puVar2 + 0x28) = uVar8;
  *(undefined8 *)(puVar2 + 0x20) = uVar7;
  uVar4 = param_1[4];
  *(undefined8 *)(puVar2 + 0x38) = param_1[5];
  *(undefined8 *)(puVar2 + 0x30) = uVar4;
  _swift_retain(uVar5);
  FUN_100003c28(&local_70);
  FUN_100057608(&local_80);
  uVar4 = 0;
  SwiftUI::Button::_init();
  uVar5 = 0xeb0000000065746f;
  stringLiteral.bridgeObject = (void *)0xeb0000000065746f;
  stringLiteral.str = (char *)0x4e2074726f707845;
  LVar3 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  FUN_100009b40(&DAT_1007633b0,&DAT_1007633a8,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  (extension_SwiftUI)::SwiftUI::View::_help(LVar3);
  _swift_bridgeObjectRelease(uVar4);
  _swift_bridgeObjectRelease(uVar5);
  (**(code **)(lVar6 + 8))((long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  return;
}

