// rea decompile_all
// name: FUN_1004ae0a4
// address: 0x1004ae0a4
// body: available
// range: 0x1004ae0a4-0x1004ae2df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004ae0a4(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  undefined *puVar2;
  long lVar3;
  Date DVar4;
  undefined8 uVar5;
  long lVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  code *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 local_80 [4];
  
  puVar2 = &DAT_10077a7f8;
  local_80[0] = param_2;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar10 = (long)local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar9 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004c74cc();
  lVar11 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar8 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar12 = *(long *)(DVar4.unknown + -8);
  pcVar7 = *(code **)(lVar12 + 0x10);
  (*pcVar7)(lVar8);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  uVar5 = 0;
  FUN_1004cc158(0);
  FUN_100009074();
  _swift_beginAccess();
  FUN_1004ad154(uVar5,lVar8 + *(int *)(lVar3 + 0x14));
  *(undefined8 *)(lVar8 + *(int *)(lVar3 + 0x18)) = 0;
  FUN_1004ae2e0(param_1,lVar10);
  lVar6 = lVar10;
  (**(code **)(lVar12 + 0x30))(lVar10,1,DVar4.unknown);
  bVar1 = (int)lVar6 != 1;
  if (bVar1) {
    (*pcVar7)(lVar9,lVar10,DVar4.unknown);
    FUN_1004ad154(uVar5,lVar9 + *(int *)(lVar3 + 0x14));
    *(undefined8 *)(lVar9 + *(int *)(lVar3 + 0x18)) = 0;
    (**(code **)(lVar12 + 8))(lVar10,DVar4.unknown);
  }
  else {
    FUN_10024dacc(lVar10,&DAT_10077a7f8);
  }
  (**(code **)(lVar11 + 0x38))(lVar9,!bVar1,1,lVar3);
  lVar3 = lVar9;
  FUN_1004b79d0(lVar9,local_80[0]);
  FUN_10024dacc(lVar9,&DAT_10077a800);
  FUN_1004ad198(lVar8);
  return lVar3;
}

