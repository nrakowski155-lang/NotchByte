// rea decompile_all
// name: FUN_1004c0c44
// address: 0x1004c0c44
// body: available
// range: 0x1004c0c44-0x1004c0e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c0c44(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  NSComparisonResult NVar3;
  undefined8 uVar4;
  Date DVar5;
  code *UNRECOVERED_JUMPTABLE;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar6;
  Date DVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar2 = 0;
  FUN_1004c74cc();
  lVar8 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar6 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar7.unknown = puVar6 + -extraout_x12;
  lVar9 = *(long *)(param_2 + 0x10);
  if (lVar9 == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
    uVar4 = 1;
  }
  else {
    if (lVar9 != 1) {
      lVar1 = param_2 + ((ulong)*(byte *)(lVar8 + 0x50) + 0x20 &
                        ((ulong)*(byte *)(lVar8 + 0x50) ^ 0xffffffffffffffff));
      FUN_100009368(lVar1,DVar7.unknown,FUN_1004c74cc);
      _swift_bridgeObjectRetain(param_2);
      lVar10 = 1;
      do {
        if (lVar9 == lVar10) {
                    /* WARNING: Does not return */
          UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x1004c0e18);
          (*UNRECOVERED_JUMPTABLE)();
        }
        DVar5.unknown = puVar6;
        FUN_100009368(lVar1 + *(long *)(lVar8 + 0x48) * lVar10,puVar6,FUN_1004c74cc);
        NVar3 = Foundation::Date::compare(DVar7,DVar5);
        if (NVar3.unknown == (undefined *)0xffffffffffffffff) {
          FUN_100014e90(DVar7.unknown,FUN_1004c74cc);
          FUN_1004b3e30(puVar6,DVar7.unknown);
        }
        else {
          FUN_100014e90(puVar6,FUN_1004c74cc);
        }
        lVar10 = lVar10 + 1;
      } while (lVar9 != lVar10);
      _swift_bridgeObjectRelease(param_2);
      FUN_1004b3e30(DVar7.unknown,param_1);
      (**(code **)(lVar8 + 0x38))(param_1,0,1,lVar2);
      return;
    }
    FUN_100009368(param_2 + ((ulong)*(byte *)(lVar8 + 0x50) + 0x20 &
                            ((ulong)*(byte *)(lVar8 + 0x50) ^ 0xffffffffffffffff)),param_1,
                  FUN_1004c74cc);
    UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
    uVar4 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001004c0d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar4,1,lVar2);
  return;
}

