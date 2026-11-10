// rea decompile_all
// name: FUN_1004b90cc
// address: 0x1004b90cc
// body: available
// range: 0x1004b90cc-0x1004b9443 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b90cc(undefined8 param_1,undefined *param_2,undefined *param_3)

{
  Date from;
  Component CVar1;
  bool bVar2;
  undefined7 extraout_var;
  long lVar4;
  Calendar CVar5;
  long lVar6;
  char *pcVar7;
  Set<Component> SVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  long lVar10;
  undefined *puVar11;
  Date unaff_x20;
  long lVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  String SVar17;
  String separator;
  long local_b0;
  long lStack_a8;
  long local_a0;
  code *local_98;
  undefined8 local_90;
  Date local_88;
  undefined *local_80;
  code *local_78;
  long lVar3;
  Calendar CVar9;
  
  local_90 = param_1;
  local_80 = param_3;
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,CVar1.value);
  lVar14 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar16 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar16 - extraout_x12;
  lVar4 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar4 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  local_78 = *(code **)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  lVar10 = lVar4 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar10 - extraout_x12_00;
  lVar6 = 0;
  FUN_1004c74cc();
  local_a0 = (long)*(int *)(lVar6 + 0x14);
  local_88.unknown = param_2;
  FUN_100009368(param_2 + local_a0,lVar4,FUN_1004cc158);
  pcVar13 = *(code **)(local_78 + 0x20);
  (*pcVar13)(lVar15,lVar4,CVar5.unknown);
  FUN_100009368(unaff_x20.unknown + *(int *)(lVar6 + 0x14),lVar4,FUN_1004cc158);
  local_98 = pcVar13;
  (*pcVar13)(lVar10,lVar4,CVar5.unknown);
  CVar9.unknown = &DAT_10077a8a8;
  FUN_100002a04(&DAT_10077a8a8,PTR_typeMetadataAccessor_1006fdbf0,
                PTR_Foundation__Foundation__Calendar_>Swift__Equatable_1006fdc08);
  bVar2 = Swift::Equatable::___infix(lVar15,lVar10,CVar5.unknown);
  pcVar13 = *(code **)(local_78 + 8);
  (*pcVar13)(lVar10,CVar5.unknown);
  (*pcVar13)(lVar15,CVar5.unknown);
  if (!bVar2) {
    pcVar7 = &DAT_10077a8a0;
    FUN_1001be828();
    _swift_allocObject();
    pcVar7[0x18] = '\x02';
    pcVar7[0x19] = '\0';
    pcVar7[0x1a] = '\0';
    pcVar7[0x1b] = '\0';
    pcVar7[0x1c] = '\0';
    pcVar7[0x1d] = '\0';
    pcVar7[0x1e] = '\0';
    pcVar7[0x1f] = '\0';
    pcVar7[0x10] = '\x01';
    pcVar7[0x11] = '\0';
    pcVar7[0x12] = '\0';
    pcVar7[0x13] = '\0';
    pcVar7[0x14] = '\0';
    pcVar7[0x15] = '\0';
    pcVar7[0x16] = '\0';
    pcVar7[0x17] = '\0';
    *(undefined **)(pcVar7 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar7[0x20] = '0';
    pcVar7[0x21] = '\0';
    pcVar7[0x22] = '\0';
    pcVar7[0x23] = '\0';
    pcVar7[0x24] = '\0';
    pcVar7[0x25] = '\0';
    pcVar7[0x26] = '\0';
    pcVar7[0x27] = -0x30;
    pcVar7[0x28] = 'P';
    pcVar7[0x29] = '<';
    pcVar7[0x2a] = '\\';
    pcVar7[0x2b] = '\0';
    pcVar7[0x2c] = '\x01';
    pcVar7[0x2d] = '\0';
    pcVar7[0x2e] = '\0';
    pcVar7[0x2f] = -0x80;
    SVar17.bridgeObject = (void *)0x20;
    SVar17.str = pcVar7;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    CVar9.unknown = (undefined *)0xa;
    Swift::_debugPrint(SVar17,separator);
    _swift_bridgeObjectRelease(pcVar7);
  }
  SVar8.unknown = PTR___swiftEmptySetSingleton_1007028f8;
  if (local_80 == (undefined *)0x0) {
    SVar8.unknown = local_80;
    FUN_1004e83d0();
  }
  else {
    lVar6 = *(long *)(local_80 + 0x10);
    local_78 = pcVar13;
    if (lVar6 != 0) {
      puVar11 = local_80 +
                ((ulong)*(byte *)(lVar14 + 0x50) + 0x20 &
                ((ulong)*(byte *)(lVar14 + 0x50) ^ 0xffffffffffffffff));
      lVar10 = *(long *)(lVar14 + 0x48);
      pcVar13 = *(code **)(lVar14 + 0x10);
      local_b0 = lVar15;
      lStack_a8 = lVar4;
      _swift_bridgeObjectRetain();
      do {
        (*pcVar13)(lVar16,puVar11,lVar3);
        FUN_1004b9444(lVar12,lVar16);
        (**(code **)(lVar14 + 8))(lVar12,lVar3);
        puVar11 = puVar11 + lVar10;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      _swift_bridgeObjectRelease(local_80);
      lVar4 = lStack_a8;
      pcVar13 = local_78;
      lVar15 = local_b0;
    }
  }
  from.unknown = local_88.unknown;
  FUN_100009368(local_88.unknown + local_a0,lVar4,FUN_1004cc158);
  (*local_98)(lVar15,lVar4,CVar5.unknown);
  Foundation::Calendar::dateComponents(SVar8,from,unaff_x20,CVar9);
  _swift_bridgeObjectRelease(SVar8.unknown);
  (*pcVar13)(lVar15,CVar5.unknown);
  return;
}

