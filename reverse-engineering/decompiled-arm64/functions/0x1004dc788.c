// rea decompile_all
// name: FUN_1004dc788
// address: 0x1004dc788
// body: available
// range: 0x1004dc788-0x1004dca17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1004dc788(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  Date DVar4;
  undefined1 *puVar5;
  Date DVar6;
  __int64 _Var7;
  undefined *puVar8;
  TimeZone TVar9;
  Calendar in_x3;
  undefined *in_x4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  code *pcVar10;
  code *pcVar11;
  long lVar12;
  Date for;
  double dVar13;
  String SVar14;
  undefined1 auStack_d0 [8];
  undefined1 *local_c8;
  undefined *local_c0;
  undefined *local_b8;
  undefined1 *local_b0;
  long local_a8;
  undefined *puStack_a0;
  undefined1 auStack_98 [24];
  undefined *local_80;
  undefined *puStack_78;
  
  puStack_a0 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  local_a8 = *(long *)(puStack_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar3 = 0;
  local_b0 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar12 = (long)(auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar3 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  for.unknown = (undefined *)(lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_80 = in_x3.unknown;
  puStack_78 = in_x4;
  FUN_10003c408(auStack_98);
  (**(code **)(*(long *)(in_x3.unknown + -8) + 0x10))();
  local_c0 = local_80;
  local_b8 = puStack_78;
  puVar5 = auStack_98;
  FUN_10003655c();
  pcVar10 = *(code **)(in_x4 + 0xd8);
  DVar6.unknown = in_x3.unknown;
  local_c8 = puVar5;
  (*pcVar10)(for.unknown,in_x3.unknown,in_x4);
  dVar13 = Foundation::Date::get_timeIntervalSince1970(DVar6);
  pcVar11 = *(code **)(lVar3 + 8);
  (*pcVar11)(for.unknown,DVar4.unknown);
  (**(code **)(in_x4 + 0xe0))(lVar12,in_x3.unknown,in_x4);
  puVar5 = local_b0;
  Foundation::Calendar::get_timeZone(in_x3);
  FUN_1004c73e0(lVar12);
  TVar9.unknown = local_b8;
  (*pcVar10)(for.unknown,local_c0);
  _Var7 = Foundation::TimeZone::secondsFromGMT(for,TVar9);
  (*pcVar11)(for.unknown,DVar4.unknown);
  (**(code **)(local_a8 + 8))(puVar5,puStack_a0);
  puVar8 = &DAT_10077aab8;
  FUN_1001be828("/Date(%.0f%+03d00)/");
  _swift_allocObject();
  *(undefined8 *)(puVar8 + 0x18) = 4;
  *(undefined8 *)(puVar8 + 0x10) = 2;
  puVar1 = PTR___protocol_witness_table_for_Swift_Double___Swift_CVarArg_in_Swift_1007017d8;
  *(undefined **)(puVar8 + 0x38) = PTR___type_metadata_for_Swift_Double_100701798;
  *(undefined **)(puVar8 + 0x40) = puVar1;
  puVar1 = PTR___type_metadata_for_Swift_Int_100701880;
  *(double *)(puVar8 + 0x20) = dVar13 * 1000.0;
  puVar2 = PTR___protocol_witness_table_for_Swift_Int___Swift_CVarArg_in_Swift_1007018e0;
  *(undefined **)(puVar8 + 0x60) = puVar1;
  *(undefined **)(puVar8 + 0x68) = puVar2;
  *(long *)(puVar8 + 0x48) = _Var7 / 0xe10;
  SVar14 = (extension_Foundation)::Swift::String::_init();
  FUN_100009f08(auStack_98);
  return SVar14;
}

