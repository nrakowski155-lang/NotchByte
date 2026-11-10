// rea decompile_all
// name: FUN_1000ac7e0
// address: 0x1000ac7e0
// body: available
// range: 0x1000ac7e0-0x1000acc9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000ac7e0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  long param_5)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  ContentTransition CVar5;
  undefined *puVar6;
  undefined *puVar7;
  Text TVar8;
  Image IVar9;
  ContentTransition CVar10;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *puVar11;
  long extraout_x8_01;
  long lVar12;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  String systemName;
  undefined *local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0 [2];
  long local_a0;
  undefined *local_98;
  undefined *local_90;
  undefined8 *local_88;
  long local_80;
  undefined *local_78;
  undefined8 local_70;
  long lStack_68;
  
  puVar3 = &DAT_100763b50;
  local_a0 = param_5;
  local_98 = (undefined *)param_2;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar16 = (undefined8 *)((long)&local_c0 + lVar2);
  puVar4 = &DAT_100763b58;
  FUN_1000025c4();
  local_90 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar11 = (undefined8 *)((long)puVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_100763b60;
  local_88 = puVar11;
  FUN_1000025c4();
  local_78 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = (long)puVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075e778;
  local_80 = lVar12;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar14 = (undefined8 *)(lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  CVar5 = SwiftUI::ContentTransition::typeMetadataAccessor();
  lVar15 = *(long *)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar13 = (long)puVar14 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10075e780;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar12 = local_80;
  puVar11 = local_88;
  puVar7 = local_90;
  puVar17 = (undefined8 *)(lVar13 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  if (param_3 == 0) {
    if (local_a0 == 0) {
      *puVar16 = 0;
      *(undefined1 *)((long)&uStack_b8 + lVar2) = 1;
      _swift_storeEnumTagMultiPayload(puVar16,puVar3,1);
      FUN_1000ad918();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar16);
    }
    else {
      systemName.bridgeObject = (void *)0xea00000000006c6c;
      systemName.str = (char *)0x69662e656e6f6870;
      IVar9 = SwiftUI::Image::init(systemName);
      *puVar11 = IVar9.unknown;
      _swift_storeEnumTagMultiPayload(puVar11,puVar7,1);
      FUN_10000e250();
      _swift_retain(IVar9.unknown);
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar11);
      FUN_100009848(lVar12,puVar16,&DAT_100763b60);
      _swift_storeEnumTagMultiPayload(puVar16,puVar3,0);
      FUN_1000ad918();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar16);
      FUN_100009a38(lVar12,&DAT_100763b60);
      _swift_release(IVar9.unknown);
    }
  }
  else {
    local_70 = local_98;
    puVar7 = puVar6;
    local_c0 = puVar4;
    local_b0[0] = (undefined8 *)puVar6;
    lStack_68 = param_3;
    FUN_100009414();
    local_98 = puVar3;
    _swift_bridgeObjectRetain(param_3);
    CVar10.unknown = PTR___type_metadata_for_Swift_String_100701480;
    uStack_b8._4_4_ = (uint)puVar7;
    TVar8 = SwiftUI::Text::_init();
    local_a0 = param_1;
    SwiftUI::ContentTransition::numericText(false,CVar10);
    puVar3 = &DAT_100618300;
    _swift_getKeyPath();
    local_b0[1] = puVar16;
    (**(code **)(lVar15 + 0x10))
              ((long)puVar14 + (long)*(int *)(local_c0 + 0x1c),lVar13,CVar5.unknown);
    *puVar14 = puVar3;
    FUN_100009848(puVar14,(long)puVar17 + (long)*(int *)(puVar6 + 0x24),&DAT_10075e778);
    *puVar17 = TVar8.unknown;
    puVar17[1] = CVar10.unknown;
    uVar1 = uStack_b8._4_4_ & 1;
    *(char *)(puVar17 + 2) = (char)uVar1;
    puVar17[3] = param_5;
    *(undefined2 *)(puVar17 + 4) = 1;
    FUN_10000e000(TVar8.unknown,CVar10.unknown,uVar1);
    _swift_bridgeObjectRetain(param_5);
    FUN_100009a38(puVar14,&DAT_10075e778);
    (**(code **)(lVar15 + 8))(lVar13,CVar5.unknown);
    FUN_10000e010(TVar8.unknown,CVar10.unknown,uVar1);
    _swift_bridgeObjectRelease(param_5);
    puVar11 = local_88;
    FUN_100009848(puVar17,local_88,&DAT_10075e780);
    _swift_storeEnumTagMultiPayload(puVar11,local_90,0);
    FUN_10000e250();
    lVar2 = local_80;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar11);
    puVar11 = local_b0[1];
    FUN_100009848(lVar2,local_b0[1],&DAT_100763b60);
    _swift_storeEnumTagMultiPayload(puVar11,local_98,0);
    FUN_1000ad918();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar11);
    FUN_100009a38(lVar2,&DAT_100763b60);
    FUN_100009a38(puVar17,&DAT_10075e780);
  }
  return;
}

