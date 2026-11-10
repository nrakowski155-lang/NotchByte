// rea decompile_all
// name: FUN_1004dac18
// address: 0x1004dac18
// body: available
// range: 0x1004dac18-0x1004daeab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1004dac18(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  Date DVar4;
  undefined1 *puVar5;
  TimeZone TVar6;
  Date DVar7;
  Calendar CVar8;
  __int64 _Var9;
  undefined *puVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar11;
  code *pcVar12;
  code *pcVar13;
  long lVar14;
  Date for;
  double dVar15;
  String SVar16;
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined *puStack_a0;
  undefined1 auStack_98 [24];
  long local_80;
  undefined **ppuStack_78;
  
  puStack_a0 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  local_a8 = *(long *)(puStack_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar3 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar14 = (long)(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar11 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  for.unknown = (undefined *)(lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  lVar3 = 0;
  FUN_1004c74cc();
  ppuStack_78 = &PTR_PTR_10073e9b0;
  puVar5 = auStack_98;
  local_80 = lVar3;
  FUN_10003c408();
  FUN_100009368(param_1,puVar5,FUN_1004c74cc);
  TVar6.unknown = auStack_98;
  FUN_10003655c(TVar6.unknown,local_80);
  pcVar13 = *(code **)(lVar11 + 0x10);
  DVar7.unknown = for.unknown;
  (*pcVar13)(for.unknown,puVar5,DVar4.unknown);
  dVar15 = Foundation::Date::get_timeIntervalSince1970(DVar7);
  pcVar12 = *(code **)(lVar11 + 8);
  (*pcVar12)(for.unknown,DVar4.unknown);
  CVar8.unknown = puVar5 + *(int *)(lVar3 + 0x14);
  FUN_100009368(CVar8.unknown,lVar14,FUN_1004cc158);
  Foundation::Calendar::get_timeZone(CVar8);
  FUN_100014e90(lVar14,FUN_1004cc158);
  (*pcVar13)(for.unknown,TVar6.unknown,DVar4.unknown);
  _Var9 = Foundation::TimeZone::secondsFromGMT(for,TVar6);
  (*pcVar12)(for.unknown,DVar4.unknown);
  (**(code **)(local_a8 + 8))(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puStack_a0);
  puVar10 = &DAT_10077aab8;
  FUN_1001be828("/Date(%.0f%+03d00)/");
  _swift_allocObject();
  *(undefined8 *)(puVar10 + 0x18) = 4;
  *(undefined8 *)(puVar10 + 0x10) = 2;
  puVar1 = PTR___protocol_witness_table_for_Swift_Double___Swift_CVarArg_in_Swift_1007017d8;
  *(undefined **)(puVar10 + 0x38) = PTR___type_metadata_for_Swift_Double_100701798;
  *(undefined **)(puVar10 + 0x40) = puVar1;
  puVar1 = PTR___type_metadata_for_Swift_Int_100701880;
  *(double *)(puVar10 + 0x20) = dVar15 * 1000.0;
  puVar2 = PTR___protocol_witness_table_for_Swift_Int___Swift_CVarArg_in_Swift_1007018e0;
  *(undefined **)(puVar10 + 0x60) = puVar1;
  *(undefined **)(puVar10 + 0x68) = puVar2;
  *(long *)(puVar10 + 0x48) = _Var9 / 0xe10;
  SVar16 = (extension_Foundation)::Swift::String::_init();
  FUN_100009f08(auStack_98);
  return SVar16;
}

