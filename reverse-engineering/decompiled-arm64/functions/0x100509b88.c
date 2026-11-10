// rea decompile_all
// name: FUN_100509b88
// address: 0x100509b88
// body: available
// range: 0x100509b88-0x100509e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100509b88(long param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  NSComparisonResult NVar6;
  Date DVar7;
  Date DVar8;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  Date DVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  Date DVar13;
  undefined1 auStack_70 [8];
  
  puVar2 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  DVar9.unknown = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)DVar9.unknown - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar13.unknown = (undefined *)(lVar10 - extraout_x12_00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)DVar13.unknown - extraout_x12_01;
  uVar3 = param_2;
  FUN_10050acfc(param_2,param_3);
  if ((uVar3 & 1) != 0) {
    uVar3 = *(ulong *)(param_1 + 0x18);
    uVar1 = *(undefined8 *)(param_1 + 0x20);
    lVar4 = param_1;
    FUN_10003655c(param_1,uVar3);
    FUN_10050acfc(uVar3,uVar1,lVar4);
    if ((uVar3 & 1) != 0) {
      uVar1 = *(undefined8 *)(param_1 + 0x18);
      lVar4 = *(long *)(param_1 + 0x20);
      FUN_10003655c(param_1,uVar1);
      (**(code **)(lVar4 + 8))(lVar12,uVar1,lVar4);
      lVar5 = 0;
      FUN_1004c74cc();
      pcVar11 = *(code **)(*(long *)(lVar5 + -8) + 0x30);
      lVar4 = lVar12;
      (*pcVar11)(lVar12,1,lVar5);
      if ((int)lVar4 == 1) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1,0x100509e0c);
        (*pcVar11)();
      }
      (**(code **)(param_3 + 8))(DVar13.unknown,param_2,param_3);
      DVar7.unknown = (undefined *)0x1;
      DVar8.unknown = DVar13.unknown;
      (*pcVar11)(DVar13.unknown,1,lVar5);
      if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1,0x100509e10);
        (*pcVar11)();
      }
      NVar6 = Foundation::Date::compare(DVar13,DVar7);
      if (NVar6.unknown == (undefined *)0xffffffffffffffff) {
        FUN_1004ad198(DVar13.unknown);
        FUN_1004ad198(lVar12);
      }
      else {
        FUN_1004ad198(DVar13.unknown);
        FUN_1004ad198(lVar12);
        if (NVar6.unknown != (undefined *)0x0) {
          return false;
        }
      }
      uVar1 = *(undefined8 *)(param_1 + 0x18);
      lVar12 = *(long *)(param_1 + 0x20);
      FUN_10003655c(param_1,uVar1);
      (**(code **)(lVar12 + 0x20))(lVar10,uVar1,lVar12);
      lVar12 = lVar10;
      (*pcVar11)(lVar10,1,lVar5);
      if ((int)lVar12 != 1) {
        (**(code **)(param_3 + 0x20))(DVar9.unknown,param_2,param_3);
        DVar8.unknown = (undefined *)0x1;
        DVar13.unknown = DVar9.unknown;
        (*pcVar11)(DVar9.unknown,1,lVar5);
        if ((int)DVar13.unknown == 1) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x100509e18);
          (*pcVar11)();
        }
        NVar6 = Foundation::Date::compare(DVar9,DVar8);
        FUN_1004ad198(DVar9.unknown);
        FUN_1004ad198(lVar10);
        return NVar6.unknown < (undefined *)0x2;
      }
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x100509e14);
      (*pcVar11)();
    }
  }
  return false;
}

