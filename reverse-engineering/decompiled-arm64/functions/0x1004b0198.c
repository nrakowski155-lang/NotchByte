// rea decompile_all
// name: FUN_1004b0198
// address: 0x1004b0198
// body: available
// range: 0x1004b0198-0x1004b037f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b0198(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  long lVar2;
  undefined *puVar3;
  Date DVar4;
  undefined8 uVar5;
  long lVar6;
  long extraout_x8;
  long extraout_x8_00;
  code *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 local_80 [4];
  
  lVar2 = 0;
  local_80[0] = param_1;
  FUN_1004c74cc();
  lVar10 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar6 = (long)local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar8 = lVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar4.unknown + -8);
  pcVar7 = *(code **)(lVar9 + 0x10);
  (*pcVar7)(lVar6);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  uVar5 = 0;
  FUN_1004cc158(0);
  FUN_100009074();
  _swift_beginAccess();
  FUN_100009368(uVar5,lVar6 + *(int *)(lVar2 + 0x14),FUN_1004cc158);
  *(undefined8 *)(lVar6 + *(int *)(lVar2 + 0x18)) = 0;
  FUN_1004b0380(param_2);
  FUN_1004bb194(lVar8);
  _swift_bridgeObjectRelease(param_2);
  FUN_1004ad198(lVar6);
  lVar6 = lVar8;
  (**(code **)(lVar10 + 0x30))(lVar8,1,lVar2);
  uVar5 = local_80[0];
  bVar1 = (int)lVar6 != 1;
  if (bVar1) {
    (*pcVar7)(local_80[0],lVar8,DVar4.unknown);
    FUN_1004ad198(lVar8);
  }
  else {
    FUN_10024dacc(lVar8,&DAT_10077a800);
    uVar5 = local_80[0];
  }
  (**(code **)(lVar9 + 0x38))(uVar5,!bVar1,1,DVar4.unknown);
  return;
}

