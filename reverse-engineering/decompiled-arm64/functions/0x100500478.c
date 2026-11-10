// rea decompile_all
// name: FUN_100500478
// address: 0x100500478
// body: available
// range: 0x100500478-0x10050060f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100500478(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  Date DVar4;
  Date DVar5;
  long extraout_x8;
  long extraout_x12;
  undefined *puVar6;
  Date DVar7;
  long lVar8;
  code *pcVar9;
  double dVar10;
  
  puVar6 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  DVar7.unknown = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar6 = DVar7.unknown + -extraout_x12;
  lVar1 = 0;
  FUN_1004c74cc();
  lVar8 = *(long *)(lVar1 + -8);
  pcVar9 = *(code **)(lVar8 + 0x30);
  uVar2 = param_2;
  (*pcVar9)(param_2,1,lVar1);
  if (((int)uVar2 == 1) || (uVar2 = param_3, (*pcVar9)(param_3,1,lVar1), (int)uVar2 == 1)) {
                    /* WARNING: Could not recover jumptable at 0x000100500560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar8 + 0x38))(param_1,1,1,lVar1);
    return;
  }
  FUN_1004ba3c0(param_2,puVar6);
  puVar3 = puVar6;
  (*pcVar9)(puVar6,1,lVar1);
  if ((int)puVar3 == 1) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1,0x10050060c);
    (*pcVar9)();
  }
  FUN_1004ba3c0(param_3,DVar7.unknown);
  DVar5.unknown = (undefined *)0x1;
  DVar4.unknown = DVar7.unknown;
  (*pcVar9)(DVar7.unknown,1,lVar1);
  if ((int)DVar4.unknown != 1) {
    dVar10 = Foundation::Date::timeIntervalSince(DVar7,DVar5);
    DVar4.unknown = DVar7.unknown;
    if (0.0 <= dVar10) {
      DVar4.unknown = puVar6;
    }
    FUN_100502e4c(DVar4.unknown,param_1);
    FUN_1004ad198(DVar7.unknown);
    FUN_1004ad198(puVar6);
    (**(code **)(lVar8 + 0x38))(param_1,0,1,lVar1);
    return;
  }
                    /* WARNING: Does not return */
  pcVar9 = (code *)SoftwareBreakpoint(1,0x100500610);
  (*pcVar9)();
}

