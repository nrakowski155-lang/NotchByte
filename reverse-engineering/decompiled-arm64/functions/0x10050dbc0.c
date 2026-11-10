// rea decompile_all
// name: FUN_10050dbc0
// address: 0x10050dbc0
// body: available
// range: 0x10050dbc0-0x10050dddb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10050dbc0(double param_1,ulong param_2,long param_3)

{
  bool bVar1;
  Date DVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  undefined1 *puVar6;
  long lVar7;
  code *pcVar8;
  Date DVar9;
  long lVar10;
  Date DVar11;
  double dVar12;
  double dVar13;
  undefined1 auStack_a0 [8];
  code *local_98;
  code *local_90;
  
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar7 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar6 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)puVar6 - extraout_x12;
  puVar3 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  DVar9.unknown = (undefined *)(lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar11.unknown = DVar9.unknown + -extraout_x12_00;
  uVar4 = param_2;
  FUN_10050acfc(param_2,param_3);
  if ((uVar4 & 1) == 0) {
    bVar1 = false;
  }
  else {
    (**(code **)(param_3 + 8))(DVar11.unknown,param_2,param_3);
    lVar5 = 0;
    FUN_1004c74cc();
    local_90 = *(code **)(*(long *)(lVar5 + -8) + 0x30);
    puVar3 = DVar11.unknown;
    (*local_90)(DVar11.unknown,1,lVar5);
    if ((int)puVar3 == 1) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x10050ddd8);
      (*pcVar8)();
    }
    local_98 = *(code **)(lVar7 + 0x10);
    (*local_98)(lVar10,DVar11.unknown,DVar2.unknown);
    FUN_1004ad198();
    dVar12 = Foundation::Date::get_timeIntervalSince1970(DVar11);
    pcVar8 = *(code **)(lVar7 + 8);
    (*pcVar8)(lVar10,DVar2.unknown);
    (**(code **)(param_3 + 0x20))(DVar9.unknown,param_2,param_3);
    puVar3 = DVar9.unknown;
    (*local_90)(DVar9.unknown,1,lVar5);
    if ((int)puVar3 == 1) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x10050dddc);
      (*pcVar8)();
    }
    (*local_98)(puVar6,DVar9.unknown,DVar2.unknown);
    FUN_1004ad198();
    dVar13 = Foundation::Date::get_timeIntervalSince1970(DVar9);
    (*pcVar8)(puVar6,DVar2.unknown);
    bVar1 = ABS(dVar12 - dVar13) <= param_1;
  }
  return bVar1;
}

