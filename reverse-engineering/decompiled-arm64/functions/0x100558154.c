// rea decompile_all
// name: FUN_100558154
// address: 0x100558154
// body: available
// range: 0x100558154-0x10055841b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_100558154(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  bool bVar1;
  CharacterSet CVar2;
  CharacterSet CVar3;
  code *pcVar5;
  code *pcVar6;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  CharacterSet in;
  long lVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SStack_d0;
  code *local_c0;
  undefined *local_b8;
  undefined *local_b0;
  long local_a8;
  String local_90;
  String local_70;
  char *pcVar4;
  undefined *puVar7;
  
  lVar11 = *(long *)(param_3 + -8);
  local_a8 = param_4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  pcVar6 = (code *)((long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  CVar2 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar9 = *(long *)(CVar2.unknown + -8);
  CVar3 = CVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  in.unknown = pcVar6 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_70.bridgeObject = (void *)param_2;
  local_70.str = (char *)param_1;
  CVar3 = Foundation::CharacterSet::get_whitespaces(CVar3);
  FUN_10053be08();
  local_b8 = CVar3.unknown;
  SVar12 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters(in);
  puVar7 = SVar12.bridgeObject;
  pcVar4 = SVar12.str;
  local_c0 = *(code **)(lVar9 + 8);
  local_b0 = CVar2.unknown;
  (*local_c0)(in.unknown,CVar2.unknown);
  uVar10 = *(undefined8 *)(local_a8 + 8);
  local_90 = SVar12;
  bVar1 = (extension_Swift)::Swift::Sequence::_contains();
  if (bVar1) {
    (**(code **)(lVar11 + 0x10))(pcVar6);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(String *)(in.unknown + -0x10) = SVar12;
    pcVar6 = FUN_100559904;
    (extension_Swift)::Swift::Sequence::_filter();
    CVar3.unknown = puVar7;
    local_70 = SVar12;
    _swift_bridgeObjectRetain();
    Foundation::CharacterSet::get_whitespaces(CVar3);
    SVar13 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters(in);
    (*local_c0)(in.unknown,local_b0);
    SVar14.bridgeObject = (void *)0x80000001005c9490;
    SVar14.str = (char *)0xd000000000000012;
    bVar1 = Swift::String::hasPrefix(SVar14,SVar13);
    _swift_bridgeObjectRelease(SVar13.bridgeObject);
    if (bVar1) {
      _swift_bridgeObjectRelease(puVar7);
      SVar12.bridgeObject = (void *)0xe800000000000000;
      SVar12.str = (char *)0x647261646e617453;
    }
    uVar8 = *(ulong *)(pcVar6 + 0x10);
    pcVar5 = pcVar6;
    _swift_isUniquelyReferenced_nonNull_native();
    if (((int)pcVar5 == 0) || (*(ulong *)(pcVar6 + 0x18) >> 1 <= uVar8)) {
      local_70.str = (char *)pcVar6;
      FUN_10054b104();
      pcVar6 = pcVar5;
    }
    local_70.str = (char *)pcVar6;
    FUN_100558914(0,0,1,pcVar4,puVar7,SVar12.str,SVar12.bridgeObject);
  }
  else {
    _swift_bridgeObjectRelease(puVar7);
    (**(code **)(lVar11 + 0x10))(pcVar6);
    Swift::Array<undefined>::_init(pcVar6,&DAT_100743388,param_3,uVar10);
  }
  return pcVar6;
}

