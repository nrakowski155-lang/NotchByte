// rea decompile_all
// name: FUN_10009c788
// address: 0x10009c788
// body: available
// range: 0x10009c788-0x10009cb37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009c788(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  RoundedCornerStyle RVar5;
  long lVar6;
  undefined *puVar7;
  RoundedRectangle RVar8;
  long lVar9;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined *apuStack_80 [4];
  
  lVar6 = 0;
  apuStack_80[3] = (undefined *)param_1;
  FUN_1000766f4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar11 = (long)apuStack_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100763340;
  FUN_1000025c4();
  apuStack_80[2] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar6 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_1007633b8;
  FUN_1000025c4();
  apuStack_80[1] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar10 = lVar6 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  RVar8 = SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(RVar8.unknown + -8) + 0x40));
  puVar12 = (undefined8 *)(lVar10 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  lVar9 = 0;
  FUN_10007c7a8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar9 + -8) + 0x40));
  lVar9 = (long)puVar12 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100763330;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar13 = lVar9 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  bVar2 = *(byte *)(param_2 + 1);
  _swift_retain(*param_2);
  if ((bVar2 & 1) == 0) {
    FUN_100075154(lVar11);
    iVar3 = *(int *)(RVar8.unknown + 0x14);
    uVar1 = *(undefined4 *)
             PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
    ;
    RVar5 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var_00,RVar5.value) + -8) + 0x68))
              ((long)puVar12 + (long)iVar3,uVar1,CONCAT71(extraout_var_00,RVar5.value));
    puVar4 = PTR_typeMetadataAccessor_1006ffa50;
    auVar14 = NEON_fmov(0x4024000000000000,8);
    puVar12[1] = auVar14._8_8_;
    *puVar12 = auVar14._0_8_;
    iVar3 = *(int *)(apuStack_80[2] + 0x24);
    FUN_100009368(puVar12,lVar6 + iVar3,PTR_typeMetadataAccessor_1006ffa50);
    puVar7 = &DAT_10075f550;
    FUN_1000025c4();
    *(undefined2 *)(lVar6 + iVar3 + (long)*(int *)(puVar7 + 0x24)) = 0x100;
    FUN_100009368(lVar11,lVar6,FUN_1000766f4);
    FUN_100014e90(puVar12,puVar4);
    FUN_100014e90(lVar11,FUN_1000766f4);
    puVar7 = &DAT_100763340;
    FUN_100009848(lVar6,lVar10,&DAT_100763340);
    _swift_storeEnumTagMultiPayload(lVar10,apuStack_80[1],1);
    FUN_10009d620();
    FUN_10009d6c0();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar10);
  }
  else {
    FUN_10007b6a8(lVar9);
    iVar3 = *(int *)(RVar8.unknown + 0x14);
    uVar1 = *(undefined4 *)
             PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
    ;
    RVar5 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var,RVar5.value) + -8) + 0x68))
              ((long)puVar12 + (long)iVar3,uVar1,CONCAT71(extraout_var,RVar5.value));
    puVar4 = PTR_typeMetadataAccessor_1006ffa50;
    auVar14 = NEON_fmov(0x4024000000000000,8);
    puVar12[1] = auVar14._8_8_;
    *puVar12 = auVar14._0_8_;
    iVar3 = *(int *)(puVar7 + 0x24);
    FUN_100009368(puVar12,lVar13 + iVar3,PTR_typeMetadataAccessor_1006ffa50);
    puVar7 = &DAT_10075f550;
    FUN_1000025c4();
    *(undefined2 *)(lVar13 + iVar3 + (long)*(int *)(puVar7 + 0x24)) = 0x100;
    FUN_100009368(lVar9,lVar13,FUN_10007c7a8);
    FUN_100014e90(puVar12,puVar4);
    FUN_100014e90(lVar9,FUN_10007c7a8);
    puVar7 = &DAT_100763330;
    FUN_100009848(lVar13,lVar10,&DAT_100763330);
    _swift_storeEnumTagMultiPayload(lVar10,apuStack_80[1],0);
    FUN_10009d620();
    FUN_10009d6c0();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar10);
    lVar6 = lVar13;
  }
  FUN_100009a38(lVar6,puVar7);
  return;
}

