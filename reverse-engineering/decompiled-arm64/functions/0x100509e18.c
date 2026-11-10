// rea decompile_all
// name: FUN_100509e18
// address: 0x100509e18
// body: available
// range: 0x100509e18-0x10050a08f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100509e18(Date param_1,ulong param_2,ulong param_3,long param_4)

{
  bool bVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  NSComparisonResult NVar5;
  undefined1 *puVar6;
  Date DVar7;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  undefined1 *puVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  
  puVar2 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar6 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)puVar6 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar8 = (undefined1 *)(lVar9 - extraout_x12_00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (long)puVar8 - extraout_x12_01;
  uVar3 = param_3;
  FUN_10050acfc(param_3,param_4);
  if ((uVar3 & 1) == 0) {
LAB_100509fb4:
    bVar1 = false;
  }
  else {
    if ((param_2 & 1) == 0) {
      (**(code **)(param_4 + 8))(lVar9,param_3,param_4);
      lVar4 = 0;
      FUN_1004c74cc();
      pcVar10 = *(code **)(*(long *)(lVar4 + -8) + 0x30);
      DVar7.unknown = (undefined *)0x1;
      lVar11 = lVar9;
      (*pcVar10)(lVar9,1,lVar4);
      if ((int)lVar11 == 1) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x10050a088);
        (*pcVar10)();
      }
      NVar5 = Foundation::Date::compare(param_1,DVar7);
      FUN_1004ad198(lVar9);
      if (NVar5.unknown != (undefined *)0xffffffffffffffff) goto LAB_100509fb4;
      (**(code **)(param_4 + 0x20))(puVar6,param_3,param_4);
      DVar7.unknown = (undefined *)0x1;
      puVar8 = puVar6;
      (*pcVar10)(puVar6,1,lVar4);
      if ((int)puVar8 == 1) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x10050a090);
        (*pcVar10)();
      }
      NVar5 = Foundation::Date::compare(param_1,DVar7);
      bVar1 = NVar5.unknown == (undefined *)0x1;
    }
    else {
      (**(code **)(param_4 + 8))(lVar11,param_3,param_4);
      lVar4 = 0;
      FUN_1004c74cc();
      pcVar10 = *(code **)(*(long *)(lVar4 + -8) + 0x30);
      DVar7.unknown = (undefined *)0x1;
      lVar9 = lVar11;
      (*pcVar10)(lVar11,1,lVar4);
      if ((int)lVar9 == 1) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x10050a084);
        (*pcVar10)();
      }
      NVar5 = Foundation::Date::compare(param_1,DVar7);
      if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
        FUN_1004ad198(lVar11);
      }
      else {
        FUN_1004ad198(lVar11);
        if (NVar5.unknown != (undefined *)0x0) goto LAB_100509fb4;
      }
      (**(code **)(param_4 + 0x20))(puVar8,param_3,param_4);
      DVar7.unknown = (undefined *)0x1;
      puVar6 = puVar8;
      (*pcVar10)(puVar8,1,lVar4);
      if ((int)puVar6 == 1) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x10050a08c);
        (*pcVar10)();
      }
      NVar5 = Foundation::Date::compare(param_1,DVar7);
      bVar1 = NVar5.unknown < (undefined *)0x2;
      puVar6 = puVar8;
    }
    FUN_1004ad198(puVar6);
  }
  return bVar1;
}

