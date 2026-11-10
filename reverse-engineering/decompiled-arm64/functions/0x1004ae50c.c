// rea decompile_all
// name: FUN_1004ae50c
// address: 0x1004ae50c
// body: available
// range: 0x1004ae50c-0x1004ae6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ae50c(undefined8 param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  Date DVar3;
  undefined8 uVar4;
  Date DVar5;
  code *UNRECOVERED_JUMPTABLE;
  long extraout_x8;
  long extraout_x12;
  Date DVar6;
  Date DVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  DVar7.unknown = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar6.unknown = DVar7.unknown + -extraout_x12;
  lVar9 = *(long *)(param_2 + 0x10);
  if (lVar9 == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
    uVar4 = 1;
  }
  else {
    if (lVar9 != 1) {
      lVar1 = param_2 + ((ulong)*(byte *)(lVar8 + 0x50) + 0x20 &
                        ((ulong)*(byte *)(lVar8 + 0x50) ^ 0xffffffffffffffff));
      UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x10);
      (*UNRECOVERED_JUMPTABLE)(DVar6.unknown,lVar1,DVar3.unknown);
      _swift_bridgeObjectRetain(param_2);
      lVar10 = 1;
      do {
        if (lVar9 == lVar10) {
                    /* WARNING: Does not return */
          UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x1004ae6f0);
          (*UNRECOVERED_JUMPTABLE)();
        }
        DVar5 = DVar3;
        (*UNRECOVERED_JUMPTABLE)(DVar7.unknown,lVar1 + *(long *)(lVar8 + 0x48) * lVar10);
        bVar2 = Foundation::Date::<_infix(DVar6,DVar7,DVar5);
        if (bVar2) {
          (**(code **)(lVar8 + 8))(DVar6.unknown,DVar3.unknown);
          (**(code **)(lVar8 + 0x20))(DVar6.unknown,DVar7.unknown,DVar3.unknown);
        }
        else {
          (**(code **)(lVar8 + 8))(DVar7.unknown,DVar3.unknown);
        }
        lVar10 = lVar10 + 1;
      } while (lVar9 != lVar10);
      _swift_bridgeObjectRelease(param_2);
      (**(code **)(lVar8 + 0x20))(param_1,DVar6.unknown,DVar3.unknown);
      (**(code **)(lVar8 + 0x38))(param_1,0,1,DVar3.unknown);
      return;
    }
    (**(code **)(lVar8 + 0x10))
              (param_1,param_2 + ((ulong)*(byte *)(lVar8 + 0x50) + 0x20 &
                                 ((ulong)*(byte *)(lVar8 + 0x50) ^ 0xffffffffffffffff)),
               DVar3.unknown);
    UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
    uVar4 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001004ae5f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar4,1,DVar3.unknown);
  return;
}

