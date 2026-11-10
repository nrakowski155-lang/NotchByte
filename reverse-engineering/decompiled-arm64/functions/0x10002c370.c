// rea decompile_all
// name: FUN_10002c370
// address: 0x10002c370
// body: available
// range: 0x10002c370-0x10002c7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10002c370(undefined8 *param_1,ID *param_2,undefined8 param_3,uint param_4,Color param_5)

{
  undefined8 *puVar1;
  code *pcVar2;
  State SVar3;
  Design DVar4;
  StringInterpolation SVar5;
  undefined *puVar6;
  long lVar7;
  Image IVar8;
  Text TVar9;
  undefined7 extraout_var;
  Font FVar10;
  Text TVar11;
  Color CVar12;
  Text TVar13;
  ID IVar14;
  LocalizedStringKey LVar15;
  undefined8 uVar16;
  Text TVar17;
  undefined8 uVar18;
  uint uVar19;
  StringInterpolation SVar20;
  Text TVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long extraout_x8;
  long extraout_x8_00;
  long lVar25;
  String SVar26;
  String SVar27;
  undefined8 uStack_100;
  undefined2 auStack_f8 [4];
  ulong local_f0;
  undefined8 *local_e8;
  ID *local_e0;
  undefined *local_b8;
  undefined *local_b0;
  ulong local_a8;
  undefined *local_a0;
  undefined1 local_98;
  String local_90;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 local_78;
  undefined1 local_70;
  
  SVar5 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar5.unknown + -8) + 0x40));
  SVar5.unknown = (undefined *)((long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar25 = (long)SVar5.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  FUN_10002a81c();
  puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar7 + 0x20));
  local_80 = *(undefined1 *)(puVar1 + 2);
  local_78 = puVar1[3];
  local_90.bridgeObject = (void *)puVar1[1];
  local_90.str = (char *)*puVar1;
  SVar3.unfulfilled = 0x60;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar3);
  _swift_bridgeObjectRelease(local_b0);
  local_e8 = param_1;
  if (local_b0 == (undefined *)0x0) {
    IVar14 = _objc_msgSend(*param_2,"title");
    if (IVar14 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10002c7b8);
      (*pcVar2)();
    }
    local_90 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    uVar19 = 0;
    FUN_100009414();
    puVar6 = PTR___type_metadata_for_Swift_String_100701480;
    local_b8 = (undefined *)SwiftUI::Text::_init();
    local_a8 = (ulong)(uVar19 & 1);
    local_98 = 1;
    local_b0 = puVar6;
    local_a0 = param_5.unknown;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
              ((Storage)((char)&stack0xfffffffffffffff0 + 0x58));
    uVar18 = CONCAT71(uStack_7f,local_80);
  }
  else {
    uVar16 = 0xea00000000006c6c;
    SVar27.bridgeObject = (void *)0xea00000000006c6c;
    SVar27.str = (char *)0x69662e6f65646976;
    IVar8 = SwiftUI::Image::init(SVar27);
    TVar9 = SwiftUI::Text::init(IVar8);
    DVar4 = SwiftUI::Font::Design::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var,DVar4.value) + -8) + 0x38))
              (lVar25,1,1,CONCAT71(extraout_var,DVar4.value));
    FVar10 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
    FUN_100009a38(lVar25,&DAT_10075e588);
    uVar22 = (ulong)(param_4 & 1);
    TVar17 = TVar9;
    uVar18 = uVar16;
    TVar11 = SwiftUI::Text::_font(FVar10.unknown);
    local_e0 = param_2;
    _swift_release(FVar10.unknown);
    FUN_10000e010(TVar9.unknown,uVar16,param_4 & 1);
    _swift_bridgeObjectRelease();
    CVar12 = SwiftUI::Color::get_blue(param_5);
    local_90.str = (char *)CVar12;
    FUN_10002e6cc();
    uVar23 = (ulong)((uint)uVar18 & 1);
    TVar9 = TVar11;
    puVar6 = TVar17.unknown;
    TVar13 = SwiftUI::Text::_foregroundStyle();
    SVar20.unknown = (undefined *)(ulong)((uint)uVar18 & 1);
    uVar24 = uVar23;
    FUN_10000e010(TVar11.unknown,TVar17.unknown);
    _swift_release(CVar12.unknown);
    _swift_bridgeObjectRelease(uVar22);
    SwiftUI::LocalizedStringKey::StringInterpolation::init(1,1);
    SVar26.bridgeObject = (void *)0xe100000000000000;
    SVar26.str = (char *)0x20;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral(SVar26,SVar20);
    IVar14 = _objc_msgSend(*local_e0,"title");
    if (IVar14 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10002c7b4);
      (*pcVar2)();
    }
    SVar27 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    SwiftUI::LocalizedStringKey::StringInterpolation::appendInterpolation(SVar27,SVar20);
    _swift_bridgeObjectRelease(SVar27.bridgeObject);
    uVar18 = 0xe000000000000000;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
              ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar20);
    uVar19 = (uint)SVar20.unknown;
    LVar15 = SwiftUI::LocalizedStringKey::init(SVar5);
    *(undefined2 *)(lVar25 + -8) = 0x100;
    *(undefined8 *)(lVar25 + -0x10) = 0;
    uVar19 = uVar19 & 1;
    TVar11 = SwiftUI::Text::_init(LVar15);
    TVar21.unknown._4_4_ = 0;
    TVar21.unknown._0_4_ = (uint)puVar6 & 1;
    TVar17.unknown = TVar9.unknown;
    uVar22 = uVar23;
    local_e0 = (ID *)SwiftUI::Text::__infix(TVar13,TVar9,TVar21);
    local_f0 = uVar22;
    FUN_10000e010(TVar11.unknown,uVar18,uVar19 & 1);
    _swift_bridgeObjectRelease(uVar24);
    FUN_10000e010(TVar13.unknown,TVar9.unknown,(uint)puVar6 & 1);
    _swift_bridgeObjectRelease(uVar23);
    local_a8 = (ulong)((uint)TVar21.unknown & 1);
    local_b8 = (undefined *)local_e0;
    local_a0 = (undefined *)local_f0;
    local_98 = 0;
    local_b0 = TVar17.unknown;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
              ((Storage)((char)&stack0xfffffffffffffff0 + 0x58));
    uVar18 = CONCAT71(uStack_7f,local_80);
  }
  local_e8[1] = local_90.bridgeObject;
  *local_e8 = local_90.str;
  local_e8[3] = local_78;
  local_e8[2] = uVar18;
  *(undefined1 *)(local_e8 + 4) = local_70;
  return;
}

