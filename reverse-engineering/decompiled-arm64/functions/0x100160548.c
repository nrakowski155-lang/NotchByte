// rea decompile_all
// name: FUN_100160548
// address: 0x100160548
// body: available
// range: 0x100160548-0x1001607cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100160548(long param_1,undefined8 param_2,code *param_3,undefined8 param_4,uint param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar10;
  code *pcVar11;
  long lVar12;
  undefined1 auStack_c0 [8];
  long local_b8;
  undefined *local_b0;
  undefined *local_a8;
  long local_a0;
  long local_98;
  long local_90;
  undefined1 *local_88;
  undefined8 local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined1 local_68;
  
  puVar7 = &DAT_100769f90;
  local_90 = param_1;
  FUN_1000025c4();
  local_98 = *(long *)(puVar7 + -8);
  local_a8 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  local_88 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)(auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  puVar7 = &DAT_100769f98;
  FUN_1000025c4();
  local_a0 = *(long *)(puVar7 + -8);
  local_b0 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar9 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if (DAT_100759c58 != -1) {
    param_3 = FUN_10014095c;
    _swift_once(&DAT_100759c58);
  }
  uVar8 = DAT_100782c60;
  _swift_retain();
  FUN_10049b18c();
  local_68 = (undefined1)(param_5 & 1);
  local_80 = uVar8;
  pcStack_78 = param_3;
  local_70 = param_4;
  FUN_100160b18();
  (extension_SwiftUI)::SwiftUI::View::_tabItem();
  _swift_release(uVar8);
  FUN_10001d6e4(param_3,param_4,param_5 & 1);
  FUN_100160b58();
  (extension_SwiftUI)::SwiftUI::View::_tabItem();
  lVar3 = local_a0;
  puVar1 = local_b0;
  pcVar10 = *(code **)(local_a0 + 0x10);
  local_b8 = lVar9 - extraout_x12_00;
  (*pcVar10)(lVar9,lVar9 - extraout_x12_00,local_b0);
  puVar6 = local_88;
  lVar4 = local_98;
  puVar2 = local_a8;
  pcVar11 = *(code **)(local_98 + 0x10);
  (*pcVar11)(local_88,lVar12,local_a8);
  lVar5 = local_90;
  (*pcVar10)(local_90,lVar9,puVar1);
  puVar7 = &DAT_100769fb0;
  FUN_1000025c4();
  (*pcVar11)(lVar5 + *(int *)(puVar7 + 0x30),puVar6,puVar2);
  pcVar10 = *(code **)(lVar4 + 8);
  (*pcVar10)(lVar12,puVar2);
  pcVar11 = *(code **)(lVar3 + 8);
  (*pcVar11)(local_b8,puVar1);
  (*pcVar10)(puVar6,puVar2);
  (*pcVar11)(lVar9,puVar1);
  return;
}

