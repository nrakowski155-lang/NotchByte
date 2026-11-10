// rea decompile_all
// name: FUN_10005add0
// address: 0x10005add0
// body: available
// range: 0x10005add0-0x10005af8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10005add0(undefined1 *param_1,undefined4 param_2,byte param_3,undefined8 param_4,
                  byte param_5)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 uVar4;
  undefined8 uVar5;
  UUID UVar6;
  UUID UVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined8 uVar11;
  code *pcVar12;
  long extraout_x8;
  long lVar13;
  String SVar14;
  undefined1 auStack_a0 [4];
  undefined4 local_9c;
  undefined1 local_98 [16];
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_68;
  
  local_9c = param_2;
  UVar6 = Foundation::UUID::typeMetadataAccessor();
  lVar13 = *(long *)(UVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  auVar2[0xf] = 0;
  auVar2._0_15_ = local_98._1_15_;
  local_98 = auVar2 << 8;
  SwiftUI::State::init(&local_88,local_98,&DAT_100707718);
  uVar5 = local_80;
  uVar4 = local_88;
  UVar7 = Foundation::UUID::init();
  SVar14 = Foundation::UUID::get_uuidString(UVar7);
  (**(code **)(lVar13 + 8))(auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),UVar6.unknown);
  pcVar12 = (code *)PTR___type_metadata_for_Swift_String_100701480;
  local_98 = (undefined1  [16])SVar14;
  SwiftUI::State::init(&local_88,local_98);
  uVar1 = CONCAT71(uStack_87,local_88);
  puVar8 = &DAT_1006145d0;
  _swift_getKeyPath();
  auVar3[0xf] = 0;
  auVar3._0_15_ = local_98._1_15_;
  local_98 = auVar3 << 8;
  puVar9 = &DAT_1006145f8;
  _swift_getKeyPath();
  local_68 = 0;
  puVar10 = &DAT_100614620;
  _swift_getKeyPath();
  local_88 = 0;
  if (DAT_100759c68 != -1) {
    pcVar12 = FUN_100140ac8;
    _swift_once(&DAT_100759c68);
  }
  uVar11 = DAT_100782c70;
  _swift_retain();
  FUN_10049b18c();
  *param_1 = uVar4;
  *(undefined8 *)(param_1 + 8) = uVar5;
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_1 + 0x18) = local_80;
  *(undefined8 *)(param_1 + 0x20) = local_78;
  param_1[0x28] = (char)local_9c;
  param_1[0x29] = param_3 & 1;
  *(undefined **)(param_1 + 0x30) = puVar8;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  param_1[0x60] = local_98[0];
  *(undefined **)(param_1 + 0x68) = puVar9;
  param_1[0x70] = local_68;
  *(undefined **)(param_1 + 0x78) = puVar10;
  param_1[0xb6] = 0;
  *(undefined8 *)(param_1 + 0xb8) = uVar11;
  *(code **)(param_1 + 0xc0) = pcVar12;
  *(undefined8 *)(param_1 + 200) = param_4;
  param_1[0xd0] = param_5 & 1;
  return;
}

