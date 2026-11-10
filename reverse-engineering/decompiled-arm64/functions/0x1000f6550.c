// rea decompile_all
// name: FUN_1000f6550
// address: 0x1000f6550
// body: available
// range: 0x1000f6550-0x1000f688f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1000f6550(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  Locale LVar1;
  LocalizationValue LVar2;
  undefined *puVar3;
  VerticalAlignment VVar4;
  undefined *puVar5;
  VerticalAlignment VVar6;
  byte bVar7;
  byte bVar8;
  long extraout_x8;
  long extraout_x8_00;
  LocalizationValue localized;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  String SVar14;
  undefined8 auStack_d0 [2];
  undefined1 auStack_c0 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  
  LVar1 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar1.unknown + -8) + 0x40));
  LVar2 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar2.unknown + -8) + 0x40));
  localized.unknown =
       auStack_c0 +
       (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  SVar14.bridgeObject = (void *)0xe600000000000000;
  SVar14.str = (char *)0x3a6874646957;
  LVar2 = LocalizationValue::_init(SVar14);
  Foundation::Locale::get_current((Locale)LVar2.unknown);
  SVar14 = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  uVar10 = *param_2;
  uStack_88 = param_2[2];
  local_90 = param_2[1];
  local_80 = *(undefined1 *)(param_2 + 3);
  uVar9 = param_2[4];
  uStack_a8 = param_2[6];
  local_b0 = param_2[5];
  local_a0 = *(undefined1 *)(param_2 + 7);
  puVar3 = &DAT_10070e8b0;
  _swift_allocObject(&DAT_10070e8b0,0x49,7);
  uVar11 = *param_2;
  uVar13 = param_2[3];
  uVar12 = param_2[2];
  *(undefined8 *)(puVar3 + 0x18) = param_2[1];
  *(undefined8 *)(puVar3 + 0x10) = uVar11;
  *(undefined8 *)(puVar3 + 0x28) = uVar13;
  *(undefined8 *)(puVar3 + 0x20) = uVar12;
  uVar11 = param_2[4];
  *(undefined8 *)(puVar3 + 0x38) = param_2[5];
  *(undefined8 *)(puVar3 + 0x30) = uVar11;
  uVar11 = *(undefined8 *)((long)param_2 + 0x29);
  *(undefined8 *)(puVar3 + 0x41) = *(undefined8 *)((long)param_2 + 0x31);
  *(undefined8 *)(puVar3 + 0x39) = uVar11;
  _swift_retain(uVar10);
  FUN_100043584(&local_90);
  _swift_retain(uVar9);
  VVar6.unknown = (undefined *)&local_b0;
  FUN_100043584();
  VVar4 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar6);
  puVar5 = &DAT_10070e8d8;
  _swift_allocObject(&DAT_10070e8d8,0x20,7);
  *(code **)(puVar5 + 0x10) = FUN_1000fb360;
  *(undefined **)(puVar5 + 0x18) = puVar3;
  FUN_100093f9c();
  bVar7 = 0;
  FUN_1004a4334();
  puVar3 = &DAT_10070e900;
  _swift_allocObject(&DAT_10070e900,0x60,7);
  uVar11 = *param_2;
  uVar13 = param_2[3];
  uVar12 = param_2[2];
  *(undefined8 *)(puVar3 + 0x18) = param_2[1];
  *(undefined8 *)(puVar3 + 0x10) = uVar11;
  *(undefined8 *)(puVar3 + 0x28) = uVar13;
  *(undefined8 *)(puVar3 + 0x20) = uVar12;
  uVar11 = param_2[4];
  *(undefined8 *)(puVar3 + 0x38) = param_2[5];
  *(undefined8 *)(puVar3 + 0x30) = uVar11;
  uVar11 = *(undefined8 *)((long)param_2 + 0x29);
  *(undefined8 *)(puVar3 + 0x41) = *(undefined8 *)((long)param_2 + 0x31);
  *(undefined8 *)(puVar3 + 0x39) = uVar11;
  *(undefined8 *)(puVar3 + 0x50) = param_3;
  *(undefined8 *)(puVar3 + 0x58) = param_1;
  _swift_retain(uVar10);
  FUN_100043584(&local_90);
  _swift_retain(uVar9);
  FUN_100043584(&local_b0);
  _swift_retain(SVar14.str);
  VVar6.unknown = SVar14.bridgeObject;
  _swift_retain();
  VVar6 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar6);
  FUN_1000025c4(&DAT_1007606f0);
  puVar3 = &DAT_1007663e0;
  FUN_1000025c4();
  FUN_100043604();
  puVar5 = &DAT_1007663e8;
  FUN_100009b40(&DAT_1007663e8,&DAT_1007663e0,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  *(undefined **)(localized.unknown + -0x10) = puVar3;
  *(undefined **)(localized.unknown + -8) = puVar5;
  bVar8 = 0;
  uVar9 = 0;
  uVar10 = 0;
  FUN_1004a4208();
  puVar3 = &DAT_10075f1a8;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar3 + 0x18) = 4;
  *(undefined8 *)(puVar3 + 0x10) = 2;
  *(String *)(puVar3 + 0x20) = SVar14;
  puVar3[0x30] = bVar7 & 1;
  *(undefined **)(puVar3 + 0x38) = VVar4.unknown;
  *(undefined8 *)(puVar3 + 0x40) = uVar9;
  *(undefined **)(puVar3 + 0x48) = VVar6.unknown;
  puVar3[0x50] = bVar8 & 1;
  *(undefined8 *)(puVar3 + 0x58) = uVar10;
  _swift_release(SVar14.bridgeObject);
  _swift_release(SVar14.str);
  return puVar3;
}

