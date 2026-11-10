// rea decompile_all
// name: FUN_100587160
// address: 0x100587160
// body: available
// range: 0x100587160-0x1005872f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100587160(undefined8 param_1,long param_2,byte param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ControlGroup<undefined> CVar4;
  long extraout_x8;
  long extraout_x8_00;
  long lVar5;
  long lVar6;
  Alignment width;
  long lVar7;
  double dVar8;
  long alStack_c0 [3];
  byte local_a8 [8];
  undefined8 local_a0 [5];
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar2 = &DAT_100782540;
  FUN_1001be828();
  lVar7 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar5 = (long)alStack_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100782548;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar6 = lVar5 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  alStack_c0[2] = param_2;
  local_a8[0] = param_3;
  local_a0[0] = param_4;
  local_a0[1] = param_5;
  FUN_1001be828(&DAT_100782550);
  FUN_1005873f8();
  CVar4 = SwiftUI::ControlGroup::_init();
  if ((param_3 & 1) == 0) {
    dVar8 = (double)NEON_ucvtf(*(undefined8 *)(param_2 + 0x10));
    width.unknown = (undefined *)(dVar8 * 30.0);
  }
  else {
    width.unknown = (undefined *)0x0;
  }
  SwiftUI::Alignment::get_center((Alignment)CVar4.unknown);
  SwiftUI::_FrameLayout::_init(width);
  (**(code **)(lVar7 + 0x10))(lVar6,lVar5,puVar2);
  puVar1 = (undefined8 *)(lVar6 + *(int *)(puVar3 + 0x24));
  puVar1[1] = local_a0[3];
  *puVar1 = local_a0[2];
  puVar1[3] = uStack_78;
  puVar1[2] = local_a0[4];
  puVar1[5] = uStack_68;
  puVar1[4] = local_70;
  (**(code **)(lVar7 + 8))(lVar5,puVar2);
  FUN_1005874a0(lVar6,param_1);
  return;
}

