// rea decompile_all
// name: FUN_100048630
// address: 0x100048630
// body: available
// range: 0x100048630-0x100048ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100048630(undefined8 param_1,double param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 uVar7;
  code *pcVar8;
  ColorFormatDenominator CVar9;
  State SVar10;
  undefined *puVar11;
  undefined7 extraout_var;
  LottieColor LVar12;
  Color CVar13;
  Color CVar14;
  NSColor *this;
  NSColor *self;
  ID IVar15;
  ColorValueProvider *pCVar16;
  MainActor *this_00;
  MainActor *pMVar17;
  undefined8 *puVar18;
  MainActor *pMVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined **ppuVar22;
  long extraout_x8;
  long extraout_x8_00;
  long lVar23;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  ColorResource CVar24;
  byte *unaff_x20;
  long lVar25;
  long lVar26;
  double g;
  double b;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 auStack_140 [4];
  undefined1 auStack_120 [8];
  undefined *local_118;
  ColorValueProvider *local_110;
  long local_108;
  undefined *local_100;
  long local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined1 *local_d8;
  undefined *local_d0;
  undefined *puStack_c8;
  undefined *local_c0;
  undefined *local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  
  puVar11 = &DAT_100760970;
  local_e8 = param_1;
  FUN_1000025c4();
  local_108 = *(long *)(puVar11 + -8);
  local_100 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_108 + 0x40));
  puVar11 = &DAT_100760978;
  local_d8 = auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  local_f0 = *(long *)(puVar11 + -8);
  local_e0 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  lVar23 = (long)(auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_f8 = lVar23;
  CVar9 = Lottie::ColorFormatDenominator::typeMetadataAccessor();
  local_110 = (ColorValueProvider *)CONCAT71(extraout_var,CVar9.value);
  lVar26 = *(long *)((long)local_110 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar26 + 0x40));
  lVar23 = lVar23 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  LVar12 = Lottie::LottieColor::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar12.unknown + -8) + 0x40));
  LVar12.unknown = (undefined *)(lVar23 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  CVar13.unknown = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar25 = *(long *)(CVar13.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar25 + 0x40));
  CVar24.unknown = LVar12.unknown + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  bVar1 = *unaff_x20;
  if (((bVar1 & 1) == 0) && ((unaff_x20[0x18] & 1) == 0)) {
    if (DAT_100759d38 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    CVar14.unknown = CVar13.unknown;
    FUN_100009074();
    (**(code **)(lVar25 + 0x10))(CVar24.unknown,CVar14.unknown,CVar13.unknown);
    CVar13 = SwiftUI::Color::init(CVar24);
  }
  else {
    CVar13 = SwiftUI::Color::get_blue(CVar13);
  }
  this = (NSColor *)0x0;
  FUN_10004bce4();
  CVar14.unknown = CVar13.unknown;
  _swift_retain();
  self = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,CVar14);
  IVar15 = NSColorSpace::genericRGBColorSpace
                     ((ID)&_OBJC_CLASS___NSColorSpace,"genericRGBColorSpace");
  IVar15 = _objc_msgSend((ID)self,"colorUsingColorSpace:",IVar15);
  if (IVar15 != 0) {
    _objc_msgSend(IVar15,"redComponent");
    g = param_2;
    _objc_msgSend(IVar15,"greenComponent");
    b = g;
    _objc_msgSend(IVar15,"blueComponent");
    CVar14.unknown = CVar13.unknown;
    _swift_retain();
    (extension_SwiftUI)::__C::NSColor::__allocating_init(this,CVar14);
    (**(code **)(lVar26 + 0x68))
              (lVar23,*(undefined4 *)
                       PTR___enum_case_for_Lottie_ColorFormatDenominator_One_Lottie_ColorFormatDenominator_Type___>_Lottie_ColorFormatDenominator_1006fe1f0
               ,local_110);
    uVar30 = 0x3ff0000000000000;
    Lottie::LottieColor::init(param_2,g,b,1.0,(ColorFormatDenominator)(__int8)lVar23);
    pCVar16 = Lottie::ColorValueProvider::typeMetadataAccessor();
    _swift_allocObject(pCVar16,*(undefined4 *)(pCVar16 + 0x30),*(undefined2 *)(pCVar16 + 0x34));
    pCVar16 = Lottie::ColorValueProvider::init(pCVar16,LVar12);
    local_118 = CVar13.unknown;
    if (((bVar1 & 1) == 0) && ((unaff_x20[0x18] & 1) == 0)) {
      puStack_c8 = *(undefined **)(unaff_x20 + 0x38);
      local_d0 = *(undefined **)(unaff_x20 + 0x30);
      SVar10.unfulfilled = 0x18;
      FUN_1000025c4();
      SwiftUI::State::get_wrappedValue(SVar10);
      uVar30 = 0x3fe8000000000000;
      if ((char)local_a0 == '\0') {
        uVar30 = 0x3fe0000000000000;
      }
    }
    puVar11 = &DAT_100706de0;
    _swift_allocObject(&DAT_100706de0,0xa1,7);
    puVar11[0xa0] = unaff_x20[0x90];
    uVar27 = *(undefined8 *)(unaff_x20 + 0x60);
    uVar29 = *(undefined8 *)(unaff_x20 + 0x78);
    uVar28 = *(undefined8 *)(unaff_x20 + 0x70);
    *(undefined8 *)(puVar11 + 0x78) = *(undefined8 *)(unaff_x20 + 0x68);
    *(undefined8 *)(puVar11 + 0x70) = uVar27;
    *(undefined8 *)(puVar11 + 0x88) = uVar29;
    *(undefined8 *)(puVar11 + 0x80) = uVar28;
    uVar27 = *(undefined8 *)(unaff_x20 + 0x80);
    *(undefined8 *)(puVar11 + 0x98) = *(undefined8 *)(unaff_x20 + 0x88);
    *(undefined8 *)(puVar11 + 0x90) = uVar27;
    uVar27 = *(undefined8 *)(unaff_x20 + 0x20);
    uVar29 = *(undefined8 *)(unaff_x20 + 0x38);
    uVar28 = *(undefined8 *)(unaff_x20 + 0x30);
    *(undefined8 *)(puVar11 + 0x38) = *(undefined8 *)(unaff_x20 + 0x28);
    *(undefined8 *)(puVar11 + 0x30) = uVar27;
    *(undefined8 *)(puVar11 + 0x48) = uVar29;
    *(undefined8 *)(puVar11 + 0x40) = uVar28;
    uVar27 = *(undefined8 *)(unaff_x20 + 0x40);
    uVar29 = *(undefined8 *)(unaff_x20 + 0x58);
    uVar28 = *(undefined8 *)(unaff_x20 + 0x50);
    *(undefined8 *)(puVar11 + 0x58) = *(undefined8 *)(unaff_x20 + 0x48);
    *(undefined8 *)(puVar11 + 0x50) = uVar27;
    *(undefined8 *)(puVar11 + 0x68) = uVar29;
    *(undefined8 *)(puVar11 + 0x60) = uVar28;
    uVar27 = *(undefined8 *)unaff_x20;
    uVar29 = *(undefined8 *)(unaff_x20 + 0x18);
    uVar28 = *(undefined8 *)(unaff_x20 + 0x10);
    *(undefined8 *)(puVar11 + 0x18) = *(undefined8 *)(unaff_x20 + 8);
    *(undefined8 *)(puVar11 + 0x10) = uVar27;
    *(undefined8 *)(puVar11 + 0x28) = uVar29;
    *(undefined8 *)(puVar11 + 0x20) = uVar28;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(byte **)(CVar24.unknown + -0x20) = unaff_x20;
    *(undefined8 *)(CVar24.unknown + -0x18) = uVar30;
    *(ColorValueProvider **)(CVar24.unknown + -0x10) = pCVar16;
    FUN_10004bd48();
    FUN_1000025c4(&DAT_100760980);
    FUN_10004bdf0();
    SwiftUI::Button::_init();
    uStack_98 = *(undefined8 *)(unaff_x20 + 0x38);
    local_a0 = *(undefined8 *)(unaff_x20 + 0x30);
    SVar10.unfulfilled = 0x18;
    FUN_1000025c4();
    SwiftUI::State::get_projectedValue(SVar10);
    puVar5 = puStack_c8;
    puVar21 = local_d0;
    uVar7 = local_c0._0_1_;
    this_00 = Swift::MainActor::typeMetadataAccessor();
    puVar11 = PTR_typeMetadataAccessor_100702f18;
    pMVar17 = Swift::MainActor::get_shared(this_00,this_00);
    puVar18 = &DAT_10075e678;
    FUN_100002a04(&DAT_10075e678,puVar11,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
    pMVar19 = (MainActor *)&DAT_100706e08;
    _swift_allocObject(&DAT_100706e08,0x20,7);
    *(MainActor **)(pMVar19 + 0x10) = pMVar17;
    *(undefined8 **)(pMVar19 + 0x18) = puVar18;
    local_110 = pCVar16;
    pMVar19 = Swift::MainActor::get_shared(this_00,pMVar19);
    puVar11 = &DAT_100706e30;
    _swift_allocObject(&DAT_100706e30,0x20,7);
    *(MainActor **)(puVar11 + 0x10) = pMVar19;
    *(undefined8 **)(puVar11 + 0x18) = puVar18;
    SwiftUI::Binding::init();
    puVar6 = puStack_c8;
    puVar4 = local_d0;
    local_a8 = local_c0._0_1_;
    local_c0 = (undefined *)CONCAT71(local_c0._1_7_,uVar7);
    local_b8 = local_d0;
    uStack_b0 = puStack_c8;
    puVar11 = &DAT_100760aa0;
    local_d0 = puVar21;
    puStack_c8 = puVar5;
    FUN_100009b40(&DAT_100760aa0,&DAT_100760970,
                  PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
    puVar20 = puVar11;
    FUN_10004c394();
    puVar3 = local_d8;
    lVar23 = local_f8;
    puVar2 = local_100;
    (extension_SwiftUI)::SwiftUI::View::_buttonStyle
              (local_f8,&local_d0,local_100,&DAT_100703c10,puVar11,puVar20);
    _swift_release(puVar6);
    _swift_release(puVar5);
    _swift_release(puVar21);
    _swift_release(puVar4);
    (**(code **)(local_108 + 8))(puVar3,puVar2);
    local_a0 = CONCAT71(local_a0._1_7_,unaff_x20[0x18]);
    puVar21 = &DAT_100706e58;
    _swift_allocObject(&DAT_100706e58,0xa1,7);
    uVar30 = *(undefined8 *)(unaff_x20 + 0x60);
    uVar28 = *(undefined8 *)(unaff_x20 + 0x78);
    uVar27 = *(undefined8 *)(unaff_x20 + 0x70);
    *(undefined8 *)(puVar21 + 0x78) = *(undefined8 *)(unaff_x20 + 0x68);
    *(undefined8 *)(puVar21 + 0x70) = uVar30;
    *(undefined8 *)(puVar21 + 0x88) = uVar28;
    *(undefined8 *)(puVar21 + 0x80) = uVar27;
    uVar30 = *(undefined8 *)(unaff_x20 + 0x80);
    *(undefined8 *)(puVar21 + 0x98) = *(undefined8 *)(unaff_x20 + 0x88);
    *(undefined8 *)(puVar21 + 0x90) = uVar30;
    puVar21[0xa0] = unaff_x20[0x90];
    uVar30 = *(undefined8 *)(unaff_x20 + 0x20);
    uVar28 = *(undefined8 *)(unaff_x20 + 0x38);
    uVar27 = *(undefined8 *)(unaff_x20 + 0x30);
    *(undefined8 *)(puVar21 + 0x38) = *(undefined8 *)(unaff_x20 + 0x28);
    *(undefined8 *)(puVar21 + 0x30) = uVar30;
    *(undefined8 *)(puVar21 + 0x48) = uVar28;
    *(undefined8 *)(puVar21 + 0x40) = uVar27;
    uVar30 = *(undefined8 *)(unaff_x20 + 0x40);
    uVar28 = *(undefined8 *)(unaff_x20 + 0x58);
    uVar27 = *(undefined8 *)(unaff_x20 + 0x50);
    *(undefined8 *)(puVar21 + 0x58) = *(undefined8 *)(unaff_x20 + 0x48);
    *(undefined8 *)(puVar21 + 0x50) = uVar30;
    *(undefined8 *)(puVar21 + 0x68) = uVar28;
    *(undefined8 *)(puVar21 + 0x60) = uVar27;
    uVar30 = *(undefined8 *)unaff_x20;
    uVar28 = *(undefined8 *)(unaff_x20 + 0x18);
    uVar27 = *(undefined8 *)(unaff_x20 + 0x10);
    *(undefined8 *)(puVar21 + 0x18) = *(undefined8 *)(unaff_x20 + 8);
    *(undefined8 *)(puVar21 + 0x10) = uVar30;
    *(undefined8 *)(puVar21 + 0x28) = uVar28;
    *(undefined8 *)(puVar21 + 0x20) = uVar27;
    FUN_10004bd48();
    local_d0 = puVar2;
    puStack_c8 = &DAT_100703c10;
    ppuVar22 = &local_d0;
    local_c0 = puVar11;
    local_b8 = puVar20;
    _swift_getOpaqueTypeConformance2
              (ppuVar22,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_ButtonStyle>(A1)__>_some>>_1007005d8
               ,1);
    puVar11 = local_e0;
    (extension_SwiftUI)::SwiftUI::View::_onChange
              (local_e8,&local_a0,0,FUN_10004c3d4,puVar21,local_e0,
               PTR___type_metadata_for_Swift_Bool_100701758,ppuVar22,
               PTR___protocol_witness_table_for_Swift_Bool___Swift_Equatable_in_Swift_100701768);
    _swift_release(local_118);
    _swift_release(puVar21);
    _swift_release(local_110);
    (**(code **)(local_f0 + 8))(lVar23,puVar11);
    return;
  }
                    /* WARNING: Does not return */
  pcVar8 = (code *)SoftwareBreakpoint(1,0x100048ca4);
  (*pcVar8)();
}

