// rea decompile_all
// name: FUN_1004da950
// address: 0x1004da950
// body: available
// range: 0x1004da950-0x1004dac17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1004da950(void)

{
  undefined *puVar1;
  undefined *puVar2;
  Calendar CVar3;
  Date DVar4;
  Date DVar5;
  undefined1 *puVar6;
  TimeZone TVar7;
  __int64 _Var8;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  code *pcVar10;
  long lVar11;
  long lVar12;
  Date for;
  code *pcVar13;
  long lVar14;
  double dVar15;
  String SVar16;
  long local_c0;
  undefined *puStack_b8;
  undefined1 auStack_98 [24];
  undefined *local_80;
  undefined **ppuStack_78;
  
  puStack_b8 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  local_c0 = *(long *)(puStack_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  lVar11 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar3.unknown = (undefined *)0x0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar3.unknown + -8) + 0x40));
  lVar12 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar14 = *(long *)(DVar4.unknown + -8);
  DVar5 = DVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  for.unknown = (undefined *)(lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  ppuStack_78 = &PTR_PTR_10073e740;
  puVar6 = auStack_98;
  local_80 = DVar5.unknown;
  FUN_10003c408(puVar6);
  pcVar10 = *(code **)(lVar14 + 0x10);
  (*pcVar10)();
  TVar7.unknown = auStack_98;
  FUN_10003655c(TVar7.unknown,local_80);
  DVar5.unknown = for.unknown;
  (*pcVar10)(for.unknown,puVar6,DVar4.unknown);
  dVar15 = Foundation::Date::get_timeIntervalSince1970(DVar5);
  pcVar13 = *(code **)(lVar14 + 8);
  (*pcVar13)(for.unknown,DVar4.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(CVar3.unknown,&DAT_1007844a8);
  _swift_beginAccess();
  FUN_100009368(CVar3.unknown,lVar12,FUN_1004cc158);
  Foundation::Calendar::get_timeZone(CVar3);
  FUN_100014e90(lVar12,FUN_1004cc158);
  (*pcVar10)(for.unknown,TVar7.unknown,DVar4.unknown);
  _Var8 = Foundation::TimeZone::secondsFromGMT(for,TVar7);
  (*pcVar13)(for.unknown,DVar4.unknown);
  (**(code **)(local_c0 + 8))(lVar11,puStack_b8);
  puVar9 = &DAT_10077aab8;
  FUN_1001be828("/Date(%.0f%+03d00)/");
  _swift_allocObject();
  *(undefined8 *)(puVar9 + 0x18) = 4;
  *(undefined8 *)(puVar9 + 0x10) = 2;
  puVar1 = PTR___protocol_witness_table_for_Swift_Double___Swift_CVarArg_in_Swift_1007017d8;
  *(undefined **)(puVar9 + 0x38) = PTR___type_metadata_for_Swift_Double_100701798;
  *(undefined **)(puVar9 + 0x40) = puVar1;
  puVar1 = PTR___type_metadata_for_Swift_Int_100701880;
  *(double *)(puVar9 + 0x20) = dVar15 * 1000.0;
  puVar2 = PTR___protocol_witness_table_for_Swift_Int___Swift_CVarArg_in_Swift_1007018e0;
  *(undefined **)(puVar9 + 0x60) = puVar1;
  *(undefined **)(puVar9 + 0x68) = puVar2;
  *(long *)(puVar9 + 0x48) = _Var8 / 0xe10;
  SVar16 = (extension_Foundation)::Swift::String::_init();
  FUN_100009f08(auStack_98);
  return SVar16;
}

