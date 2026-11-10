// rea decompile_all
// name: FUN_100060e4c
// address: 0x100060e4c
// body: available
// range: 0x100060e4c-0x10006137f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100060e4c(undefined8 param_1,VerticalAlignment param_2)

{
  Locale LVar1;
  LocalizationValue LVar2;
  undefined *puVar3;
  VerticalAlignment VVar4;
  undefined8 uVar5;
  undefined *puVar6;
  VerticalAlignment VVar7;
  byte bVar8;
  undefined8 uVar9;
  long extraout_x8;
  long extraout_x8_00;
  LocalizationValue localized;
  undefined8 uVar10;
  undefined8 uVar11;
  String SVar12;
  String SVar13;
  undefined8 auStack_d0 [2];
  undefined1 auStack_c0 [4];
  undefined4 local_bc;
  undefined *local_b8;
  undefined8 local_b0;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined *local_98;
  undefined8 local_90;
  undefined4 local_84;
  undefined *local_80;
  
  LVar1 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar1.unknown + -8) + 0x40));
  LVar2 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar2.unknown + -8) + 0x40));
  localized.unknown =
       auStack_c0 +
       (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_100707da0;
  _swift_allocObject(&DAT_100707da0,0x80,7);
  uVar5 = *(undefined8 *)((long)param_2.unknown + 0x40);
  uVar10 = *(undefined8 *)((long)param_2.unknown + 0x58);
  uVar9 = *(undefined8 *)((long)param_2.unknown + 0x50);
  *(undefined8 *)(puVar3 + 0x58) = *(undefined8 *)((long)param_2.unknown + 0x48);
  *(undefined8 *)(puVar3 + 0x50) = uVar5;
  *(undefined8 *)(puVar3 + 0x68) = uVar10;
  *(undefined8 *)(puVar3 + 0x60) = uVar9;
  uVar5 = *(undefined8 *)((long)param_2.unknown + 0x60);
  *(undefined8 *)(puVar3 + 0x78) = *(undefined8 *)((long)param_2.unknown + 0x68);
  *(undefined8 *)(puVar3 + 0x70) = uVar5;
  uVar5 = *(undefined8 *)param_2.unknown;
  uVar10 = *(undefined8 *)((long)param_2.unknown + 0x18);
  uVar9 = *(undefined8 *)((long)param_2.unknown + 0x10);
  *(undefined8 *)(puVar3 + 0x18) = *(undefined8 *)((long)param_2.unknown + 8);
  *(undefined8 *)(puVar3 + 0x10) = uVar5;
  *(undefined8 *)(puVar3 + 0x28) = uVar10;
  *(undefined8 *)(puVar3 + 0x20) = uVar9;
  uVar10 = *(undefined8 *)((long)param_2.unknown + 0x20);
  uVar9 = *(undefined8 *)((long)param_2.unknown + 0x38);
  uVar5 = *(undefined8 *)((long)param_2.unknown + 0x30);
  *(undefined8 *)(puVar3 + 0x38) = *(undefined8 *)((long)param_2.unknown + 0x28);
  *(undefined8 *)(puVar3 + 0x30) = uVar10;
  *(undefined8 *)(puVar3 + 0x48) = uVar9;
  *(undefined8 *)(puVar3 + 0x40) = uVar5;
  VVar4.unknown = param_2.unknown;
  FUN_100064588();
  VVar4 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar4);
  FUN_1000025c4(&DAT_100761528);
  FUN_100009b40(&DAT_100761530,&DAT_100761528,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  uVar5 = 0;
  VVar7.unknown = (undefined *)0xe000000000000000;
  local_84 = 1;
  FUN_1004a4334();
  puVar3 = &DAT_100707dc8;
  local_98 = VVar7.unknown;
  local_90 = uVar5;
  local_80 = VVar4.unknown;
  _swift_allocObject(&DAT_100707dc8,0x88,7);
  uVar9 = *(undefined8 *)((long)param_2.unknown + 0x40);
  uVar11 = *(undefined8 *)((long)param_2.unknown + 0x58);
  uVar10 = *(undefined8 *)((long)param_2.unknown + 0x50);
  *(undefined8 *)(puVar3 + 0x58) = *(undefined8 *)((long)param_2.unknown + 0x48);
  *(undefined8 *)(puVar3 + 0x50) = uVar9;
  *(undefined8 *)(puVar3 + 0x68) = uVar11;
  *(undefined8 *)(puVar3 + 0x60) = uVar10;
  uVar9 = *(undefined8 *)((long)param_2.unknown + 0x60);
  *(undefined8 *)(puVar3 + 0x78) = *(undefined8 *)((long)param_2.unknown + 0x68);
  *(undefined8 *)(puVar3 + 0x70) = uVar9;
  uVar9 = *(undefined8 *)param_2.unknown;
  uVar11 = *(undefined8 *)((long)param_2.unknown + 0x18);
  uVar10 = *(undefined8 *)((long)param_2.unknown + 0x10);
  *(undefined8 *)(puVar3 + 0x18) = *(undefined8 *)((long)param_2.unknown + 8);
  *(undefined8 *)(puVar3 + 0x10) = uVar9;
  *(undefined8 *)(puVar3 + 0x28) = uVar11;
  *(undefined8 *)(puVar3 + 0x20) = uVar10;
  uVar11 = *(undefined8 *)((long)param_2.unknown + 0x20);
  uVar10 = *(undefined8 *)((long)param_2.unknown + 0x38);
  uVar9 = *(undefined8 *)((long)param_2.unknown + 0x30);
  *(undefined8 *)(puVar3 + 0x38) = *(undefined8 *)((long)param_2.unknown + 0x28);
  *(undefined8 *)(puVar3 + 0x30) = uVar11;
  *(undefined8 *)(puVar3 + 0x48) = uVar10;
  *(undefined8 *)(puVar3 + 0x40) = uVar9;
  *(undefined8 *)(puVar3 + 0x80) = param_1;
  FUN_100064588(param_2.unknown);
  _swift_retain(uVar5);
  _swift_retain();
  VVar7 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar7);
  FUN_1000025c4(&DAT_1007606f0);
  puVar3 = &DAT_100761538;
  FUN_1000025c4();
  FUN_100043604();
  puVar6 = &DAT_100761540;
  FUN_100009b40(&DAT_100761540,&DAT_100761538,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  *(undefined **)(localized.unknown + -0x10) = puVar3;
  *(undefined **)(localized.unknown + -8) = puVar6;
  local_a4 = 0x61910;
  uVar5 = 0;
  uVar9 = 0;
  FUN_1004a4208();
  local_b0 = uVar5;
  local_a0 = uVar9;
  _swift_retain();
  _swift_retain(VVar7.unknown);
  SVar12.bridgeObject = (void *)0xee003a7974697669;
  SVar12.str = (char *)0x7463617265746e49;
  LVar2 = LocalizationValue::_init(SVar12);
  Foundation::Locale::get_current((Locale)LVar2.unknown);
  SVar12 = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  puVar3 = &DAT_100707df0;
  _swift_allocObject(&DAT_100707df0,0x88,7);
  uVar5 = *(undefined8 *)((long)param_2.unknown + 0x40);
  uVar10 = *(undefined8 *)((long)param_2.unknown + 0x58);
  uVar9 = *(undefined8 *)((long)param_2.unknown + 0x50);
  *(undefined8 *)(puVar3 + 0x58) = *(undefined8 *)((long)param_2.unknown + 0x48);
  *(undefined8 *)(puVar3 + 0x50) = uVar5;
  *(undefined8 *)(puVar3 + 0x68) = uVar10;
  *(undefined8 *)(puVar3 + 0x60) = uVar9;
  uVar5 = *(undefined8 *)((long)param_2.unknown + 0x60);
  *(undefined8 *)(puVar3 + 0x78) = *(undefined8 *)((long)param_2.unknown + 0x68);
  *(undefined8 *)(puVar3 + 0x70) = uVar5;
  uVar5 = *(undefined8 *)param_2.unknown;
  uVar10 = *(undefined8 *)((long)param_2.unknown + 0x18);
  uVar9 = *(undefined8 *)((long)param_2.unknown + 0x10);
  *(undefined8 *)(puVar3 + 0x18) = *(undefined8 *)((long)param_2.unknown + 8);
  *(undefined8 *)(puVar3 + 0x10) = uVar5;
  *(undefined8 *)(puVar3 + 0x28) = uVar10;
  *(undefined8 *)(puVar3 + 0x20) = uVar9;
  uVar10 = *(undefined8 *)((long)param_2.unknown + 0x20);
  uVar9 = *(undefined8 *)((long)param_2.unknown + 0x38);
  uVar5 = *(undefined8 *)((long)param_2.unknown + 0x30);
  *(undefined8 *)(puVar3 + 0x38) = *(undefined8 *)((long)param_2.unknown + 0x28);
  *(undefined8 *)(puVar3 + 0x30) = uVar10;
  *(undefined8 *)(puVar3 + 0x48) = uVar9;
  *(undefined8 *)(puVar3 + 0x40) = uVar5;
  *(undefined8 *)(puVar3 + 0x80) = param_1;
  VVar4.unknown = param_2.unknown;
  FUN_100064588();
  VVar4 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar4);
  FUN_1000025c4(&DAT_100761548);
  FUN_100009b40(&DAT_100761550,&DAT_100761548,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  local_bc = 1;
  FUN_1004a4334();
  local_b8 = VVar4.unknown;
  _swift_retain();
  _swift_retain(SVar12.bridgeObject);
  SVar13.bridgeObject = (void *)0x80000001005a34b0;
  SVar13.str = (char *)0xd000000000000010;
  LVar2 = LocalizationValue::_init(SVar13);
  Foundation::Locale::get_current((Locale)LVar2.unknown);
  SVar13 = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  puVar3 = &DAT_100707e18;
  _swift_allocObject(&DAT_100707e18,0x88,7);
  uVar5 = *(undefined8 *)((long)param_2.unknown + 0x40);
  uVar10 = *(undefined8 *)((long)param_2.unknown + 0x58);
  uVar9 = *(undefined8 *)((long)param_2.unknown + 0x50);
  *(undefined8 *)(puVar3 + 0x58) = *(undefined8 *)((long)param_2.unknown + 0x48);
  *(undefined8 *)(puVar3 + 0x50) = uVar5;
  *(undefined8 *)(puVar3 + 0x68) = uVar10;
  *(undefined8 *)(puVar3 + 0x60) = uVar9;
  uVar5 = *(undefined8 *)((long)param_2.unknown + 0x60);
  *(undefined8 *)(puVar3 + 0x78) = *(undefined8 *)((long)param_2.unknown + 0x68);
  *(undefined8 *)(puVar3 + 0x70) = uVar5;
  uVar5 = *(undefined8 *)param_2.unknown;
  uVar10 = *(undefined8 *)((long)param_2.unknown + 0x18);
  uVar9 = *(undefined8 *)((long)param_2.unknown + 0x10);
  *(undefined8 *)(puVar3 + 0x18) = *(undefined8 *)((long)param_2.unknown + 8);
  *(undefined8 *)(puVar3 + 0x10) = uVar5;
  *(undefined8 *)(puVar3 + 0x28) = uVar10;
  *(undefined8 *)(puVar3 + 0x20) = uVar9;
  uVar10 = *(undefined8 *)((long)param_2.unknown + 0x20);
  uVar9 = *(undefined8 *)((long)param_2.unknown + 0x38);
  uVar5 = *(undefined8 *)((long)param_2.unknown + 0x30);
  *(undefined8 *)(puVar3 + 0x38) = *(undefined8 *)((long)param_2.unknown + 0x28);
  *(undefined8 *)(puVar3 + 0x30) = uVar10;
  *(undefined8 *)(puVar3 + 0x48) = uVar9;
  *(undefined8 *)(puVar3 + 0x40) = uVar5;
  *(undefined8 *)(puVar3 + 0x80) = param_1;
  FUN_100064588();
  VVar4 = SwiftUI::VerticalAlignment::get_firstTextBaseline(param_2);
  FUN_1000025c4(&DAT_100761558);
  FUN_100009b40(&DAT_100761560,&DAT_100761558,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  bVar8 = 1;
  FUN_1004a4334();
  puVar3 = &DAT_10075f1a8;
  FUN_1000025c4();
  _swift_allocObject();
  uVar9 = local_90;
  uVar5 = local_b0;
  *(undefined8 *)(puVar3 + 0x18) = 8;
  *(undefined8 *)(puVar3 + 0x10) = 4;
  *(undefined8 *)(puVar3 + 0x20) = local_90;
  *(undefined **)(puVar3 + 0x28) = local_98;
  puVar3[0x30] = (byte)local_84 & 1;
  *(undefined **)(puVar3 + 0x38) = local_80;
  *(undefined8 *)(puVar3 + 0x40) = local_b0;
  *(undefined **)(puVar3 + 0x48) = VVar7.unknown;
  puVar3[0x50] = (byte)local_a4 & 1;
  *(undefined8 *)(puVar3 + 0x58) = local_a0;
  *(String *)(puVar3 + 0x60) = SVar12;
  puVar3[0x70] = (byte)local_bc & 1;
  *(undefined **)(puVar3 + 0x78) = local_b8;
  *(String *)(puVar3 + 0x80) = SVar13;
  puVar3[0x90] = bVar8 & 1;
  *(undefined **)(puVar3 + 0x98) = VVar4.unknown;
  _swift_release();
  _swift_release(uVar9);
  _swift_release(VVar7.unknown);
  _swift_release(uVar5);
  _swift_release(SVar12.bridgeObject);
  _swift_release(SVar12.str);
  return puVar3;
}

