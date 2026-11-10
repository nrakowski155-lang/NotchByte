// rea decompile_all
// name: FUN_100059910
// address: 0x100059910
// body: available
// range: 0x100059910-0x100059bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100059910(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  RoundedCornerStyle RVar4;
  RoundedRectangle RVar5;
  undefined *puVar6;
  undefined *puVar7;
  Color CVar8;
  undefined7 extraout_var;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_d0;
  undefined8 auStack_c8 [7];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined7 uStack_68;
  undefined1 uStack_61;
  undefined7 uStack_60;
  undefined8 uStack_59;
  
  RVar5 = SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(RVar5.unknown + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar11 = (undefined8 *)((long)&uStack_d0 + lVar3);
  puVar6 = &DAT_10075e5e0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar10 = (long)puVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100761290;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  puVar9 = (undefined8 *)(lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_90 = *(undefined8 *)(param_1 + 0x78);
  uStack_88 = *(undefined8 *)(param_1 + 0x80);
  uStack_78 = *(undefined8 *)(param_1 + 0x90);
  uStack_80 = *(undefined8 *)(param_1 + 0x88);
  local_70 = *(undefined8 *)(param_1 + 0x98);
  uStack_68 = (undefined7)*(undefined8 *)(param_1 + 0xa0);
  uStack_59 = *(undefined8 *)(param_1 + 0xaf);
  uStack_61 = (undefined1)*(undefined8 *)(param_1 + 0xa7);
  uStack_60 = (undefined7)((ulong)*(undefined8 *)(param_1 + 0xa7) >> 8);
  FUN_10002fe1c(&local_90,FUN_10002e95c);
  FUN_1001879c8(&uStack_d0);
  CVar8.unknown = (undefined *)&local_90;
  FUN_10002fe1c(CVar8.unknown,FUN_10002e9c0);
  if (uStack_d0._2_1_ == '\x01') {
    CVar8 = SwiftUI::Color::get_black(CVar8);
    *puVar9 = CVar8.unknown;
    *(undefined2 *)(puVar9 + 1) = 0x100;
    _swift_storeEnumTagMultiPayload(puVar9,puVar7,0);
    FUN_1000025c4(&DAT_100761298);
    puVar6 = PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0;
    FUN_100009b40(&DAT_1007612a0,&DAT_100761298,
                  PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0);
    FUN_100009b40(&DAT_10075f568,&DAT_10075e5e0,puVar6);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar9);
  }
  else {
    iVar2 = *(int *)(RVar5.unknown + 0x14);
    uVar1 = *(undefined4 *)
             PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
    ;
    RVar4 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
    CVar8.unknown = (undefined *)((long)puVar11 + (long)iVar2);
    (**(code **)(*(long *)(CONCAT71(extraout_var,RVar4.value) + -8) + 0x68))
              (CVar8.unknown,uVar1,CONCAT71(extraout_var,RVar4.value));
    auVar12 = NEON_fmov(0x403c000000000000,8);
    *(long *)((long)auStack_c8 + lVar3) = auVar12._8_8_;
    *puVar11 = auVar12._0_8_;
    CVar8 = SwiftUI::Color::get_black(CVar8);
    FUN_100025ff4(puVar11,lVar10);
    *(undefined **)(lVar10 + *(int *)(puVar6 + 0x34)) = CVar8.unknown;
    *(undefined2 *)(lVar10 + *(int *)(puVar6 + 0x38)) = 0x100;
    FUN_10000908c(puVar11);
    FUN_100009848(lVar10,puVar9,&DAT_10075e5e0);
    _swift_storeEnumTagMultiPayload(puVar9,puVar7,1);
    FUN_1000025c4(&DAT_100761298);
    puVar6 = PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0;
    FUN_100009b40(&DAT_1007612a0,&DAT_100761298,
                  PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0);
    FUN_100009b40(&DAT_10075f568,&DAT_10075e5e0,puVar6);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar9);
    FUN_100009a38(lVar10,&DAT_10075e5e0);
  }
  return;
}

