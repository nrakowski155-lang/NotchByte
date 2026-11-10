// rea decompile_all
// name: FUN_1004cb710
// address: 0x1004cb710
// body: available
// range: 0x1004cb710-0x1004cba03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004cb710(long param_1)

{
  undefined *puVar1;
  code *pcVar2;
  Identifier IVar3;
  undefined7 extraout_var;
  TimeZone TVar4;
  KeyedEncodingContainer<undefined> KVar5;
  TimeZone TVar6;
  Locale LVar7;
  Locale LVar8;
  ulong uVar9;
  Calendar CVar10;
  Calendar CVar11;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar12;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar13;
  long unaff_x21;
  long lVar14;
  long lVar15;
  long lVar16;
  String SVar17;
  long local_90;
  long local_88;
  long lStack_80;
  undefined *local_78;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  
  IVar3 = Foundation::Calendar::Identifier::typeMetadataAccessor();
  lStack_80 = CONCAT71(extraout_var,IVar3.value);
  local_88 = *(long *)(lStack_80 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  lVar13 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar12 = &DAT_10077a8b8;
  local_90 = lVar13;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar12 + -8) + 0x40));
  puVar12 = (undefined *)(lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_78 = puVar12;
  TVar4 = Foundation::TimeZone::typeMetadataAccessor();
  lVar16 = *(long *)(TVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar13 = (long)puVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar12 = &DAT_10077a9f0;
  FUN_1001be828();
  lVar14 = *(long *)(puVar12 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar15 = lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_1004cc190();
  KVar5 = Swift::Encoder::_container();
  TVar6 = Foundation::Calendar::get_timeZone(KVar5.unknown);
  SVar17 = Foundation::TimeZone::get_identifier(TVar6);
  CVar10.unknown = SVar17.bridgeObject;
  (**(code **)(lVar16 + 8))(lVar13,TVar4.unknown);
  local_51 = 2;
  Swift::KeyedEncodingContainer::_encode(SVar17.str,CVar10.unknown,&local_51,puVar12);
  if (unaff_x21 == 0) {
    _swift_bridgeObjectRelease();
    puVar1 = local_78;
    Foundation::Calendar::_get_locale(CVar10);
    LVar7 = Foundation::Locale::typeMetadataAccessor();
    lVar13 = *(long *)(LVar7.unknown + -8);
    LVar8.unknown = puVar1;
    (**(code **)(lVar13 + 0x30))(puVar1,1,LVar7.unknown);
    if ((int)LVar8.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cba04);
      (*pcVar2)();
    }
    SVar17 = Foundation::Locale::get_identifier(LVar8);
    CVar11.unknown = SVar17.bridgeObject;
    (**(code **)(lVar13 + 8))(puVar1,LVar7.unknown);
    local_52 = 1;
    CVar10.unknown = CVar11.unknown;
    Swift::KeyedEncodingContainer::_encode(SVar17.str,CVar11.unknown,&local_52,puVar12);
    _swift_bridgeObjectRelease();
    lVar13 = local_90;
    IVar3 = Foundation::Calendar::get_identifier(CVar11);
    uVar9 = (ulong)(byte)IVar3.value;
    FUN_1004eae7c();
    (**(code **)(local_88 + 8))(lVar13,lStack_80);
    local_53 = 0;
    Swift::KeyedEncodingContainer::_encode(uVar9,CVar10.unknown,&local_53,puVar12);
    (**(code **)(lVar14 + 8))(lVar15,puVar12);
  }
  else {
    (**(code **)(lVar14 + 8))(lVar15,puVar12);
  }
  _swift_bridgeObjectRelease(CVar10.unknown);
  return;
}

