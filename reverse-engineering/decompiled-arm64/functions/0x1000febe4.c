// rea decompile_all
// name: FUN_1000febe4
// address: 0x1000febe4
// body: available
// range: 0x1000febe4-0x1000fee6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

_ConditionalContent<undefined,undefined> FUN_1000febe4(undefined8 *param_1,NSImage *param_2)

{
  ResizingMode RVar1;
  Interpolation IVar2;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  Image IVar5;
  Image IVar6;
  _ConditionalContent<undefined,undefined> _Var7;
  long extraout_x8;
  long extraout_x8_00;
  EdgeInsets capInsets;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_a0 [8];
  code *local_98;
  undefined8 uStack_90;
  undefined2 local_88;
  undefined1 local_86;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_70;
  undefined1 local_6e;
  undefined *puVar3;
  long lVar4;
  
  RVar1 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar3 = (undefined *)CONCAT71(extraout_var,RVar1.value);
  lVar9 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  capInsets.unknown = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  IVar2 = SwiftUI::Image::Interpolation::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var_00,IVar2.value);
  lVar10 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar8 = (long)capInsets.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  if (param_2 == (NSImage *)0x0) {
    local_98 = FUN_1000fee6c;
    uStack_90 = 0;
    local_88 = 0;
    local_86 = 1;
    FUN_1000025c4(&DAT_10075f130);
    FUN_1000025c4(&DAT_100766700);
    FUN_10001fa30();
    FUN_100009b40(&DAT_100766708,&DAT_100766700,
                  PTR_SwiftUI__SwiftUI__GeometryReader<undefined>_>SwiftUI__View_1006ff870);
    _Var7 = (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
                      ((Storage)((char)&stack0xfffffffffffffff0 + 0x78));
  }
  else {
    IVar5 = SwiftUI::Image::init(param_2);
    (**(code **)(lVar10 + 0x68))
              (lVar8,*(undefined4 *)
                      PTR___enum_case_for_SwiftUI_Image_Interpolation_high_SwiftUI_Image_Interpolation_Type___>_SwiftUI_Image_Interpolation_100700990
               ,lVar4);
    IVar6 = SwiftUI::Image::interpolation((Interpolation)(__int8)lVar8,IVar5);
    _swift_release(IVar5.unknown);
    (**(code **)(lVar10 + 8))(lVar8,lVar4);
    IVar5.unknown = puVar3;
    (**(code **)(lVar9 + 0x68))
              (capInsets.unknown,
               *(undefined4 *)
                PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
              );
    IVar5 = SwiftUI::Image::resizable(capInsets,(ResizingMode)(__int8)IVar6.unknown,IVar5);
    _swift_release(IVar6.unknown);
    (**(code **)(lVar9 + 8))(capInsets.unknown,puVar3);
    uStack_90 = 0;
    local_88 = 0x101;
    local_86 = 0;
    local_98 = (code *)IVar5;
    _swift_retain(IVar5.unknown);
    FUN_1000025c4(&DAT_10075f130);
    FUN_1000025c4(&DAT_100766700);
    FUN_10001fa30();
    FUN_100009b40(&DAT_100766708,&DAT_100766700,
                  PTR_SwiftUI__SwiftUI__GeometryReader<undefined>_>SwiftUI__View_1006ff870);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
              ((Storage)((char)&stack0xfffffffffffffff0 + 0x78));
    _swift_release(IVar5.unknown);
    _Var7.unknown = (undefined *)0x0;
  }
  param_1[1] = uStack_78;
  *param_1 = local_80;
  *(undefined2 *)(param_1 + 2) = local_70;
  *(undefined1 *)((long)param_1 + 0x12) = local_6e;
  return (_ConditionalContent<undefined,undefined>)_Var7.unknown;
}

