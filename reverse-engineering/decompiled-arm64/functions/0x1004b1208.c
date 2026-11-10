// rea decompile_all
// name: FUN_1004b1208
// address: 0x1004b1208
// body: available
// range: 0x1004b1208-0x1004b13b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b1208(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  Date DVar2;
  undefined8 uVar3;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uStack_90;
  undefined4 local_84;
  undefined8 local_80;
  
  lVar1 = 0;
  local_84 = param_3;
  local_80 = param_1;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  lVar7 = (long)&uStack_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar7 - extraout_x12;
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar4 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  lVar8 = lVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  Foundation::Date::init();
  pcVar5 = *(code **)(lVar4 + 0x10);
  (*pcVar5)(lVar7,lVar8,DVar2.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  uVar3 = 0;
  FUN_1004cc158(0);
  FUN_100009074();
  _swift_beginAccess();
  FUN_100009368(uVar3,lVar7 + *(int *)(lVar1 + 0x14),FUN_1004cc158);
  *(undefined8 *)(lVar7 + *(int *)(lVar1 + 0x18)) = 0;
  FUN_1004bdcb4(lVar6,param_2,local_84);
  FUN_1004ad198(lVar7);
  (*pcVar5)(local_80,lVar6,DVar2.unknown);
  FUN_1004ad198(lVar6);
  (**(code **)(lVar4 + 8))(lVar8,DVar2.unknown);
  return;
}

