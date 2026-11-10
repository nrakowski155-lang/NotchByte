// rea decompile_all
// name: FUN_1005098d8
// address: 0x1005098d8
// body: available
// range: 0x1005098d8-0x100509a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1005098d8(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined1 *puVar3;
  Date DVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  undefined1 *puVar5;
  Date DVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  code *pcVar10;
  double dVar11;
  
  puVar1 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar5 = &stack0xffffffffffffff90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar8 = puVar5 + -extraout_x12;
  lVar2 = 0;
  FUN_1004c74cc();
  lVar9 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  DVar6.unknown = puVar8 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = (long)DVar6.unknown - extraout_x12_00;
  (**(code **)(param_2 + 8))(puVar8,param_1,param_2);
  pcVar10 = *(code **)(lVar9 + 0x30);
  puVar3 = puVar8;
  (*pcVar10)(puVar8,1,lVar2);
  if ((int)puVar3 != 1) {
    FUN_1004b3e30(puVar8,lVar7);
    (**(code **)(param_2 + 0x20))(puVar5,param_1,param_2);
    puVar3 = puVar5;
    (*pcVar10)(puVar5,1,lVar2);
    if ((int)puVar3 != 1) {
      DVar4.unknown = DVar6.unknown;
      FUN_1004b3e30(puVar5);
      dVar11 = Foundation::Date::timeIntervalSince(DVar6,DVar4);
      FUN_1004ad198(DVar6.unknown);
      FUN_1004ad198(lVar7);
      return ABS(dVar11);
    }
    FUN_1004ad198(lVar7);
    puVar8 = puVar5;
  }
  FUN_10024dacc(puVar8,&DAT_10077a800);
  return 1.7976931348623157e+308;
}

