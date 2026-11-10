// rea decompile_all
// name: FUN_1004c40a8
// address: 0x1004c40a8
// body: available
// range: 0x1004c40a8-0x1004c4277 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c40a8(long param_1,long param_2,long param_3,long *param_4)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  NSComparisonResult NVar4;
  Date DVar5;
  long extraout_x8;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long extraout_x12;
  long lVar10;
  long extraout_x13;
  long extraout_x13_00;
  undefined1 *puVar11;
  Date DVar12;
  long lVar13;
  long lVar14;
  
  lVar3 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar11 = &stack0xffffffffffffff60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar12.unknown = puVar11 + -extraout_x13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if (param_3 != param_2) {
    lVar6 = *param_4;
    lVar7 = *(long *)(extraout_x12 + 0x48);
    lVar8 = lVar6 + lVar7 * (param_3 + -1);
    param_1 = param_1 - param_3;
    lVar13 = lVar6 + lVar7 * param_3;
    lVar14 = lVar13;
    lVar10 = param_1;
    lVar9 = lVar8;
LAB_1004c41e0:
    do {
      FUN_100009368(lVar13,(long)DVar12.unknown - extraout_x13_00,FUN_1004c74cc);
      DVar5.unknown = DVar12.unknown;
      FUN_100009368(lVar8,DVar12.unknown,FUN_1004c74cc);
      NVar4 = Foundation::Date::compare(DVar12,DVar5);
      FUN_100014e90(DVar12.unknown,FUN_1004c74cc);
      FUN_100014e90((long)DVar12.unknown - extraout_x13_00,FUN_1004c74cc);
      if (NVar4.unknown == (undefined *)0xffffffffffffffff) {
        if (lVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1004c4278);
          (*pcVar1)();
        }
        FUN_1004b3e30(lVar13,puVar11);
        _swift_arrayInitWithTakeFrontToBack(lVar13,lVar8,1,lVar3);
        FUN_1004b3e30(puVar11,lVar8);
        lVar8 = lVar8 + -lVar7;
        lVar13 = lVar13 + -lVar7;
        bVar2 = param_1 != -1;
        param_1 = param_1 + 1;
        if (bVar2) goto LAB_1004c41e0;
      }
      param_3 = param_3 + 1;
      lVar8 = lVar9 + lVar7;
      param_1 = lVar10 + -1;
      lVar13 = lVar14 + lVar7;
      lVar14 = lVar13;
      lVar10 = param_1;
      lVar9 = lVar8;
    } while (param_3 != param_2);
  }
  return;
}

