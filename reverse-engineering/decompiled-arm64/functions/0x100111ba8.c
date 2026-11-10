// rea decompile_all
// name: FUN_100111ba8
// address: 0x100111ba8
// body: available
// range: 0x100111ba8-0x10011203f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100111ba8(undefined8 param_1,undefined *param_2,undefined8 param_3,byte param_4)

{
  char *pcVar1;
  Locale LVar2;
  LocalizationValue LVar3;
  undefined *puVar4;
  VerticalAlignment VVar5;
  VerticalAlignment VVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  byte bVar11;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar12;
  String SVar13;
  String stringLiteral;
  undefined1 auStack_b0 [4];
  undefined4 local_ac;
  undefined *local_a8;
  undefined4 local_9c;
  undefined *local_98;
  undefined *local_90;
  char *local_88;
  undefined1 *local_80;
  undefined4 local_74;
  undefined *local_70;
  
  LVar2 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar2.unknown + -8) + 0x40));
  puVar12 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_80 = puVar12;
  LVar3 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar3.unknown + -8) + 0x40));
  SVar13.bridgeObject = (void *)0x80000001005a6c30;
  SVar13.str = (char *)0xd00000000000001a;
  LVar3 = LocalizationValue::_init(SVar13);
  Foundation::Locale::get_current((Locale)LVar3.unknown);
  SVar13 = (extension_Foundation)::Swift::String::_init
                     ((LocalizationValue)(puVar12 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)),
                      (Locale)0x0);
  puVar4 = &DAT_10070fd60;
  _swift_allocObject(&DAT_10070fd60,0x29,7);
  *(undefined8 *)(puVar4 + 0x10) = param_1;
  *(undefined **)(puVar4 + 0x18) = param_2;
  *(undefined8 *)(puVar4 + 0x20) = param_3;
  param_4 = param_4 & 1;
  puVar4[0x28] = param_4;
  _swift_retain(param_1);
  VVar5.unknown = param_2;
  FUN_10001d688(param_2,param_3,param_4);
  VVar5 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar5);
  puVar9 = &DAT_10070fd88;
  _swift_allocObject(&DAT_10070fd88,0x20,7);
  *(code **)(puVar9 + 0x10) = FUN_100112444;
  *(undefined **)(puVar9 + 0x18) = puVar4;
  FUN_100093f9c();
  local_74 = 0;
  FUN_1004a4334();
  VVar6.unknown = SVar13.bridgeObject;
  puVar4 = &DAT_10070fdb0;
  local_90 = VVar6.unknown;
  local_88 = SVar13.str;
  local_70 = VVar5.unknown;
  _swift_allocObject(&DAT_10070fdb0,0x29,7);
  *(undefined8 *)(puVar4 + 0x10) = param_1;
  *(undefined **)(puVar4 + 0x18) = param_2;
  *(undefined8 *)(puVar4 + 0x20) = param_3;
  puVar4[0x28] = param_4;
  _swift_retain(param_1);
  FUN_10001d688(param_2,param_3,param_4);
  _swift_retain(SVar13.str);
  _swift_retain();
  VVar5 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar6);
  FUN_1000025c4(&DAT_10075f708);
  FUN_100009b40(&DAT_10075f730,&DAT_10075f708,
                PTR_SwiftUI__SwiftUI__Toggle<undefined>_>SwiftUI__View_100700b58);
  uVar7 = 0;
  puVar9 = (undefined *)0xe000000000000000;
  local_9c = 1;
  FUN_1004a4334();
  puVar4 = &DAT_10070fdd8;
  local_98 = VVar5.unknown;
  _swift_allocObject(&DAT_10070fdd8,0x29,7);
  *(undefined8 *)(puVar4 + 0x10) = param_1;
  *(undefined **)(puVar4 + 0x18) = param_2;
  *(undefined8 *)(puVar4 + 0x20) = param_3;
  puVar4[0x28] = param_4;
  _swift_retain(param_1);
  FUN_10001d688(param_2,param_3,param_4);
  _swift_retain(uVar7);
  VVar5.unknown = puVar9;
  _swift_retain();
  VVar5 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar5);
  uVar8 = 0;
  uVar10 = 0xe000000000000000;
  local_ac = 1;
  FUN_1004a4334();
  local_a8 = VVar5.unknown;
  _swift_retain();
  _swift_retain(uVar10);
  stringLiteral.bridgeObject = (void *)0x80000001005a6c50;
  stringLiteral.str = (char *)0xd00000000000001f;
  LVar3 = LocalizationValue::_init(stringLiteral);
  Foundation::Locale::get_current((Locale)LVar3.unknown);
  SVar13 = (extension_Foundation)::Swift::String::_init
                     ((LocalizationValue)(puVar12 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)),
                      (Locale)0x0);
  VVar5 = SwiftUI::VerticalAlignment::get_firstTextBaseline((VerticalAlignment)SVar13.str);
  FUN_1000025c4(&DAT_10075e4b8);
  FUN_100009b40(&DAT_10075e4d0,&DAT_10075e4b8,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  bVar11 = 0;
  FUN_1004a4334();
  puVar4 = &DAT_10075f1a8;
  FUN_1000025c4();
  _swift_allocObject();
  pcVar1 = local_88;
  *(undefined8 *)(puVar4 + 0x18) = 8;
  *(undefined8 *)(puVar4 + 0x10) = 4;
  *(char **)(puVar4 + 0x20) = local_88;
  *(undefined **)(puVar4 + 0x28) = local_90;
  puVar4[0x30] = (byte)local_74 & 1;
  *(undefined **)(puVar4 + 0x38) = local_70;
  *(undefined8 *)(puVar4 + 0x40) = uVar7;
  *(undefined **)(puVar4 + 0x48) = puVar9;
  puVar4[0x50] = (byte)local_9c & 1;
  *(undefined **)(puVar4 + 0x58) = local_98;
  *(undefined8 *)(puVar4 + 0x60) = uVar8;
  *(undefined8 *)(puVar4 + 0x68) = uVar10;
  puVar4[0x70] = (byte)local_ac & 1;
  *(undefined **)(puVar4 + 0x78) = local_a8;
  *(String *)(puVar4 + 0x80) = SVar13;
  puVar4[0x90] = bVar11 & 1;
  *(undefined **)(puVar4 + 0x98) = VVar5.unknown;
  _swift_release();
  _swift_release(pcVar1);
  _swift_release(puVar9);
  _swift_release(uVar7);
  _swift_release(uVar10);
  _swift_release(uVar8);
  return puVar4;
}

