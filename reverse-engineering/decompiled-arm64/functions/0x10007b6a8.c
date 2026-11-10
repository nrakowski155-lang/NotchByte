// rea decompile_all
// name: FUN_10007b6a8
// address: 0x10007b6a8
// body: available
// range: 0x10007b6a8-0x10007b87b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007b6a8(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  UUID UVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar6;
  long lVar7;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  UVar2 = Foundation::UUID::typeMetadataAccessor();
  lVar7 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar6 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *param_1 = param_2;
  lVar3 = 0;
  FUN_10006bf8c();
  _swift_allocObject();
  *(undefined8 *)(lVar3 + 0x18) = 0x4008000000000000;
  *(undefined8 *)(lVar3 + 0x20) = 100;
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1001b9150();
  *(undefined **)(lVar3 + 0x28) = puVar4;
  *(undefined **)(lVar3 + 0x30) = puVar5;
  puVar5 = &DAT_100762110;
  FUN_1000025c4();
  _swift_initStaticObject();
  *(undefined **)(lVar3 + 0x10) = puVar5;
  param_1[1] = lVar3;
  puVar5 = &DAT_100615d70;
  _swift_getKeyPath();
  param_1[2] = puVar5;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  puVar5 = &DAT_100615d98;
  _swift_getKeyPath();
  param_1[8] = puVar5;
  *(undefined1 *)(param_1 + 9) = 0;
  local_78 = 0;
  uStack_70 = 0xe000000000000000;
  SwiftUI::State::init(&local_68,&local_78,PTR___type_metadata_for_Swift_String_100701480);
  param_1[0xb] = uStack_60;
  param_1[10] = local_68;
  param_1[0xc] = local_58;
  local_78 = 0x6e776f646b72616d;
  uStack_70 = 0xe800000000000000;
  SwiftUI::State::init(&local_68,&local_78,&DAT_100740b48);
  param_1[0xe] = uStack_60;
  param_1[0xd] = local_68;
  param_1[0xf] = local_58;
  lVar3 = 0;
  FUN_10007c7a8();
  iVar1 = *(int *)(lVar3 + 0x28);
  Foundation::UUID::init();
  (**(code **)(lVar7 + 0x10))(puVar6,(long)puVar6 - extraout_x12,UVar2.unknown);
  SwiftUI::State::init((long)param_1 + (long)iVar1,puVar6,UVar2.unknown);
  (**(code **)(lVar7 + 8))((long)puVar6 - extraout_x12,UVar2.unknown);
  return;
}

