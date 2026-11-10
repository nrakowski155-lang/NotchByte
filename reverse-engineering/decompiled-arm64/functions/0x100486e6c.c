// rea decompile_all
// name: FUN_100486e6c
// address: 0x100486e6c
// body: available
// range: 0x100486e6c-0x10048703f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100486e6c(undefined8 param_1)

{
  bool bVar1;
  undefined *puVar2;
  Date DVar3;
  long lVar4;
  undefined1 *puVar5;
  Date DVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  undefined1 *puVar7;
  Date DVar8;
  Date DVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  code *pcVar13;
  
  puVar2 = &DAT_100778d78;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar7 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)puVar7 - extraout_x12;
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar11 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  DVar9.unknown = (undefined *)(lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar8.unknown = DVar9.unknown + -extraout_x12_00;
  FUN_1004884b4(lVar10,param_1,1);
  pcVar12 = *(code **)(lVar11 + 0x30);
  lVar4 = lVar10;
  (*pcVar12)(lVar10,1,DVar3.unknown);
  if ((int)lVar4 == 1) {
    FUN_10024dacc(lVar10,&DAT_100778d78);
    bVar1 = false;
  }
  else {
    pcVar13 = *(code **)(lVar11 + 0x20);
    (*pcVar13)(DVar8.unknown,lVar10,DVar3.unknown);
    FUN_1004884b4(puVar7,param_1,0);
    puVar5 = puVar7;
    (*pcVar12)(puVar7,1,DVar3.unknown);
    if ((int)puVar5 == 1) {
      (**(code **)(lVar11 + 8))(DVar8.unknown,DVar3.unknown);
      FUN_10024dacc(puVar7,&DAT_100778d78);
      bVar1 = true;
    }
    else {
      DVar6 = DVar3;
      (*pcVar13)(DVar9.unknown,puVar7);
      bVar1 = Foundation::Date::>_infix(DVar9,DVar8,DVar6);
      pcVar12 = *(code **)(lVar11 + 8);
      (*pcVar12)(DVar9.unknown,DVar3.unknown);
      (*pcVar12)(DVar8.unknown,DVar3.unknown);
      bVar1 = !bVar1;
    }
  }
  return bVar1;
}

