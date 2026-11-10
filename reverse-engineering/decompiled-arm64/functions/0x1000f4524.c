// rea decompile_all
// name: FUN_1000f4524
// address: 0x1000f4524
// body: available
// range: 0x1000f4524-0x1000f4c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f4524(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined *puVar2;
  char cVar3;
  ResizingMode RVar4;
  State SVar5;
  undefined7 extraout_var;
  ImageResource IVar7;
  Image IVar8;
  Image IVar9;
  ImageResource IVar10;
  long extraout_x8;
  long extraout_x8_00;
  ushort uVar11;
  EdgeInsets capInsets;
  ImageResource IVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined *local_80;
  undefined2 local_78;
  undefined1 local_76;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *puVar6;
  
  RVar4 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar6 = (undefined *)CONCAT71(extraout_var,RVar4.value);
  lVar14 = *(long *)(puVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  capInsets.unknown = (undefined *)((long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  IVar7 = DeveloperToolsSupport::ImageResource::typeMetadataAccessor();
  lVar15 = *(long *)(IVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  IVar12.unknown = capInsets.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  uStack_68 = param_2[5];
  local_70 = (undefined *)param_2[4];
  SVar5.unfulfilled = 0x18;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar5);
  cVar1 = (char)&stack0xfffffffffffffff0;
  if (((ulong)local_80 & 1) == 0) {
    if (DAT_100759d98 != -1) {
      _swift_once(&DAT_100759d98,FUN_1001bb1b4);
    }
    IVar10 = IVar7;
    FUN_100009074(IVar7.unknown,&DAT_100782e78);
    (**(code **)(lVar15 + 0x10))(IVar12.unknown,IVar10.unknown,IVar7.unknown);
    IVar8 = SwiftUI::Image::init(IVar12);
    IVar9.unknown = puVar6;
    (**(code **)(lVar14 + 0x68))
              (capInsets.unknown,
               *(undefined4 *)
                PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
              );
    IVar9 = SwiftUI::Image::resizable(capInsets,(ResizingMode)(__int8)IVar8.unknown,IVar9);
    _swift_release(IVar8.unknown);
    (**(code **)(lVar14 + 8))(capInsets.unknown,puVar6);
    local_78 = 0;
    local_80 = IVar9.unknown;
    _swift_retain(IVar9.unknown);
    FUN_1000025c4(&DAT_1007660f0);
    FUN_1000f5778();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(cVar1 + -0x70));
    uVar11 = 0x100;
    if (uStack_68._1_1_ == '\0') {
      uVar11 = 0;
    }
    local_78 = uVar11 | (byte)uStack_68;
    local_80 = local_70;
    local_76 = 0;
    FUN_1000025c4(&DAT_100766100);
    FUN_1000f57d8();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(cVar1 + -0x70));
    _swift_release(IVar9.unknown);
  }
  else {
    uStack_68 = param_2[1];
    local_70 = (undefined *)*param_2;
    SwiftUI::State::get_wrappedValue(SVar5);
    if ((char)local_80 == '\x01') {
      uStack_68 = param_2[3];
      local_70 = (undefined *)param_2[2];
      SwiftUI::State::get_wrappedValue(SVar5);
      if ((char)local_80 == '\x01') {
        if (DAT_100759da0 != -1) {
          _swift_once(&DAT_100759da0,FUN_1001bb250);
        }
        IVar10 = IVar7;
        FUN_100009074(IVar7.unknown,&DAT_100782e90);
        (**(code **)(lVar15 + 0x10))(IVar12.unknown,IVar10.unknown,IVar7.unknown);
        IVar8 = SwiftUI::Image::init(IVar12);
        IVar9.unknown = puVar6;
        (**(code **)(lVar14 + 0x68))
                  (capInsets.unknown,
                   *(undefined4 *)
                    PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
                  );
        IVar9 = SwiftUI::Image::resizable(capInsets,(ResizingMode)(__int8)IVar8.unknown,IVar9);
        _swift_release(IVar8.unknown);
        (**(code **)(lVar14 + 8))(capInsets.unknown,puVar6);
        local_78 = (ushort)local_78._1_1_ << 8;
        local_80 = IVar9.unknown;
      }
      else {
        if (DAT_100759d90 != -1) {
          _swift_once(&DAT_100759d90,FUN_1001bb110);
        }
        IVar10 = IVar7;
        FUN_100009074(IVar7.unknown,&DAT_100782e60);
        (**(code **)(lVar15 + 0x10))(IVar12.unknown,IVar10.unknown,IVar7.unknown);
        IVar8 = SwiftUI::Image::init(IVar12);
        IVar9.unknown = puVar6;
        (**(code **)(lVar14 + 0x68))
                  (capInsets.unknown,
                   *(undefined4 *)
                    PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
                  );
        IVar9 = SwiftUI::Image::resizable(capInsets,(ResizingMode)(__int8)IVar8.unknown,IVar9);
        _swift_release(IVar8.unknown);
        (**(code **)(lVar14 + 8))(capInsets.unknown,puVar6);
        local_78 = CONCAT11(local_78._1_1_,1);
        local_80 = IVar9.unknown;
      }
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(cVar1 + -0x70));
      puVar6 = local_70;
      local_80 = local_70;
      local_78 = CONCAT11(1,(byte)uStack_68);
      _swift_retain(local_70);
      FUN_1000025c4(&DAT_1007660f0);
      FUN_1000f5778();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(cVar1 + -0x70));
      puVar2 = local_70;
      cVar3 = uStack_68._1_1_;
      uVar13 = uStack_68 & 0xff;
      uVar11 = 0x100;
      if (uStack_68._1_1_ == '\0') {
        uVar11 = 0;
      }
      local_78 = uVar11 | (byte)uStack_68;
      local_80 = local_70;
      local_76 = 0;
      _swift_retain(local_70,uVar13,uStack_68._1_1_);
      FUN_1000025c4(&DAT_100766100);
      FUN_1000f57d8();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(cVar1 + -0x70));
      _swift_release(puVar6);
      _swift_release(puVar2,uVar13,cVar3);
    }
    else {
      uStack_68 = param_2[3];
      local_70 = (undefined *)param_2[2];
      SwiftUI::State::get_wrappedValue(SVar5);
      if ((char)local_80 == '\x01') {
        if (DAT_100759db0 != -1) {
          _swift_once(&DAT_100759db0,FUN_1001bb388);
        }
        IVar10 = IVar7;
        FUN_100009074(IVar7.unknown,&DAT_100782ec0);
        (**(code **)(lVar15 + 0x10))(IVar12.unknown,IVar10.unknown,IVar7.unknown);
        IVar8 = SwiftUI::Image::init(IVar12);
        IVar9.unknown = puVar6;
        (**(code **)(lVar14 + 0x68))
                  (capInsets.unknown,
                   *(undefined4 *)
                    PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
                  );
        IVar9 = SwiftUI::Image::resizable(capInsets,(ResizingMode)(__int8)IVar8.unknown,IVar9);
        _swift_release(IVar8.unknown);
        (**(code **)(lVar14 + 8))(capInsets.unknown,puVar6);
        local_78 = (ushort)local_78._1_1_ << 8;
        local_80 = IVar9.unknown;
      }
      else {
        if (DAT_100759da8 != -1) {
          _swift_once(&DAT_100759da8,FUN_1001bb2ec);
        }
        IVar10 = IVar7;
        FUN_100009074(IVar7.unknown,&DAT_100782ea8);
        (**(code **)(lVar15 + 0x10))(IVar12.unknown,IVar10.unknown,IVar7.unknown);
        IVar8 = SwiftUI::Image::init(IVar12);
        IVar9.unknown = puVar6;
        (**(code **)(lVar14 + 0x68))
                  (capInsets.unknown,
                   *(undefined4 *)
                    PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
                  );
        IVar9 = SwiftUI::Image::resizable(capInsets,(ResizingMode)(__int8)IVar8.unknown,IVar9);
        _swift_release(IVar8.unknown);
        (**(code **)(lVar14 + 8))(capInsets.unknown,puVar6);
        local_78 = CONCAT11(local_78._1_1_,1);
        local_80 = IVar9.unknown;
      }
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(cVar1 + -0x70));
      local_78 = (ushort)(byte)uStack_68;
      local_80 = local_70;
      local_76 = 1;
      FUN_1000025c4(&DAT_100766100);
      FUN_1000025c4(&DAT_1007660f0);
      FUN_1000f57d8();
      FUN_1000f5778();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(cVar1 + -0x70));
    }
  }
  *param_1 = local_70;
  *(undefined2 *)(param_1 + 1) = (undefined2)uStack_68;
  *(undefined1 *)((long)param_1 + 10) = uStack_68._2_1_;
  return;
}

