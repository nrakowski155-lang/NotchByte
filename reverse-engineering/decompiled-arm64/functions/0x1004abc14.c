// rea decompile_all
// name: FUN_1004abc14
// address: 0x1004abc14
// body: available
// range: 0x1004abc14-0x1004abdff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1004abc14(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  Date DVar3;
  undefined8 uVar4;
  ulong uVar5;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long lVar6;
  long lVar7;
  ulong uVar8;
  code *pcVar9;
  undefined8 local_80 [4];
  
  lVar2 = 0;
  local_80[0] = param_2;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar7 = (long)local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar8 = lVar7 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = uVar8 - extraout_x12_00;
  DVar3 = Foundation::Date::typeMetadataAccessor();
  pcVar9 = *(code **)(*(long *)(DVar3.unknown + -8) + 0x10);
  (*pcVar9)(lVar6);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  uVar4 = 0;
  FUN_1004cc158(0);
  FUN_100009074();
  _swift_beginAccess();
  FUN_1004ad154(uVar4,lVar6 + *(int *)(lVar2 + 0x14));
  *(undefined8 *)(lVar6 + *(int *)(lVar2 + 0x18)) = 0;
  (*pcVar9)(uVar8,param_1,DVar3.unknown);
  FUN_1004ad154(uVar4,uVar8 + (long)*(int *)(lVar2 + 0x14));
  *(undefined8 *)(uVar8 + (long)*(int *)(lVar2 + 0x18)) = 0;
  (*pcVar9)(lVar7,local_80[0],DVar3.unknown);
  FUN_1004ad154(uVar4,lVar7 + *(int *)(lVar2 + 0x14));
  *(undefined8 *)(lVar7 + *(int *)(lVar2 + 0x18)) = 0;
  uVar5 = uVar8;
  FUN_1004b5b94(uVar8,param_3 & 1,param_4);
  if ((uVar5 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    lVar2 = lVar7;
    FUN_1004b5a24(lVar7,param_3 & 1,param_4);
    uVar1 = (uint)lVar2;
  }
  FUN_1004ad198(lVar7);
  FUN_1004ad198(uVar8);
  FUN_1004ad198(lVar6);
  return uVar1 & 1;
}

