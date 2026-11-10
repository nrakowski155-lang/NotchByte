// rea decompile_all
// name: FUN_100031ce8
// address: 0x100031ce8
// body: available
// range: 0x100031ce8-0x100032083 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100031ce8(undefined8 param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  undefined8 *puVar7;
  undefined8 uVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  undefined8 uStack_a0;
  undefined *local_98;
  long local_90;
  uint local_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  puVar2 = &DAT_10075fc70;
  local_84 = param_3;
  local_80 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar7 = (undefined8 *)((long)&uStack_a0 + lVar1);
  lVar3 = 0;
  FUN_1000766f4();
  local_90 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar3 = (long)puVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075fc78;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar11 = lVar3 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_10007c7a8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar5 = lVar11 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10075fc80;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar10 = lVar5 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  uVar8 = *param_2;
  if (*(char *)(param_2 + 1) == '\x01') {
    local_98 = puVar2;
    _swift_retain(uVar8);
    if ((local_84 & 1) == 0) {
      FUN_100075154(lVar3,uVar8);
      pcVar9 = FUN_1000766f4;
      FUN_100009368(lVar3,lVar11,FUN_1000766f4);
      _swift_storeEnumTagMultiPayload(lVar11,puVar4,1);
      FUN_100002a04(&DAT_10075fc90,FUN_10007c7a8,&TargetProtocolConformanceDescriptor_100615e20);
      FUN_100002a04(&DAT_10075fc98,FUN_1000766f4,&TargetProtocolConformanceDescriptor_100615830);
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar11);
    }
    else {
      FUN_10007b6a8(lVar5,uVar8);
      pcVar9 = FUN_10007c7a8;
      FUN_100009368(lVar5,lVar11,FUN_10007c7a8);
      _swift_storeEnumTagMultiPayload(lVar11,puVar4,0);
      FUN_100002a04(&DAT_10075fc90,FUN_10007c7a8,&TargetProtocolConformanceDescriptor_100615e20);
      FUN_100002a04(&DAT_10075fc98,FUN_1000766f4,&TargetProtocolConformanceDescriptor_100615830);
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar11);
      lVar3 = lVar5;
    }
    FUN_100014e90(lVar3,pcVar9);
    FUN_100009848(lVar10,puVar7,&DAT_10075fc80);
    _swift_storeEnumTagMultiPayload(puVar7,local_98,0);
    FUN_100034c58();
    FUN_100034cf8();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar7);
    FUN_100009a38(lVar10,&DAT_10075fc80);
  }
  else {
    local_78 = 0x4024000000000000;
    _swift_retain(uVar8);
    SwiftUI::State::init(&local_70,&local_78,PTR___type_metadata_for_CoreGraphics_CGFloat_100702c48)
    ;
    *puVar7 = uVar8;
    *(byte *)((long)&local_98 + lVar1) = (byte)local_84 & 1;
    *(undefined8 *)((long)&local_90 + lVar1) = local_70;
    *(undefined8 *)(&stack0xffffffffffffff78 + lVar1) = local_68;
    _swift_storeEnumTagMultiPayload(puVar7,puVar2,1);
    FUN_100034c58();
    FUN_100034cf8();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar7);
  }
  return;
}

