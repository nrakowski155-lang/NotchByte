// rea decompile_all
// name: FUN_1000a0ad4
// address: 0x1000a0ad4
// body: available
// range: 0x1000a0ad4-0x1000a0caf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a0ad4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  Alignment AVar4;
  long extraout_x8;
  long extraout_x8_00;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [8];
  undefined8 auStack_c0 [2];
  undefined *local_b0;
  undefined8 local_a8;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  
  puVar1 = &DAT_100763570;
  local_a8 = param_1;
  FUN_1000025c4();
  lVar6 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  AVar4.unknown = (undefined *)((long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar2 = &DAT_100763578;
  FUN_1000025c4();
  lVar5 = *(long *)(puVar2 + -8);
  local_b0 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  lVar7 = (long)AVar4.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_90 = param_2;
  uStack_88 = param_3;
  local_80 = param_4;
  uStack_78 = param_5;
  _swift_retain(param_5);
  FUN_1000025c4(&DAT_100763580);
  FUN_1000a10f8();
  SwiftUI::Button::_init();
  local_68 = 0x3feccccccccccccd;
  puVar2 = &DAT_1007635c0;
  FUN_100009b40(&DAT_1007635c0,&DAT_100763570,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  puVar3 = puVar2;
  FUN_1000096e8();
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle
            (lVar7,&local_68,puVar1,&DAT_100716658,puVar2,puVar3);
  (**(code **)(lVar6 + 8))();
  AVar4 = SwiftUI::Alignment::get_topLeading(AVar4);
  *(undefined **)(lVar7 + -0x10) = AVar4.unknown;
  *(undefined **)(lVar7 + -8) = puVar1;
  *(undefined1 *)(lVar7 + -0x18) = 0;
  *(undefined8 *)(lVar7 + -0x20) = 0x7ff0000000000000;
  *(undefined1 *)(lVar7 + -0x28) = 1;
  *(undefined8 *)(lVar7 + -0x30) = 0;
  FUN_1000c0a24(local_a8,0,1,0,1,0x7ff0000000000000,0,0,1);
  (**(code **)(lVar5 + 8))(lVar7,local_b0);
  return;
}

